//
// Group: LogicColorGradientData
// Total functions: 9
//

//----- (0000000000262B84) ----------------------------------------------------
__int64 __fastcall LogicColorGradientData::getColor(__int64 a1, int a2)
{
  return *(**(a1 + 88) + 4LL * a2);
}

//----- (000000000041D0D4) ----------------------------------------------------
void __fastcall LogicColorGradientData::createReferences(__int64 a1)
{
  void **v2; // x20
  __int64 Table; // x0
  int ArraySizeAt; // w20
  unsigned __int64 *v5; // x21
  __int64 v6; // x0
  int v7; // w22
  void *ValueAt; // x0
  int v9; // w0
  int v10; // w27
  int v11; // w23
  int v12; // w28
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int128 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x24
  __int64 v18; // x11
  int *v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x13
  __int128 *v25; // x14
  __int64 v26; // x15
  __int128 v27; // q0
  __int128 v28; // q1
  int v29; // t1
  unsigned __int64 v30; // x8

  LogicData::createReferences(a1);
  if ( CSVRow::getRowOffset(*(a1 + 8)) )
  {
    v2 = *(a1 + 88);
    if ( !v2 )
      goto LABEL_7;
  }
  else
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicColorGradientData::resetStatics(Table);
    v2 = *(a1 + 88);
    if ( !v2 )
      goto LABEL_7;
  }
  if ( *v2 )
    ___ZdaPv(*v2);
  ___ZdlPv(v2);
LABEL_7:
  *(a1 + 88) = 0;
  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicColorGradientData::sm_columnIndexColors);
  v5 = ___Znwm(0x10u);
  *v5 = 0;
  v5[1] = 0;
  *(v5 + 2) = ArraySizeAt;
  if ( ArraySizeAt >> 62 )
    v6 = -1;
  else
    v6 = 4LL * ArraySizeAt;
  *v5 = ___Znam(v6);
  *(a1 + 88) = v5;
  if ( ArraySizeAt >= 1 )
  {
    v7 = 0;
    while ( 1 )
    {
      ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicColorGradientData::sm_columnIndexColors, v7);
      v9 = LogicStringUtil::strHexToInt(ValueAt);
      v10 = *(v5 + 3);
      v11 = v9;
      if ( v10 == *(v5 + 2) )
      {
        v12 = 2 * v10 ? 2 * v10 : 5;
        if ( v10 < v12 )
          break;
      }
LABEL_32:
      v30 = *v5;
      ++v7;
      *(v5 + 3) = v10 + 1;
      *(v30 + 4LL * v10) = v11;
      if ( v7 == ArraySizeAt )
        return;
      v5 = *(a1 + 88);
    }
    if ( v12 >> 62 )
      v13 = -1;
    else
      v13 = 4LL * v12;
    v14 = ___Znam(v13);
    v15 = *v5;
    v16 = (v10 - 1);
    v17 = v14;
    if ( v10 >= 1 )
    {
      v18 = v16 + 1;
      if ( (v16 + 1) >= 8 )
      {
        v21 = 4 * v16;
        if ( v14 >= v15 + v21 + 4 || (v22 = v14 + v21 + 4 > v15, v19 = *v5, v20 = v14, !v22) )
        {
          v23 = 4 * (v18 & 0x1FFFFFFF8LL);
          v24 = (v14 + 16);
          v10 -= v18 & 0xFFFFFFF8;
          v19 = (v15 + v23);
          v20 = (v14 + v23);
          v25 = v15 + 1;
          v26 = v18 & 0x1FFFFFFF8LL;
          do
          {
            v27 = *(v25 - 1);
            v28 = *v25;
            v26 -= 8;
            v25 += 2;
            *(v24 - 1) = v27;
            *v24 = v28;
            v24 += 2;
          }
          while ( v26 );
          if ( v18 == (v18 & 0x1FFFFFFF8LL) )
            goto LABEL_29;
        }
      }
      else
      {
        v19 = *v5;
        v20 = v14;
      }
      do
      {
        v29 = *v19++;
        --v10;
        *v20++ = v29;
      }
      while ( v10 > 0 );
    }
LABEL_29:
    if ( v15 )
      ___ZdaPv(v15);
    v10 = *(v5 + 3);
    *v5 = v17;
    *(v5 + 2) = v12;
    goto LABEL_32;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 10757CC: using guessed type int LogicColorGradientData::sm_columnIndexColors;

//----- (00000000004456CC) ----------------------------------------------------
__int64 __fastcall LogicColorGradientData::getColorCount(__int64 a1)
{
  return *(*(a1 + 88) + 12LL);
}

//----- (0000000000563A88) ----------------------------------------------------
float __fastcall LogicColorGradientData::getScale(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicColorGradientData::sm_columnIndexScale) * 0.01;
}
// DA0534: using guessed type int LogicColorGradientData::sm_columnIndexScale;

//----- (0000000000653EA4) ----------------------------------------------------
// Alternative name is '_ZN22LogicColorGradientDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicColorGradientData::LogicColorGradientData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D548F8;
  a1[11] = 0;
  return result;
}
// D548F8: using guessed type void (__fastcall *off_D548F8[2])(LogicData *__hidden this);

//----- (00000000007DBFB4) ----------------------------------------------------
void __fastcall LogicColorGradientData::destruct(__int64 a1)
{
  void **v2; // x20

  LogicData::destruct(a1);
  v2 = *(a1 + 88);
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 88) = 0;
}

//----- (00000000008FC180) ----------------------------------------------------
void __fastcall LogicColorGradientData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-38h] BYREF
  __int64 v5; // [xsp+38h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v4, "Colors");
  LogicColorGradientData::sm_columnIndexColors = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicColorGradientData::sm_columnIndexColors) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10668);
  String::String(v3, "Speed");
  LogicColorGradientData::sm_columnIndexSpeed = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicColorGradientData::sm_columnIndexSpeed) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10668);
  String::String(v2, "Scale");
  LogicColorGradientData::sm_columnIndexScale = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicColorGradientData::sm_columnIndexScale) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10668);
}
// DA0534: using guessed type int LogicColorGradientData::sm_columnIndexScale;
// 106DD18: using guessed type int LogicColorGradientData::sm_columnIndexSpeed;
// 107299A: using guessed type __int16 _indic_syllable_machine_indicies[5908];
// 10757CC: using guessed type int LogicColorGradientData::sm_columnIndexColors;

//----- (000000000095B374) ----------------------------------------------------
float __fastcall LogicColorGradientData::getSpeed(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicColorGradientData::sm_columnIndexSpeed) * 0.01;
}
// 106DD18: using guessed type int LogicColorGradientData::sm_columnIndexSpeed;

//----- (0000000000A4028C) ----------------------------------------------------
void __fastcall LogicColorGradientData::~LogicColorGradientData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
