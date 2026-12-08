//
// Group: LogicLocalization
// Total functions: 29
//

//----- (00000000001BA810) ----------------------------------------------------
bool __fastcall LogicLocalization::isTestLanguage(__int64 a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getBooleanValueAt(RowAt, *(a1 + 76));
}

//----- (00000000001BF8CC) ----------------------------------------------------
void LogicLocalization::destructInstance()
{
  __int64 v0; // x19
  __int128 v1; // q0
  _QWORD *v2; // x19
  void *v3; // x0
  void *v4; // x0

  v0 = LogicLocalization::sm_pInstance;
  if ( LogicLocalization::sm_pInstance )
  {
    LogicLocalization::destroyTables(LogicLocalization::sm_pInstance);
    *&v1 = -1;
    *(&v1 + 1) = -1;
    *v0 = 0;
    *(v0 + 20) = 0;
    *(v0 + 24) = 0;
    *(v0 + 68) = v1;
    *(v0 + 52) = v1;
    *(v0 + 44) = 0;
    *(v0 + 48) = 0;
    v2 = LogicLocalization::sm_pInstance;
    if ( LogicLocalization::sm_pInstance )
    {
      v3 = *(LogicLocalization::sm_pInstance + 32);
      if ( v3 )
        ___ZdaPv(v3);
      v2[4] = 0;
      v2[5] = 0;
      v4 = v2[1];
      if ( v4 )
        ___ZdaPv(v4);
      ___ZdlPv(v2);
    }
    LogicLocalization::sm_pInstance = 0;
  }
}
// 11F0AC0: using guessed type __int64 LogicLocalization::sm_pInstance;

//----- (0000000000248044) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getCSVTable(__int64 a1, int a2)
{
  return *(*(a1 + 8) + 8LL * a2);
}

//----- (00000000002B2DA8) ----------------------------------------------------
void *__fastcall LogicLocalization::getIconExportName(__int64 a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getValueAt(RowAt, *(a1 + 60));
}

//----- (00000000002C5A28) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getAllStringRows(__int64 a1, __int64 **a2, __int64 a3, int a4)
{
  __int64 v4; // x8
  unsigned int AllRowsFromTable; // w21
  __int64 v10; // x1

  v4 = *(a1 + 24);
  if ( v4 )
    AllRowsFromTable = LogicLocalization::getAllRowsFromTable(a2, v4, a3, a4);
  else
    AllRowsFromTable = 0;
  v10 = *(*(a1 + 8) + 8LL * a4);
  if ( v10 )
    AllRowsFromTable += LogicLocalization::getAllRowsFromTable(a2, v10, a3, a4);
  return AllRowsFromTable;
}

//----- (00000000002DD970) ----------------------------------------------------
void __fastcall LogicLocalization::destroyTables(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x22
  int v4; // w23
  int v5; // w21
  __int64 v6; // x24
  int i; // w25
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x20
  int v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x9
  _OWORD *v15; // x12
  __int128 v16; // q1
  _QWORD *v17; // x9
  _QWORD *v18; // x0
  _QWORD **v19; // x20

  v1 = *(a1 + 20);
  if ( v1 >= 1 )
  {
    v3 = v1;
    v4 = ~v1;
    v5 = 0;
    v6 = v1 + 1LL;
    for ( i = ~v1; ; ++i )
    {
      v8 = *(a1 + 8);
      v9 = v3--;
      v10 = (v8 + 8 * v3);
      v11 = *v10;
      *(a1 + 20) = v1 - 1;
      if ( v1 > v9 )
      {
        v12 = v1 - 1 - v3;
        if ( v12 >= 1 )
        {
          v13 = (v1 + v5 + v4) + 1LL;
          if ( v13 < 4 )
            goto LABEL_9;
          v12 -= v13 & 0xFFFFFFFC;
          v10 += v13 & 0x1FFFFFFFCLL;
          v14 = ((v1 + i) + 1LL) & 0x1FFFFFFFCLL;
          v15 = (v8 + 8 * v6);
          do
          {
            v16 = *(v15 + 8);
            v14 -= 4;
            *(v15 - 1) = *(v15 - 8);
            *v15 = v16;
            v15 += 2;
          }
          while ( v14 );
          if ( v13 != (v13 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v17 = v10 + 1;
            do
            {
              --v12;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v12 > 0 );
          }
        }
      }
      if ( v11 )
      {
        LogicMappedCSVTable::destruct(v11);
        std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
          v11 + 8,
          *(v11 + 16));
        ___ZdlPv(v11);
      }
      if ( v3 < 1 )
        break;
      v1 = *(a1 + 20);
      ++v5;
      --v6;
    }
  }
  v18 = *(a1 + 24);
  if ( v18 )
  {
    LogicMappedCSVTable::destruct(v18);
    v19 = *(a1 + 24);
    if ( v19 )
    {
      std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
        (v19 + 1),
        v19[2]);
      ___ZdlPv(v19);
    }
    *(a1 + 24) = 0;
  }
  *(a1 + 44) = 0;
}

