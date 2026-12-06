//
// Group: CSVPatch
// Total functions: 7
//

//----- (000000000019D358) ----------------------------------------------------
__int64 __fastcall CSVPatch::parseNumberCsvActionTargetRowIndex(char *a1)
{
  int v1; // w20
  bool v3; // vf

  v1 = *a1;
  if ( !*a1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v3 = __OFSUB__(v1--, 1);
    if ( v1 < 0 != v3 )
      break;
    if ( String::charAt(a1, v1) - 48 >= 0xA )
      return 0xFFFFFFFFLL;
  }
  return LogicStringUtil::convertToInt(a1);
}

//----- (00000000003A5EAC) ----------------------------------------------------
__int64 __fastcall CSVPatch::isUnsignedNumberString(int *a1)
{
  int v1; // w20
  bool v3; // vf

  v1 = *a1;
  if ( !*a1 )
    return 0;
  while ( 1 )
  {
    v3 = __OFSUB__(v1--, 1);
    if ( v1 < 0 != v3 )
      break;
    if ( String::charAt(a1, v1) - 48 >= 0xA )
      return 0;
  }
  return 1;
}

//----- (00000000003A8460) ----------------------------------------------------
void __fastcall CSVPatch::applyPatchToTable(_QWORD *a1, __int64 a2)
{
  int ColumnCount; // w0
  int v5; // w19
  __int64 v6; // x0
  __int64 v7; // x0
  void *v8; // x22
  __int64 v9; // x24
  int v10; // w28
  int v11; // w8
  __int64 v12; // x19
  void *v13; // x23
  __int64 ColumnName; // x21
  int ColumnIndexByName; // w0
  int v16; // w25
  unsigned int *CSVColumn; // x22
  unsigned int *v18; // x26
  int Type; // w27
  int v20; // w21
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x10
  int v25; // w8
  int *v26; // x9
  _DWORD *v27; // x11
  int v28; // t1
  __int64 v29; // x11
  _OWORD *v30; // x13
  __int64 v31; // x14
  __int128 *v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  int v35; // w21
  __int64 v36; // x23
  int v37; // w24
  int *v38; // x27
  __int64 StringValue; // x28
  _DWORD *v40; // x27
  int v41; // w1
  __int64 v42; // x21
  int v43; // w0
  int ColumnRowCount; // w26
  int v45; // w21
  bool v46; // vf
  __int64 v47; // x8
  int v48; // w23
  char *v49; // x25
  int v50; // w25
  __int64 v51; // x9
  void *v52; // x23
  __int64 v53; // x21
  __int64 v54; // x19
  __int64 i; // x21
  unsigned int *v56; // x25
  int v57; // w28
  __int64 v58; // x0
  unsigned int *v59; // x27
  const char *v60; // [xsp+0h] [xbp-110h]
  int v61; // [xsp+8h] [xbp-108h]
  unsigned __int64 StatusReg; // [xsp+10h] [xbp-100h]
  unsigned __int64 v63; // [xsp+18h] [xbp-F8h]
  __int64 v64; // [xsp+18h] [xbp-F8h]
  int v65; // [xsp+20h] [xbp-F0h]
  __int64 v66; // [xsp+28h] [xbp-E8h]
  __int64 v67; // [xsp+28h] [xbp-E8h]
  int v68; // [xsp+34h] [xbp-DCh]
  int v69; // [xsp+34h] [xbp-DCh]
  __int64 v70; // [xsp+38h] [xbp-D8h]
  _QWORD v71[2]; // [xsp+40h] [xbp-D0h] BYREF
  int v72[4]; // [xsp+50h] [xbp-C0h] BYREF
  _QWORD v73[2]; // [xsp+60h] [xbp-B0h] BYREF
  _BYTE v74[16]; // [xsp+70h] [xbp-A0h] BYREF
  _BYTE v75[16]; // [xsp+80h] [xbp-90h] BYREF
  _QWORD v76[2]; // [xsp+90h] [xbp-80h] BYREF
  _QWORD v77[4]; // [xsp+A0h] [xbp-70h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v77[2] = *(StatusReg + 40);
  ColumnCount = CSVTable::getColumnCount(a1);
  v5 = ColumnCount;
  if ( ColumnCount >> 62 )
    v6 = -1;
  else
    v6 = 4LL * ColumnCount;
  v7 = ___Znam(v6);
  v8 = v7;
  v70 = a2;
  v65 = v5;
  if ( v5 >= 1 )
  {
    v9 = 0;
    v66 = v5;
    v10 = -1;
    v11 = v5;
    v12 = v7;
    v13 = v7;
    v63 = v7;
    v68 = v11;
    while ( 1 )
    {
      ColumnName = CSVTable::getColumnName(a1, v9);
      ColumnIndexByName = CSVTable::getColumnIndexByName(a2, ColumnName);
      if ( ColumnIndexByName < 0 )
      {
        String::format(v77, "No column '%s' in patch");
        Debugger::error(v77);
        String::~String(v77);
        if ( !v12 )
          return;
LABEL_88:
        ___ZdaPv(v13);
        return;
      }
      v16 = ColumnIndexByName;
      CSVColumn = CSVTable::getCSVColumn(a1, v9);
      v18 = CSVTable::getCSVColumn(a2, v16);
      Type = CSVColumn::getType(CSVColumn);
      if ( Type != CSVColumn::getType(v18) )
      {
        CSVColumn::getType(CSVColumn);
        CSVColumn::getType(v18);
        String::format(
          v76,
          "Target column '%s' type %d does not match source column type %d in patch",
          v60,
          v61,
          StatusReg);
        Debugger::error(v76);
        String::~String(v76);
        if ( !v12 )
          return;
        goto LABEL_88;
      }
      if ( v9 == v68 )
      {
        a2 = v70;
        if ( v9 )
          v20 = 2 * v9;
        else
          v20 = 5;
        if ( v9 < v20 )
        {
          if ( v20 >> 62 )
            v21 = -1;
          else
            v21 = 4LL * v20;
          v22 = ___Znam(v21);
          v8 = v22;
          if ( v9 )
          {
            v23 = v9 - 1 - ((v9 - 1) & ((v9 - 1) >> 31));
            v24 = v23 + 1;
            if ( (v23 + 1) < 8 || v22 < v12 + 4 * v23 + 4 && v63 < v22 + 4 * v23 + 4 )
            {
              v25 = v9;
              v26 = v12;
              v27 = v22;
              goto LABEL_24;
            }
            v29 = 4 * (v24 & 0x1FFFFFFF8LL);
            v30 = (v22 + 16);
            v25 = v9 - (v24 & 0xFFFFFFF8);
            v26 = (v12 + v29);
            v27 = (v22 + v29);
            v31 = (v10 - (v10 & (v10 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
            v32 = (v12 + 16);
            do
            {
              v33 = *(v32 - 1);
              v34 = *v32;
              v31 -= 8;
              v32 += 2;
              *(v30 - 1) = v33;
              *v30 = v34;
              v30 += 2;
            }
            while ( v31 );
            if ( v24 != (v24 & 0x1FFFFFFF8LL) )
            {
              do
              {
LABEL_24:
                v28 = *v26++;
                --v25;
                *v27++ = v28;
              }
              while ( v25 > 0 );
            }
          }
          if ( v12 )
            ___ZdaPv(v13);
          v12 = v8;
          v68 = v20;
          v63 = v8;
          goto LABEL_8;
        }
      }
      else
      {
        a2 = v70;
      }
      v8 = v13;
LABEL_8:
      *(v12 + 4 * v9++) = v16;
      ++v10;
      v13 = v8;
      if ( v9 == v66 )
        goto LABEL_33;
    }
  }
  v12 = v7;
LABEL_33:
  String::String(v75, "CsvAction");
  v35 = CSVTable::getColumnIndexByName(a2, v75);
  String::~String(v75);
  if ( v35 < 0 )
  {
    Debugger::warning();
    v35 = 0;
  }
  v36 = CSVTable::getCSVColumn(a2, v35);
  if ( CSVTable::getColumnRowCount(a2) < 1 )
  {
    v13 = v8;
    if ( !v12 )
      return;
    goto LABEL_88;
  }
  v37 = 0;
  v64 = v12;
  v67 = v36;
  do
  {
    StringValue = CSVColumn::getStringValue(v36, v37);
    String::String(v74, ":");
    v40 = LogicStringUtil::split(StringValue, v74, 0);
    String::~String(v74);
    v41 = v40[3];
    if ( (v41 - 1) >= 3 )
    {
      v38 = v73;
      String::format(v73, "Invalid amount of parts (%d) in patch CSV action '%s'");
      Debugger::error(v73);
      goto LABEL_38;
    }
    v42 = *v40;
    if ( v41 < 2 )
      String::String(v72, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9788);
    else
      String::String(v72, v42 + 16);
    if ( String::equalsIgnoreCase(v42, "Replace") )
    {
      v43 = CSVPatch::parseCsvActionTargetRowIndex(v72, a1);
LABEL_45:
      ColumnRowCount = v43;
      v45 = 0;
      goto LABEL_55;
    }
    if ( String::equalsIgnoreCase(v42, "ReplaceByRowIndex") )
    {
      v45 = v72[0];
      if ( v72[0] )
      {
        while ( 1 )
        {
          v46 = __OFSUB__(v45--, 1);
          if ( v45 < 0 != v46 )
            break;
          if ( String::charAt(v72, v45) - 48 >= 0xA )
          {
            v45 = 0;
            ColumnRowCount = -1;
            goto LABEL_55;
          }
        }
        v43 = LogicStringUtil::convertToInt(v72);
        goto LABEL_45;
      }
    }
    else
    {
      if ( String::equalsIgnoreCase(v42, "Append") )
      {
        ColumnRowCount = CSVTable::getColumnRowCount(a1);
        v45 = 1;
        goto LABEL_55;
      }
      v45 = -1;
    }
    ColumnRowCount = -1;
LABEL_55:
    if ( v40[3] < 3 )
    {
      v50 = 0;
LABEL_62:
      v47 = *v40;
      if ( !*v40 )
        goto LABEL_69;
LABEL_65:
      v69 = v45;
      v52 = (v47 - 8);
      v51 = *(v47 - 8);
      if ( v51 )
      {
        v53 = 16 * v51;
        v54 = v47 - 16;
        do
        {
          String::~String(v54 + v53);
          v53 -= 16;
        }
        while ( v53 );
      }
      ___ZdaPv(v52);
      v12 = v64;
      v45 = v69;
      goto LABEL_69;
    }
    v47 = *v40;
    v49 = (*v40 + 32LL);
    v48 = *v49;
    if ( *v49 )
    {
      while ( 1 )
      {
        v46 = __OFSUB__(v48--, 1);
        if ( v48 < 0 != v46 )
          break;
        if ( String::charAt(v49, v48) - 48 >= 0xA )
        {
          v50 = -1;
          if ( v40 )
            goto LABEL_62;
          goto LABEL_70;
        }
      }
      v50 = LogicStringUtil::convertToInt(v49);
      if ( v40 )
        goto LABEL_62;
      goto LABEL_70;
    }
    v50 = -1;
    if ( v47 )
      goto LABEL_65;
LABEL_69:
    ___ZdlPv(v40);
LABEL_70:
    if ( (ColumnRowCount | v45 | v50) < 0 )
    {
      v38 = v72;
      String::format(v71, "Unknown CSV action '%s' -> %d:%d:%d");
      Debugger::error(v71);
      String::~String(v71);
    }
    else
    {
      if ( v65 >= 1 )
      {
        for ( i = 0; i != v65; ++i )
        {
          v56 = CSVTable::getCSVColumn(a1, i);
          v57 = ColumnRowCount + 1 - CSVColumn::getSize(v56);
          v58 = CSVTable::getCSVColumn(v70, *(v12 + 4 * i));
          v59 = v58;
          if ( !i && v57 >= 1 && !CSVColumn::isEmptyValue(v58, v37) )
            CSVTable::createRow(a1);
          if ( v57 >= 1 )
          {
            do
            {
              CSVColumn::addEmptyValue(v56);
              --v57;
            }
            while ( v57 > 0 );
          }
          CSVPatch::copyRawCSVValue(v56, ColumnRowCount, v59, v37);
        }
      }
      v38 = v72;
    }
    a2 = v70;
    v36 = v67;
LABEL_38:
    String::~String(v38);
    ++v37;
  }
  while ( v37 < CSVTable::getColumnRowCount(a2) );
  v13 = v8;
  if ( v12 )
    goto LABEL_88;
}
// 3A8B00: variable 'v60' is possibly undefined
// 3A8B00: variable 'v61' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004355F4) ----------------------------------------------------
__int64 __fastcall CSVPatch::parseCsvActionTargetRowIndex(int *a1, __int64 a2)
{
  unsigned int *CSVColumn; // x20
  unsigned int v4; // w21
  __int64 StringValue; // x0

  if ( *a1 < 1 )
    return -1;
  CSVColumn = CSVTable::getCSVColumn(a2, 0);
  if ( CSVColumn::getType(CSVColumn) )
    Debugger::error(str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9788);
  if ( CSVColumn::getSize(CSVColumn) < 1 )
  {
    return -1;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      StringValue = CSVColumn::getStringValue(CSVColumn, v4);
      if ( String::equals(a1, StringValue) )
        break;
      if ( ++v4 >= CSVColumn::getSize(CSVColumn) )
        return -1;
    }
  }
  return v4;
}

//----- (0000000000634940) ----------------------------------------------------
void __fastcall CSVPatch::copyRawCSVValue(unsigned int *a1, int a2, unsigned int *a3, int a4)
{
  int Type; // w23
  int RawIntValue; // w0
  char RawBooleanValue; // w0
  __int64 StringValue; // x0
  int v12; // [xsp+0h] [xbp-50h]
  _QWORD v13[3]; // [xsp+8h] [xbp-48h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Type = CSVColumn::getType(a1);
  if ( Type != CSVColumn::getType(a3) )
    Debugger::error(str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9788);
  if ( Type )
  {
    if ( Type == 2 )
    {
      RawBooleanValue = CSVColumn::getRawBooleanValue(a3, a4);
      CSVColumn::setRawBooleanValue(a1, RawBooleanValue, a2);
    }
    else if ( Type == 1 )
    {
      RawIntValue = CSVColumn::getRawIntValue(a3, a4);
      CSVColumn::setIntegerValue(a1, RawIntValue, a2);
    }
    else
    {
      String::format(v13, "copyRawCSVValue has no handling for CSV column type %d", v12);
      Debugger::error(v13);
      String::~String(v13);
    }
  }
  else
  {
    StringValue = CSVColumn::getStringValue(a3, a4);
    CSVColumn::setStringValue(a1, StringValue, a2);
  }
}
// 634A1C: variable 'v12' is possibly undefined

//----- (0000000000725A68) ----------------------------------------------------
// Alternative name is '_ZN8CSVPatchC1ERK6Stringi'
__int64 __fastcall CSVPatch::CSVPatch(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x0
  __int64 result; // x0

  String::String(a1);
  v6 = String::operator=(a1, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9788);
  *(a1 + 16) = 0;
  result = String::operator=(v6, a2);
  *(a1 + 16) = a3;
  return result;
}

//----- (000000000074E0D0) ----------------------------------------------------
__int64 __fastcall CSVPatch::destruct(__int64 a1)
{
  __int64 result; // x0

  result = String::operator=(a1, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9788);
  *(result + 16) = 0;
  return result;
}
