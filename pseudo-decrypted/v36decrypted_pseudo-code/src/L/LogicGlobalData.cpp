//
// Group: LogicGlobalData
// Total functions: 5
//

//----- (0000000000573C14) ----------------------------------------------------
__int64 __fastcall LogicGlobalData::destruct(__int64 a1)
{
  __int64 result; // x0

  LogicData::destruct(a1);
  *(a1 + 81) = 0;
  *(a1 + 84) = 0;
  result = String::operator=(a1 + 88, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10916);
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *(a1 + 164) = 0;
  return result;
}

//----- (0000000000710DA0) ----------------------------------------------------
// Alternative name is '_ZN15LogicGlobalDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicGlobalData::LogicGlobalData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D6A1D0;
  String::String((a1 + 88));
  *(a1 + 81) = 0;
  *(a1 + 84) = 0;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 152) = 0u;
  result = String::operator=(a1 + 88, &str_8_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10916);
  *(a1 + 116) = 0;
  *(a1 + 132) = 0;
  *(a1 + 148) = 0;
  *(a1 + 164) = 0;
  return result;
}
// D6A1D0: using guessed type void (__fastcall *off_D6A1D0[2])(LogicGlobalData *__hidden this);

//----- (00000000008B5108) ----------------------------------------------------
void __fastcall LogicGlobalData::createReferences(__int64 a1)
{
  bool BooleanValue; // w0
  __int64 v3; // x20
  void *Value; // x0
  __int64 *v5; // x20
  int ArraySize; // w20
  int v7; // w21
  int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x23
  int IntegerValue; // w0
  int v12; // w23
  int v13; // w28
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int128 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x24
  __int64 v19; // x11
  int *v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x13
  __int128 *v26; // x14
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  int v30; // t1
  __int64 *v31; // x20
  int v32; // w20
  int v33; // w21
  int v34; // w27
  __int64 v35; // x8
  __int64 v36; // x23
  int v37; // w0
  int v38; // w23
  int v39; // w28
  __int64 v40; // x0
  unsigned __int64 v41; // x0
  __int128 *v42; // x8
  __int64 v43; // x9
  unsigned __int64 v44; // x24
  __int64 v45; // x11
  int *v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x9
  __int64 v49; // x10
  _OWORD *v50; // x13
  __int128 *v51; // x14
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  int v55; // t1
  __int64 *v56; // x20
  int v57; // w20
  int i; // w21
  __int64 v59; // x9
  __int64 v60; // x24
  void *v61; // x0
  int v62; // w8
  __int64 v63; // x24
  int v64; // w8
  int v65; // w1
  __int64 *v66; // x20
  int v67; // w20
  int j; // w21
  __int64 v69; // x9
  __int64 v70; // x24
  void *v71; // x0
  int v72; // w8
  __int64 v73; // x24
  int v74; // w8
  int v75; // w1
  _BYTE v76[16]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v77[16]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v78[16]; // [xsp+28h] [xbp-C8h] BYREF
  _BYTE v79[16]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v80[16]; // [xsp+48h] [xbp-A8h] BYREF
  _BYTE v81[16]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v82[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v83[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v84[16]; // [xsp+88h] [xbp-68h] BYREF
  __int64 v85; // [xsp+98h] [xbp-58h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  BooleanValue = CSVRow::getBooleanValue(*(a1 + 8), &LogicGlobalData::ATTRIBUTE_BOOLEAN_VALUE, 0);
  v3 = *(a1 + 8);
  *(a1 + 81) = BooleanValue;
  String::String(v84, "NumberValue");
  *(a1 + 84) = CSVRow::getIntegerValue(v3, v84, 0);
  String::~String(v84);
  Value = CSVRow::getValue(*(a1 + 8), &LogicGlobalData::ATTRIBUTE_TEXT_VALUE, 0);
  String::operator=(a1 + 88, Value);
  v5 = *(a1 + 8);
  String::String(v83, "NumberArray");
  ArraySize = CSVRow::getArraySize(v5, v83);
  String::~String(v83);
  if ( ArraySize >= 1 )
  {
    v7 = 0;
    while ( 1 )
    {
      v10 = *(a1 + 8);
      String::String(v82, "NumberArray");
      IntegerValue = CSVRow::getIntegerValue(v10, v82, v7);
      v8 = *(a1 + 116);
      v12 = IntegerValue;
      if ( v8 == *(a1 + 112) )
      {
        v13 = 2 * v8 ? 2 * v8 : 5;
        if ( v8 < v13 )
          break;
      }
LABEL_4:
      v9 = *(a1 + 104);
      *(a1 + 116) = v8 + 1;
      *(v9 + 4LL * v8) = v12;
      String::~String(v82);
      if ( ++v7 == ArraySize )
        goto LABEL_24;
    }
    if ( v13 >> 62 )
      v14 = -1;
    else
      v14 = 4LL * v13;
    v15 = ___Znam(v14);
    v16 = *(a1 + 104);
    v17 = (v8 - 1);
    v18 = v15;
    if ( v8 >= 1 )
    {
      v19 = v17 + 1;
      if ( (v17 + 1) >= 8 )
      {
        v22 = 4 * v17;
        if ( v15 >= v16 + v22 + 4 || (v23 = v15 + v22 + 4 > v16, v20 = *(a1 + 104), v21 = v15, !v23) )
        {
          v24 = 4 * (v19 & 0x1FFFFFFF8LL);
          v25 = (v15 + 16);
          v8 -= v19 & 0xFFFFFFF8;
          v20 = (v16 + v24);
          v21 = (v15 + v24);
          v26 = v16 + 1;
          v27 = v19 & 0x1FFFFFFF8LL;
          do
          {
            v28 = *(v26 - 1);
            v29 = *v26;
            v27 -= 8;
            v26 += 2;
            *(v25 - 1) = v28;
            *v25 = v29;
            v25 += 2;
          }
          while ( v27 );
          if ( v19 == (v19 & 0x1FFFFFFF8LL) )
            goto LABEL_22;
        }
      }
      else
      {
        v20 = *(a1 + 104);
        v21 = v15;
      }
      do
      {
        v30 = *v20++;
        --v8;
        *v21++ = v30;
      }
      while ( v8 > 0 );
    }
LABEL_22:
    if ( v16 )
      ___ZdaPv(v16);
    v8 = *(a1 + 116);
    *(a1 + 104) = v18;
    *(a1 + 112) = v13;
    goto LABEL_4;
  }
LABEL_24:
  v31 = *(a1 + 8);
  String::String(v81, "AltNumberArray");
  v32 = CSVRow::getArraySize(v31, v81);
  String::~String(v81);
  if ( v32 >= 1 )
  {
    v33 = 0;
    while ( 1 )
    {
      v36 = *(a1 + 8);
      String::String(v80, "AltNumberArray");
      v37 = CSVRow::getIntegerValue(v36, v80, v33);
      v34 = *(a1 + 132);
      v38 = v37;
      if ( v34 == *(a1 + 128) )
      {
        v39 = 2 * v34 ? 2 * v34 : 5;
        if ( v34 < v39 )
          break;
      }
LABEL_27:
      v35 = *(a1 + 120);
      *(a1 + 132) = v34 + 1;
      *(v35 + 4LL * v34) = v38;
      String::~String(v80);
      if ( ++v33 == v32 )
        goto LABEL_47;
    }
    if ( v39 >> 62 )
      v40 = -1;
    else
      v40 = 4LL * v39;
    v41 = ___Znam(v40);
    v42 = *(a1 + 120);
    v43 = (v34 - 1);
    v44 = v41;
    if ( v34 >= 1 )
    {
      v45 = v43 + 1;
      if ( (v43 + 1) >= 8 )
      {
        v48 = 4 * v43;
        if ( v41 >= v42 + v48 + 4 || (v23 = v41 + v48 + 4 > v42, v46 = *(a1 + 120), v47 = v41, !v23) )
        {
          v49 = 4 * (v45 & 0x1FFFFFFF8LL);
          v50 = (v41 + 16);
          v34 -= v45 & 0xFFFFFFF8;
          v46 = (v42 + v49);
          v47 = (v41 + v49);
          v51 = v42 + 1;
          v52 = v45 & 0x1FFFFFFF8LL;
          do
          {
            v53 = *(v51 - 1);
            v54 = *v51;
            v52 -= 8;
            v51 += 2;
            *(v50 - 1) = v53;
            *v50 = v54;
            v50 += 2;
          }
          while ( v52 );
          if ( v45 == (v45 & 0x1FFFFFFF8LL) )
            goto LABEL_45;
        }
      }
      else
      {
        v46 = *(a1 + 120);
        v47 = v41;
      }
      do
      {
        v55 = *v46++;
        --v34;
        *v47++ = v55;
      }
      while ( v34 > 0 );
    }
LABEL_45:
    if ( v42 )
      ___ZdaPv(v42);
    v34 = *(a1 + 132);
    *(a1 + 120) = v44;
    *(a1 + 128) = v39;
    goto LABEL_27;
  }
LABEL_47:
  v56 = *(a1 + 8);
  String::String(v79, "StringArray");
  v57 = CSVRow::getArraySize(v56, v79);
  String::~String(v79);
  if ( v57 >= 1 )
  {
    for ( i = 0; i != v57; ++i )
    {
      v60 = *(a1 + 8);
      String::String(v78, "StringArray");
      v61 = CSVRow::getValue(v60, v78, i);
      v62 = *(a1 + 148);
      v63 = v61;
      if ( v62 == *(a1 + 144) )
      {
        v64 = 2 * v62;
        if ( v64 )
          v65 = v64;
        else
          v65 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 136, v65);
        v62 = *(a1 + 148);
      }
      v59 = *(a1 + 136);
      *(a1 + 148) = v62 + 1;
      String::operator=(v59 + 16LL * v62, v63);
      String::~String(v78);
    }
  }
  v66 = *(a1 + 8);
  String::String(v77, "AltStringArray");
  v67 = CSVRow::getArraySize(v66, v77);
  String::~String(v77);
  if ( v67 >= 1 )
  {
    for ( j = 0; j != v67; ++j )
    {
      v70 = *(a1 + 8);
      String::String(v76, "AltStringArray");
      v71 = CSVRow::getValue(v70, v76, j);
      v72 = *(a1 + 164);
      v73 = v71;
      if ( v72 == *(a1 + 160) )
      {
        v74 = 2 * v72;
        if ( v74 )
          v75 = v74;
        else
          v75 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 152, v75);
        v72 = *(a1 + 164);
      }
      v69 = *(a1 + 152);
      *(a1 + 164) = v72 + 1;
      String::operator=(v69 + 16LL * v72, v73);
      String::~String(v76);
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000009A6518) ----------------------------------------------------
void __fastcall LogicGlobalData::~LogicGlobalData(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x8
  __int64 v9; // x9
  void *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x23
  void *v13; // x0
  void *v14; // x0

  *a1 = off_D6A1D0;
  v2 = a1 + 19;
  v1 = a1[19];
  if ( v1 )
  {
    v5 = (v1 - 8);
    v4 = *(v1 - 8);
    if ( v4 )
    {
      v6 = 16 * v4;
      v7 = v1 - 16;
      do
      {
        String::~String(v7 + v6);
        v6 -= 16;
      }
      while ( v6 );
    }
    ___ZdaPv(v5);
  }
  *v2 = 0;
  v2[1] = 0;
  v8 = a1[17];
  if ( v8 )
  {
    v10 = (v8 - 8);
    v9 = *(v8 - 8);
    if ( v9 )
    {
      v11 = 16 * v9;
      v12 = v8 - 16;
      do
      {
        String::~String(v12 + v11);
        v11 -= 16;
      }
      while ( v11 );
    }
    ___ZdaPv(v10);
  }
  a1[17] = 0;
  a1[18] = 0;
  v13 = a1[15];
  if ( v13 )
    ___ZdaPv(v13);
  a1[15] = 0;
  a1[16] = 0;
  v14 = a1[13];
  if ( v14 )
    ___ZdaPv(v14);
  a1[13] = 0;
  a1[14] = 0;
  String::~String((a1 + 11));
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D6A1D0: using guessed type void (__fastcall *off_D6A1D0[2])(LogicGlobalData *__hidden this);

//----- (0000000000A67248) ----------------------------------------------------
void __fastcall LogicGlobalData::~LogicGlobalData(_QWORD *a1)
{
  LogicGlobalData::~LogicGlobalData(a1);
  ___ZdlPv(a1);
}