//----- (00000000003A4A20) ----------------------------------------------------
__n128 __fastcall LogicLocalization::destruct(__int64 a1)
{
  __n128 result; // q0

  LogicLocalization::destroyTables(a1);
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *a1 = 0;
  *(a1 + 20) = 0;
  *(a1 + 24) = 0;
  *(a1 + 68) = result;
  *(a1 + 52) = result;
  *(a1 + 44) = 0;
  *(a1 + 48) = 0;
  return result;
}

//----- (00000000003F6BC4) ----------------------------------------------------
__int64 LogicLocalization::getInstance()
{
  return LogicLocalization::sm_pInstance;
}
// 11F0AC0: using guessed type __int64 LogicLocalization::sm_pInstance;

//----- (000000000041455C) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getLanguageCount(__int64 *a1)
{
  return CSVTable::getRowCount(*a1);
}

//----- (000000000045BC8C) ----------------------------------------------------
__int64 __fastcall LogicLocalization::setPatchTable(__int64 *a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  __int64 i; // x21
  __int64 RowAt; // x0
  void *Name; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  _OWORD *v11; // x10
  __int128 v12; // q0
  __int64 v13; // x11
  __int64 v14; // x10
  _DWORD *v15; // x8

  LogicMappedCSVTable::setTable(a1[3], a2);
  result = CSVTable::getRowCount(*a1);
  if ( result >= 1 )
  {
    v5 = result;
    if ( a2 )
    {
      for ( i = 0; i != v5; ++i )
      {
        RowAt = CSVTable::getRowAt(*a1, i);
        Name = CSVRow::getName(RowAt);
        result = CSVTable::getColumnIndexByName(a2, Name);
        *(a1[4] + 4 * i) = result;
      }
      return result;
    }
    v9 = a1[4];
    if ( result < 8 )
    {
      v10 = 0;
LABEL_11:
      v14 = result - v10;
      v15 = (v9 + 4 * v10);
      do
      {
        --v14;
        *v15++ = -1;
      }
      while ( v14 );
      return result;
    }
    v10 = result & 0x7FFFFFF8;
    v11 = (v9 + 16);
    *&v12 = -1;
    *(&v12 + 1) = -1;
    v13 = result & 0xFFFFFFF8;
    do
    {
      *(v11 - 1) = v12;
      *v11 = v12;
      v13 -= 8;
      v11 += 2;
    }
    while ( v13 );
    if ( v10 != result )
      goto LABEL_11;
  }
  return result;
}
// 45BD10: mask 0xFFFFFFF8 is shortened because x22.8 <= 0x7FFFFFFF

//----- (00000000004664B4) ----------------------------------------------------
void *__fastcall LogicLocalization::getLocalizedValue(__int64 a1, int a2)
{
  void *ValueAt; // x22
  char v5; // w24
  char v6; // w23
  char v7; // w21
  int v9[4]; // [xsp+8h] [xbp-88h] BYREF
  int v10[4]; // [xsp+18h] [xbp-78h] BYREF
  int v11[4]; // [xsp+28h] [xbp-68h] BYREF
  int v12[4]; // [xsp+38h] [xbp-58h] BYREF
  __int64 v13; // [xsp+48h] [xbp-48h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ValueAt = CSVRow::getValueAt(a1, a2, 0);
  v5 = String::contains(ValueAt, &CSV_LINE_BREAK);
  v6 = String::contains(ValueAt, &CSV_QUOTE);
  v7 = String::contains(ValueAt, &CSV_EMPTY_TAG);
  if ( (v5 & 1) != 0 || (v6 & 1) != 0 || (v7 & 1) != 0 )
  {
    String::String(v12, ValueAt);
    if ( (v5 & 1) != 0 )
    {
      String::replace(v12, &CSV_LINE_BREAK, &LINE_BREAK, v11);
      String::operator=(v12, v11);
      String::~String(v11);
      if ( (v6 & 1) == 0 )
      {
LABEL_6:
        if ( (v7 & 1) == 0 )
        {
LABEL_8:
          CSVRow::setStringValueAt(a1, v12, a2, 0);
          ValueAt = CSVRow::getValueAt(a1, a2, 0);
          String::~String(v12);
          return ValueAt;
        }
LABEL_7:
        String::replace(v12, &CSV_EMPTY_TAG, &EMPTY, v9);
        String::operator=(v12, v9);
        String::~String(v9);
        goto LABEL_8;
      }
    }
    else if ( (v6 & 1) == 0 )
    {
      goto LABEL_6;
    }
    String::replace(v12, &CSV_QUOTE, &QUOTE, v10);
    String::operator=(v12, v10);
    String::~String(v10);
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  return ValueAt;
}

//----- (000000000047EC40) ----------------------------------------------------
void *__fastcall LogicLocalization::getLocalizedName(__int64 a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getValueAt(RowAt, *(a1 + 52));
}

//----- (000000000048C6A0) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getAllRowsFromTable(__int64 **a1, __int64 a2, __int64 a3, int a4)
{
  __int64 Keys; // x0
  __int64 v8; // x8
  int *v9; // x20
  __int64 v10; // x28
  unsigned int v11; // w19
  void *String; // x26
  __int64 *v13; // x0
  int v14; // w9
  __int64 v15; // x25
  __int64 v16; // x26
  __int64 v17; // x27
  __int64 v18; // x9
  void *v19; // x21
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v23[2]; // [xsp+10h] [xbp-60h] BYREF

  v23[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    Keys = LogicMap<CSVRow *>::getKeys((a2 + 8));
    v8 = *Keys;
    v9 = Keys;
    if ( *(Keys + 12) >= 1 )
    {
      v10 = 0;
      v11 = 0;
      while ( 1 )
      {
        v14 = *(a3 + 12);
        v15 = v8 + 16 * v10;
        if ( v14 )
        {
          if ( v14 < 1 )
            goto LABEL_5;
          v16 = 0;
          v17 = 0;
          while ( (String::contains(v15, *a3 + v16) & 1) == 0 )
          {
            ++v17;
            v16 += 16;
            if ( v17 >= *(a3 + 12) )
              goto LABEL_5;
          }
        }
        String = LogicLocalization::getString(LogicLocalization::sm_pInstance, v15, a4);
        v23[0] = v15;
        v13 = std::__tree<std::__value_type<String,String>,std::__map_value_compare<String,std::__value_type<String,String>,std::less<String>,true>,std::allocator<std::__value_type<String,String>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                a1,
                v15,
                &ZNSt6__ndk1L19piecewise_constructE_9385,
                v23);
        String::operator=((v13 + 6), String);
        ++v11;
LABEL_5:
        v8 = *v9;
        if ( ++v10 >= v9[3] )
          goto LABEL_14;
      }
    }
    v11 = 0;
LABEL_14:
    if ( v8 )
    {
      v19 = (v8 - 8);
      v18 = *(v8 - 8);
      if ( v18 )
      {
        v20 = 16 * v18;
        v21 = v8 - 16;
        do
        {
          String::~String(v21 + v20);
          v20 -= 16;
        }
        while ( v20 );
      }
      ___ZdaPv(v19);
    }
    ___ZdlPv(v9);
  }
  else
  {
    return 0;
  }
  return v11;
}
// 11F0AC0: using guessed type __int64 LogicLocalization::sm_pInstance;

//----- (000000000050F8C0) ----------------------------------------------------
void __fastcall LogicLocalization::validate(__int64 a1)
{
  __int64 v1; // x28
  __int64 Table; // x0
  __int64 v4; // x21
  int RowCount; // w0
  int v6; // w22
  int v7; // w23
  __int64 RowAt; // x0
  void *Name; // x0
  __int64 v10; // x24
  int v11; // w25
  __int64 v12; // x0
  void *v13; // x0
  __int64 ParentNode; // x26
  _DWORD *FileName; // x0
  _QWORD v16[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v17[3]; // [xsp+18h] [xbp-68h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 20);
  if ( v1 >= 1 )
  {
    do
    {
      --v1;
      Table = LogicMappedCSVTable::getTable(*(*(a1 + 8) + 8 * v1));
      if ( Table )
      {
        v4 = Table;
        RowCount = CSVTable::getRowCount(Table);
        if ( RowCount >= 1 )
        {
          v6 = RowCount;
          v7 = 0;
          do
          {
            RowAt = CSVTable::getRowAt(v4, v7);
            Name = CSVRow::getName(RowAt);
            if ( ++v7 < v6 )
            {
              v10 = Name;
              v11 = v7;
              do
              {
                v12 = CSVTable::getRowAt(v4, v11);
                v13 = CSVRow::getName(v12);
                if ( String::equals(v10, v13) )
                {
                  ParentNode = CSVTable::getParentNode(v4);
                  operator+(v10, " more than once in ", v16);
                  FileName = CSVNode::getFileName(ParentNode);
                  operator+(v16, FileName, v17);
                  Debugger::warning();
                  String::~String(v17);
                  String::~String(v16);
                }
                ++v11;
              }
              while ( v6 != v11 );
            }
          }
          while ( v7 != v6 );
        }
      }
    }
    while ( v1 > 0 );
  }
}

//----- (0000000000518E78) ----------------------------------------------------
void __fastcall LogicLocalization::setCSVTable(__int64 a1, __int64 a2)
{
  int RowCount; // w21
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  int v7; // w9
  __int64 *v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x10
  __int64 v11; // x11
  _QWORD *v12; // x10
  __int64 v13; // x10
  bool v14; // cc
  __int64 v15; // x10
  _OWORD *v16; // x14
  __int64 *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  int v25; // w9
  __int128 *v26; // x8
  unsigned __int64 v27; // x22
  __int64 v28; // x10
  __int64 v29; // x12
  int *v30; // x10
  _DWORD *v31; // x11
  __int64 v32; // x10
  __int64 v33; // x11
  _OWORD *v34; // x14
  __int128 *v35; // x15
  __int64 v36; // x16
  __int128 v37; // q0
  __int128 v38; // q1
  int v39; // t1
  _QWORD *v40; // x22
  int v41; // w25
  int v42; // w23
  __int64 v43; // x8
  int v44; // w28
  int v45; // w24
  __int64 v46; // x0
  unsigned __int64 v47; // x0
  __int64 *v48; // x8
  __int64 v49; // x9
  unsigned __int64 v50; // x23
  __int64 v51; // x11
  int v52; // w9
  _QWORD *v53; // x10
  __int64 v54; // x9
  __int64 v55; // x10
  _OWORD *v56; // x14
  __int64 *v57; // x13
  __int128 *v58; // x8
  __int64 v59; // x15
  __int128 v60; // q0
  __int128 v61; // q1
  __int64 v62; // t1
  __int64 v63; // x8
  int v64; // w24
  __int64 v65; // x0
  unsigned __int64 v66; // x0
  __int128 *v67; // x8
  __int64 v68; // x9
  unsigned __int64 v69; // x22
  __int64 v70; // x11
  int *v71; // x9
  _DWORD *v72; // x10
  __int64 v73; // x9
  __int64 v74; // x10
  _OWORD *v75; // x13
  __int128 *v76; // x14
  __int64 v77; // x15
  __int128 v78; // q0
  __int128 v79; // q1
  int v80; // t1
  _BYTE v81[16]; // [xsp+8h] [xbp-88h] BYREF
  _BYTE v82[16]; // [xsp+18h] [xbp-78h] BYREF
  _BYTE v83[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v84; // [xsp+38h] [xbp-58h]

  v84 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = a2;
  LogicLocalization::destroyTables(a1);
  RowCount = CSVTable::getRowCount(a2);
  if ( *(a1 + 16) >= RowCount )
    goto LABEL_18;
  if ( RowCount >> 61 )
    v5 = -1;
  else
    v5 = 8LL * RowCount;
  v6 = ___Znam(v5);
  v7 = *(a1 + 20);
  v8 = *(a1 + 8);
  v9 = v6;
  v10 = (v7 - 1);
  if ( v7 >= 1 )
  {
    v11 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v13 = 8 * v10 + 8;
      if ( v6 >= v8 + v13 || (v14 = v6 + v13 > v8, v12 = v6, !v14) )
      {
        v15 = v11 & 0x1FFFFFFFCLL;
        v16 = (v6 + 16);
        v7 -= v11 & 0xFFFFFFFC;
        v17 = &v8[v15];
        v12 = (v6 + v15 * 8);
        v18 = (v8 + 2);
        v19 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 4;
          v18 += 2;
          *(v16 - 1) = v20;
          *v16 = v21;
          v16 += 2;
        }
        while ( v19 );
        v8 = v17;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_14;
      }
    }
    else
    {
      v12 = v6;
    }
    do
    {
      v22 = *v8++;
      --v7;
      *v12++ = v22;
    }
    while ( v7 > 0 );
LABEL_14:
    v8 = *(a1 + 8);
  }
  if ( v8 )
    ___ZdaPv(v8);
  *(a1 + 8) = v9;
  *(a1 + 16) = RowCount;
LABEL_18:
  if ( *(a1 + 40) >= RowCount )
    goto LABEL_34;
  if ( RowCount >> 62 )
    v23 = -1;
  else
    v23 = 4LL * RowCount;
  v24 = ___Znam(v23);
  v25 = *(a1 + 44);
  v26 = *(a1 + 32);
  v27 = v24;
  v28 = (v25 - 1);
  if ( v25 >= 1 )
  {
    v29 = v28 + 1;
    if ( (v28 + 1) >= 8 )
    {
      v32 = 4 * v28 + 4;
      if ( v24 >= v26 + v32 || (v14 = v24 + v32 > v26, v30 = *(a1 + 32), v31 = v24, !v14) )
      {
        v33 = 4 * (v29 & 0x1FFFFFFF8LL);
        v34 = (v24 + 16);
        v25 -= v29 & 0xFFFFFFF8;
        v30 = (v26 + v33);
        v31 = (v24 + v33);
        v35 = v26 + 1;
        v36 = v29 & 0x1FFFFFFF8LL;
        do
        {
          v37 = *(v35 - 1);
          v38 = *v35;
          v36 -= 8;
          v35 += 2;
          *(v34 - 1) = v37;
          *v34 = v38;
          v34 += 2;
        }
        while ( v36 );
        if ( v29 == (v29 & 0x1FFFFFFF8LL) )
          goto LABEL_31;
      }
    }
    else
    {
      v30 = *(a1 + 32);
      v31 = v24;
    }
    do
    {
      v39 = *v30++;
      --v25;
      *v31++ = v39;
    }
    while ( v25 > 0 );
  }
LABEL_31:
  if ( v26 )
    ___ZdaPv(v26);
  *(a1 + 32) = v27;
  *(a1 + 40) = RowCount;
LABEL_34:
  v40 = ___Znwm(0x20u);
  LogicMappedCSVTable::LogicMappedCSVTable(v40);
  if ( RowCount >= 1 )
  {
    v41 = 0;
    while ( 1 )
    {
      v44 = *(a1 + 20);
      if ( v44 != *(a1 + 16) )
        goto LABEL_59;
      v45 = 2 * v44 ? 2 * v44 : 5;
      if ( v44 >= v45 )
        goto LABEL_59;
      v46 = v45 >> 61 ? -1LL : 8LL * v45;
      v47 = ___Znam(v46);
      v48 = *(a1 + 8);
      v49 = (v44 - 1);
      v50 = v47;
      if ( v44 >= 1 )
        break;
LABEL_56:
      if ( v48 )
      {
        ___ZdaPv(v48);
        v44 = *(a1 + 20);
      }
      *(a1 + 8) = v50;
      *(a1 + 16) = v45;
LABEL_59:
      v63 = *(a1 + 8);
      *(a1 + 20) = v44 + 1;
      *(v63 + 8LL * v44) = v40;
      v42 = *(a1 + 44);
      if ( v42 == *(a1 + 40) )
      {
        v64 = 2 * v42 ? 2 * v42 : 5;
        if ( v42 < v64 )
        {
          if ( v64 >> 62 )
            v65 = -1;
          else
            v65 = 4LL * v64;
          v66 = ___Znam(v65);
          v67 = *(a1 + 32);
          v68 = (v42 - 1);
          v69 = v66;
          if ( v42 >= 1 )
          {
            v70 = v68 + 1;
            if ( (v68 + 1) < 8 )
            {
              v71 = *(a1 + 32);
              v72 = v66;
              goto LABEL_75;
            }
            v73 = 4 * v68;
            if ( v66 < v67 + v73 + 4 )
            {
              v14 = v66 + v73 + 4 > v67;
              v71 = *(a1 + 32);
              v72 = v66;
              if ( v14 )
                goto LABEL_81;
            }
            v74 = 4 * (v70 & 0x1FFFFFFF8LL);
            v75 = (v66 + 16);
            v42 -= v70 & 0xFFFFFFF8;
            v71 = (v67 + v74);
            v72 = (v66 + v74);
            v76 = v67 + 1;
            v77 = v70 & 0x1FFFFFFF8LL;
            do
            {
              v78 = *(v76 - 1);
              v79 = *v76;
              v77 -= 8;
              v76 += 2;
              *(v75 - 1) = v78;
              *v75 = v79;
              v75 += 2;
            }
            while ( v77 );
            if ( v70 != (v70 & 0x1FFFFFFF8LL) )
            {
LABEL_81:
              do
              {
LABEL_75:
                v80 = *v71++;
                --v42;
                *v72++ = v80;
              }
              while ( v42 > 0 );
            }
          }
          if ( v67 )
            ___ZdaPv(v67);
          v42 = *(a1 + 44);
          *(a1 + 32) = v69;
          *(a1 + 40) = v64;
        }
      }
      v43 = *(a1 + 32);
      *(a1 + 44) = v42 + 1;
      *(v43 + 4LL * v42) = -1;
      ++v41;
      v40 = ___Znwm(0x20u);
      LogicMappedCSVTable::LogicMappedCSVTable(v40);
      if ( v41 == RowCount )
        goto LABEL_78;
    }
    v51 = v49 + 1;
    if ( (v49 + 1) >= 4 )
    {
      v54 = v49;
      if ( v47 >= &v48[v54 + 1] || (v14 = v47 + v54 * 8 + 8 > v48, v52 = v44, v53 = v47, !v14) )
      {
        v55 = v51 & 0x1FFFFFFFCLL;
        v56 = (v47 + 16);
        v52 = v44 - (v51 & 0xFFFFFFFC);
        v57 = &v48[v55];
        v53 = (v47 + v55 * 8);
        v58 = (v48 + 2);
        v59 = v51 & 0x1FFFFFFFCLL;
        do
        {
          v60 = *(v58 - 1);
          v61 = *v58;
          v59 -= 4;
          v58 += 2;
          *(v56 - 1) = v60;
          *v56 = v61;
          v56 += 2;
        }
        while ( v59 );
        v48 = v57;
        if ( v51 == (v51 & 0x1FFFFFFFCLL) )
          goto LABEL_55;
      }
    }
    else
    {
      v52 = v44;
      v53 = v47;
    }
    do
    {
      v62 = *v48++;
      --v52;
      *v53++ = v62;
    }
    while ( v52 > 0 );
LABEL_55:
    v48 = *(a1 + 8);
    goto LABEL_56;
  }
LABEL_78:
  *(a1 + 24) = v40;
  *(a1 + 52) = CSVTable::getColumnIndexByName(a2, &LogicLocaleData::ATTRIBUTE_LOCALIZED_NAME);
  *(a1 + 64) = CSVTable::getColumnIndexByName(a2, &LogicLocaleData::ATTRIBUTE_FILE_NAME);
  LogicLocaleData::getEnabledColumnName(v83);
  *(a1 + 72) = CSVTable::getColumnIndexByName(a2, v83);
  String::~String(v83);
  LogicLocaleData::getTestColumnName(v82);
  *(a1 + 76) = CSVTable::getColumnIndexByName(a2, v82);
  String::~String(v82);
  LogicLocaleData::getUseWhiteSpaceColumnName(v81);
  *(a1 + 80) = CSVTable::getColumnIndexByName(a2, v81);
  String::~String(v81);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000051EE20) ----------------------------------------------------
void __fastcall LogicLocalization::constructInstance(__int64 a1)
{
  __int64 v1; // x20
  __int128 v3; // q0
  _QWORD *v4; // x20
  void *v5; // x0
  void *v6; // x0
  __int64 v7; // x0
  __int128 v8; // q0
  __int64 v9; // x20

  v1 = LogicLocalization::sm_pInstance;
  if ( LogicLocalization::sm_pInstance )
  {
    LogicLocalization::destroyTables(LogicLocalization::sm_pInstance);
    *&v3 = -1;
    *(&v3 + 1) = -1;
    *v1 = 0;
    *(v1 + 20) = 0;
    *(v1 + 24) = 0;
    *(v1 + 68) = v3;
    *(v1 + 52) = v3;
    *(v1 + 44) = 0;
    *(v1 + 48) = 0;
    v4 = LogicLocalization::sm_pInstance;
    if ( LogicLocalization::sm_pInstance )
    {
      v5 = *(LogicLocalization::sm_pInstance + 32);
      if ( v5 )
        ___ZdaPv(v5);
      v4[4] = 0;
      v4[5] = 0;
      v6 = v4[1];
      if ( v6 )
        ___ZdaPv(v6);
      ___ZdlPv(v4);
    }
    LogicLocalization::sm_pInstance = 0;
  }
  v7 = ___Znwm(0x58u);
  *&v8 = -1;
  *(&v8 + 1) = -1;
  v9 = v7;
  *(v7 + 32) = 0;
  *(v7 + 40) = 0;
  *v7 = 0;
  *(v7 + 8) = 0;
  *(v7 + 16) = 0;
  *(v7 + 24) = 0;
  *(v7 + 44) = 0;
  *(v7 + 48) = 0;
  *(v7 + 52) = v8;
  *(v7 + 68) = v8;
  LogicLocalization::setCSVTable(v7, a1);
  LogicLocalization::sm_pInstance = v9;
}
// 11F0AC0: using guessed type __int64 LogicLocalization::sm_pInstance;

//----- (00000000005CD35C) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getStringRowColumn(_QWORD *a1, __int64 a2, int a3, int *a4)
{
  __int64 v8; // x0
  __int64 v9; // x20
  int v10; // w8
  _QWORD *v11; // x20
  __int64 *Row; // x0

  if ( !LogicMappedCSVTable::getTable(a1[3]) || (v8 = LogicMappedCSVTable::getRow(a1[3], a2)) == 0 )
  {
    v11 = *(a1[1] + 8LL * a3);
    if ( LogicMappedCSVTable::getTable(v11) )
    {
      Row = LogicMappedCSVTable::getRow(v11, a2);
      v9 = Row;
      if ( Row )
      {
        v10 = CSVRow::getColumnCount(Row) - 1;
        goto LABEL_9;
      }
    }
    else
    {
      v9 = 0;
    }
    v10 = -1;
    goto LABEL_9;
  }
  v9 = v8;
  v10 = *(a1[4] + 4LL * a3);
LABEL_9:
  *a4 = v10;
  return v9;
}

//----- (00000000005D535C) ----------------------------------------------------
// Alternative name is '_ZN17LogicLocalizationC1EPK8CSVTable'
void __fastcall LogicLocalization::LogicLocalization(__int64 a1, __int64 a2)
{
  __int128 v2; // q1

  *&v2 = -1;
  *(&v2 + 1) = -1;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 52) = v2;
  *(a1 + 68) = v2;
  *(a1 + 20) = 0;
  *(a1 + 44) = 0;
  *(a1 + 48) = 0;
  LogicLocalization::setCSVTable(a1, a2);
}

//----- (00000000005D6050) ----------------------------------------------------
bool __fastcall LogicLocalization::isLanguageLoaded(__int64 a1, int a2)
{
  return LogicMappedCSVTable::getTable(*(*(a1 + 8) + 8LL * a2)) != 0;
}

//----- (00000000006358F0) ----------------------------------------------------
bool __fastcall LogicLocalization::useWhiteSpaceToReplaceLineBreaks(__int64 a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getBooleanValueAt(RowAt, *(a1 + 80));
}

//----- (00000000006474BC) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getLanguageIndexIgnoreCase(__int64 *a1, __int64 a2)
{
  int RowCount; // w20
  bool v5; // vf
  __int64 RowAt; // x0
  void *Name; // x0

  RowCount = CSVTable::getRowCount(*a1);
  while ( 1 )
  {
    v5 = __OFSUB__(RowCount--, 1);
    if ( RowCount < 0 != v5 )
      break;
    RowAt = CSVTable::getRowAt(*a1, RowCount);
    Name = CSVRow::getName(RowAt);
    if ( String::equalsIgnoreCase(Name, a2) )
      return RowCount;
  }
  return -1;
}

//----- (000000000069176C) ----------------------------------------------------
__int64 __fastcall LogicLocalization::setLanguageTable(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x20

  result = LogicMappedCSVTable::setTable(*(*(a1 + 8) + 8LL * a2), a3);
  v5 = *(a1 + 20);
  *(a1 + 48) = 0;
  if ( v5 >= 1 )
  {
    do
    {
      v6 = v5 - 1;
      result = LogicMappedCSVTable::getTable(*(*(a1 + 8) + 8 * v5 - 8));
      if ( result )
        ++*(a1 + 48);
      v5 = v6;
    }
    while ( v6 > 0 );
  }
  return result;
}

//----- (00000000006EF710) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getLanguageIndex(__int64 *a1, __int64 a2)
{
  int RowCount; // w20
  bool v5; // vf
  __int64 RowAt; // x0
  void *Name; // x0

  RowCount = CSVTable::getRowCount(*a1);
  while ( 1 )
  {
    v5 = __OFSUB__(RowCount--, 1);
    if ( RowCount < 0 != v5 )
      break;
    RowAt = CSVTable::getRowAt(*a1, RowCount);
    Name = CSVRow::getName(RowAt);
    if ( String::equals(Name, a2) )
      return RowCount;
  }
  return -1;
}

//----- (00000000007C0944) ----------------------------------------------------
void *__fastcall LogicLocalization::getString(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // x0
  __int64 v7; // x20
  int v8; // w21
  _QWORD *v10; // x20
  __int64 *Row; // x0

  if ( !LogicMappedCSVTable::getTable(a1[3]) || (v6 = LogicMappedCSVTable::getRow(a1[3], a2)) == 0 )
  {
    v10 = *(a1[1] + 8LL * a3);
    if ( !LogicMappedCSVTable::getTable(v10) )
      return String::operator=(ret, a2);
    Row = LogicMappedCSVTable::getRow(v10, a2);
    if ( !Row )
      return String::operator=(ret, a2);
    v7 = Row;
    v8 = CSVRow::getColumnCount(Row) - 1;
    if ( (v8 & 0x80000000) == 0 )
      goto LABEL_4;
LABEL_10:
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12123);
    return String::operator=(ret, a2);
  }
  v7 = v6;
  v8 = *(a1[4] + 4LL * a3);
  if ( v8 < 0 )
    goto LABEL_10;
LABEL_4:
  if ( v8 <= 0 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12123);
  return LogicLocalization::getLocalizedValue(v7, v8);
}
// 7C098C: conditional instruction was optimized away because x20.8!=0
// 11EE700: using guessed type _QWORD ret[2];

//----- (00000000007E21C8) ----------------------------------------------------
void *__fastcall LogicLocalization::getFileName(__int64 a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getValueAt(RowAt, *(a1 + 64));
}

//----- (000000000086B25C) ----------------------------------------------------
__int64 __fastcall LogicLocalization::getLoadedLanguageCount(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000876E38) ----------------------------------------------------
bool __fastcall LogicLocalization::isLanguageEnabled(__int64 a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getBooleanValueAt(RowAt, *(a1 + 72));
}

//----- (00000000008EC53C) ----------------------------------------------------
void *__fastcall LogicLocalization::getLanguageCode(__int64 *a1, int a2)
{
  __int64 RowAt; // x0

  RowAt = CSVTable::getRowAt(*a1, a2);
  return CSVRow::getName(RowAt);
}

//----- (000000000094B198) ----------------------------------------------------
bool __fastcall LogicLocalization::hasString(_QWORD *a1, __int64 a2, int a3)
{
  void *String; // x0

  String = LogicLocalization::getString(a1, a2, a3);
  return !String::equals(String, a2);
}
