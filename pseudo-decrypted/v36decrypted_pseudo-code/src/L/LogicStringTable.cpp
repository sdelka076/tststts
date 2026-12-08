//
// Group: LogicStringTable
// Total functions: 17
//

//----- (00000000001A0A30) ----------------------------------------------------
__int64 __fastcall LogicStringTable::removeString(__int64 a1, __int64 a2)
{
  __int64 v2; // x22
  __int64 v3; // x23
  __int64 v6; // x21
  char v7; // w0
  __int64 v8; // x8
  __int64 result; // x0
  __int64 v10; // x21
  int RowOffset; // w0

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    return 0;
  v6 = a1 + 8;
  do
  {
    v7 = String::operator<(v3 + 32, a2);
    if ( (v7 & 1) != 0 )
      v8 = 8;
    else
      v8 = 0;
    if ( (v7 & 1) == 0 )
      v6 = v3;
    v3 = *(v3 + v8);
  }
  while ( v3 );
  if ( v6 == v2 || (String::operator<(a2, v6 + 32) & 1) != 0 )
    return 0;
  result = *(v6 + 48);
  if ( result )
  {
    v10 = *(a1 + 24);
    RowOffset = CSVRow::getRowOffset(result);
    CSVTable::removeRow(v10, RowOffset);
    LogicMap<CSVRow *>::remove(a1, a2);
    return 1;
  }
  return result;
}

//----- (00000000001B66F8) ----------------------------------------------------
_QWORD *__fastcall LogicStringTable::getString(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // x21
  _QWORD *v4; // x22
  _QWORD *v7; // x23
  char v8; // w0
  __int64 v9; // x8
  _QWORD *ValueAt; // x21
  _QWORD *v12; // x23
  _QWORD *v13; // x22
  char v14; // w0
  __int64 v15; // x8
  __int64 v16; // x20
  char v17; // w23
  char v18; // w22
  _QWORD v19[2]; // [xsp+0h] [xbp-70h] BYREF
  int v20[4]; // [xsp+10h] [xbp-60h] BYREF
  int v21[4]; // [xsp+20h] [xbp-50h] BYREF
  int v22[4]; // [xsp+30h] [xbp-40h] BYREF

  v3 = (a1 + 8);
  v4 = *(a1 + 8);
  if ( !v4 )
    goto LABEL_11;
  v7 = (a1 + 8);
  do
  {
    v8 = String::operator<((v4 + 4), a2);
    v9 = (v8 & 1) != 0;
    if ( (v8 & 1) == 0 )
      v7 = v4;
    v4 = v4[v9];
  }
  while ( v4 );
  if ( v7 == v3 || (String::operator<(a2, (v7 + 4)) & 1) != 0 )
  {
LABEL_11:
    operator+("Can't find TID: ", a2, v19);
    Debugger::warning();
    String::~String(v19);
    ValueAt = s_tempTIDNotFound;
    String::operator=(s_tempTIDNotFound, a2);
    return ValueAt;
  }
  v12 = *v3;
  if ( !*v3 )
    goto LABEL_23;
  v13 = v3;
  do
  {
    v14 = String::operator<((v12 + 4), a2);
    v15 = (v14 & 1) != 0;
    if ( (v14 & 1) == 0 )
      v13 = v12;
    v12 = v12[v15];
  }
  while ( v12 );
  if ( v13 == v3 || (String::operator<(a2, (v13 + 4)) & 1) != 0 )
LABEL_23:
    v16 = 0;
  else
    v16 = v13[6];
  ValueAt = CSVRow::getValueAt(v16, a3, 0);
  v17 = String::contains(ValueAt, &CSV_LINE_BREAK);
  v18 = String::contains(ValueAt, &CSV_QUOTE);
  if ( (v17 & 1) != 0 || (v18 & 1) != 0 )
  {
    String::String(v22);
    if ( (v17 & 1) != 0 )
    {
      String::replace(ValueAt, &CSV_LINE_BREAK, &LINE_BREAK, v21);
      String::operator=(v22, v21);
      String::~String(v21);
      if ( (v18 & 1) == 0 )
        goto LABEL_32;
    }
    else
    {
      String::operator=(v22, ValueAt);
      if ( (v18 & 1) == 0 )
      {
LABEL_32:
        CSVRow::setStringValueAt(v16, v22, a3, 0);
        ValueAt = CSVRow::getValueAt(v16, a3, 0);
        String::~String(v22);
        return ValueAt;
      }
    }
    String::replace(v22, &CSV_QUOTE, &QUOTE, v20);
    String::operator=(v22, v20);
    String::~String(v20);
    goto LABEL_32;
  }
  return ValueAt;
}
// 11F70F0: using guessed type _QWORD s_tempTIDNotFound[2];

//----- (00000000001B7258) ----------------------------------------------------
__int64 __fastcall LogicStringTable::getLanguageCode(__int64 a1, int a2)
{
  return CSVTable::getColumnName(*(a1 + 24), a2);
}

//----- (00000000001B9950) ----------------------------------------------------
__int64 __fastcall LogicStringTable::getCSVTableColumnCount(__int64 a1)
{
  return CSVTable::getColumnCount(*(a1 + 24));
}

//----- (00000000001BE320) ----------------------------------------------------
void LogicStringTable::destructInstance()
{
  _QWORD *v0; // x19
  _QWORD *v1; // x21
  void *v2; // x19

  v0 = LogicStringTable::sm_pInstance;
  if ( LogicStringTable::sm_pInstance )
  {
    v1 = (LogicStringTable::sm_pInstance + 8);
    std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
      LogicStringTable::sm_pInstance,
      *(LogicStringTable::sm_pInstance + 8));
    *v0 = v1;
    v0[2] = 0;
    v0[3] = 0;
    *v1 = 0;
    v2 = LogicStringTable::sm_pInstance;
    if ( LogicStringTable::sm_pInstance )
    {
      std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
        LogicStringTable::sm_pInstance,
        *(LogicStringTable::sm_pInstance + 8));
      ___ZdlPv(v2);
    }
    LogicStringTable::sm_pInstance = 0;
  }
}
// 11EEDE0: using guessed type __int64 LogicStringTable::sm_pInstance;

//----- (00000000002368C8) ----------------------------------------------------
__int64 __fastcall LogicStringTable::getLangColumn(__int64 a1, __int64 a2)
{
  unsigned int ColumnIndexByName; // w19
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  ColumnIndexByName = CSVTable::getColumnIndexByName(*(a1 + 24), a2);
  if ( ColumnIndexByName == -1 )
  {
    operator+("Can't find language: ", a2, v5);
    Debugger::warning();
    String::~String(v5);
  }
  return ColumnIndexByName;
}

//----- (00000000002C2A28) ----------------------------------------------------
void __fastcall LogicStringTable::patch(__int64 ***a1, __int64 a2)
{
  int RowCount; // w0
  int v5; // w21
  int v6; // w22
  __int64 ***v7; // x26
  __int64 RowAt; // x24
  void *ValueAt; // x0
  __int64 ***v10; // x23
  __int64 v11; // x25
  __int64 ***v12; // x28
  char v13; // w0
  __int64 v14; // x8
  __int64 v15; // [xsp+8h] [xbp-58h] BYREF

  if ( LogicStringTable::sm_pInstance )
  {
    RowCount = CSVTable::getRowCount(a2);
    if ( RowCount >= 1 )
    {
      v5 = RowCount;
      v6 = 0;
      v7 = a1 + 1;
      do
      {
        RowAt = CSVTable::getRowAt(a2, v6);
        ValueAt = CSVRow::getValueAt(RowAt, 0);
        v10 = *v7;
        v11 = ValueAt;
        if ( *v7 )
        {
          v12 = a1 + 1;
          do
          {
            v13 = String::operator<((v10 + 4), v11);
            v14 = (v13 & 1) != 0;
            if ( (v13 & 1) == 0 )
              v12 = v10;
            v10 = v10[v14];
          }
          while ( v10 );
          if ( v12 != v7 && (String::operator<(v11, (v12 + 4)) & 1) == 0 )
            LogicMap<CSVRow *>::remove(a1, v11);
        }
        v15 = v11;
        ++v6;
        std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
          a1,
          v11,
          &ZNSt6__ndk1L19piecewise_constructE_11897,
          &v15)[6] = RowAt;
      }
      while ( v6 != v5 );
    }
  }
  else
  {
    Debugger::warning();
  }
}
// 11EEDE0: using guessed type __int64 LogicStringTable::sm_pInstance;

//----- (00000000003EB9CC) ----------------------------------------------------
bool __fastcall LogicStringTable::hasString(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x22
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x8

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    goto LABEL_11;
  v5 = a1 + 8;
  do
  {
    v6 = String::operator<(v3 + 32, a2);
    if ( (v6 & 1) != 0 )
      v7 = 8;
    else
      v7 = 0;
    if ( (v6 & 1) == 0 )
      v5 = v3;
    v3 = *(v3 + v7);
  }
  while ( v3 );
  if ( v5 == v2 || (String::operator<(a2, v5 + 32) & 1) != 0 )
LABEL_11:
    v5 = v2;
  return v5 != v2;
}

//----- (000000000045DA84) ----------------------------------------------------
__int64 LogicStringTable::getInstance()
{
  return LogicStringTable::sm_pInstance;
}
// 11EEDE0: using guessed type __int64 LogicStringTable::sm_pInstance;

//----- (00000000004691D4) ----------------------------------------------------
void __fastcall LogicStringTable::destruct(__int64 a1)
{
  _QWORD *v1; // x20

  v1 = (a1 + 8);
  std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
    a1,
    *(a1 + 8));
  *a1 = v1;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *v1 = 0;
}

//----- (0000000000568488) ----------------------------------------------------
__int64 __fastcall LogicStringTable::setString(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x23
  int v4; // w22
  __int64 v8; // x25
  __int64 v9; // x22
  char v10; // w0
  __int64 v11; // x8
  __int64 result; // x0
  __int64 *Row; // x22
  int v14; // w23
  __int64 v15; // x21
  __int64 v16; // x20
  _BYTE v17[16]; // [xsp+0h] [xbp-60h] BYREF
  __int64 v18; // [xsp+18h] [xbp-48h] BYREF

  v3 = *(a1 + 24);
  v4 = *(a3 + 12);
  if ( v4 > CSVTable::getColumnCount(v3) )
    Debugger::error(&str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13017);
  v8 = *(a1 + 8);
  if ( !v8 )
    goto LABEL_14;
  v9 = a1 + 8;
  do
  {
    v10 = String::operator<(v8 + 32, a2);
    if ( (v10 & 1) != 0 )
      v11 = 8;
    else
      v11 = 0;
    if ( (v10 & 1) == 0 )
      v9 = v8;
    v8 = *(v8 + v11);
  }
  while ( v8 );
  if ( v9 == a1 + 8 || (result = String::operator<(a2, v9 + 32), (result & 1) != 0) || (Row = *(v9 + 48)) == 0 )
  {
LABEL_14:
    Row = CSVTable::createRow(v3);
    CSVRow::setStringValueAt(Row, a2, 0, 0);
    if ( CSVRow::getColumnCount(Row) >= 2 )
    {
      v14 = 1;
      do
      {
        String::String(v17, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13017);
        CSVRow::setStringValueAt(Row, v17, v14, 0);
        String::~String(v17);
        ++v14;
      }
      while ( v14 < CSVRow::getColumnCount(Row) );
    }
    v18 = a2;
    result = std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
               a1,
               a2,
               &ZNSt6__ndk1L19piecewise_constructE_11897,
               &v18);
    *(result + 48) = Row;
  }
  if ( *(a3 + 12) >= 1 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      result = CSVRow::setStringValueAt(Row, *a3 + v15, ++v16, 0);
      v15 += 16;
    }
    while ( v16 < *(a3 + 12) );
  }
  return result;
}

//----- (0000000000620E58) ----------------------------------------------------
__int64 __fastcall LogicStringTable::getLangColumnIgnoreCase(__int64 a1, __int64 a2)
{
  unsigned int ColumnCount; // w20
  __int64 ColumnName; // x0

  ColumnCount = CSVTable::getColumnCount(*(a1 + 24));
  while ( --ColumnCount >= 1 )
  {
    ColumnName = CSVTable::getColumnName(*(a1 + 24), ColumnCount);
    if ( String::equalsIgnoreCase(ColumnName, a2) )
      return ColumnCount;
  }
  return -1;
}

//----- (00000000006650F8) ----------------------------------------------------
void __fastcall LogicStringTable::setString(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // x0
  __int64 v7; // x9
  char *v8; // x19
  __int64 v9; // x20
  char *v10; // x21
  void *v11; // [xsp+0h] [xbp-30h] BYREF
  __int64 v12; // [xsp+8h] [xbp-28h]

  v11 = 0;
  LogicArrayList<String>::ensureCapacity(&v11, 5);
  v6 = v11 + 16 * SHIDWORD(v12);
  ++HIDWORD(v12);
  String::operator=(v6, a3);
  LogicStringTable::setString(a1, a2, &v11);
  if ( v11 )
  {
    v8 = v11 - 8;
    v7 = *(v11 - 1);
    if ( v7 )
    {
      v9 = 16 * v7;
      v10 = v11 - 16;
      do
      {
        String::~String(&v10[v9]);
        v9 -= 16;
      }
      while ( v9 );
    }
    ___ZdaPv(v8);
  }
}

//----- (0000000000689714) ----------------------------------------------------
__int64 __fastcall LogicStringTable::performTextPatchUpdate(__int64 result, _DWORD *a2)
{
  __int64 v2; // x19
  __int64 JSONArray; // x22
  int v4; // w23
  _QWORD *v5; // x20
  __int64 v6; // x27
  __int64 v7; // x26
  __int64 v8; // x26
  int IntValue; // w0
  __int64 ColumnName; // x0
  __int64 JSONObject; // x26
  __int64 JSONString; // x27
  __int64 StringReference; // x0
  _QWORD *v14; // x28
  __int64 v15; // x27
  _QWORD *v16; // x21
  char v17; // w0
  __int64 v18; // x8
  _QWORD *v19; // x21
  _QWORD *v20; // x28
  char v21; // w0
  __int64 v22; // x8
  __int64 JSONNumber; // [xsp+0h] [xbp-A0h]
  __int64 v24; // [xsp+8h] [xbp-98h]
  _BYTE v25[16]; // [xsp+10h] [xbp-90h] BYREF
  _BYTE v26[16]; // [xsp+20h] [xbp-80h] BYREF
  _BYTE v27[16]; // [xsp+30h] [xbp-70h] BYREF
  _BYTE v28[16]; // [xsp+40h] [xbp-60h] BYREF

  v24 = result;
  if ( LogicStringTable::sm_pInstance )
  {
    result = LogicJSONParser::parseJSONObject(a2);
    if ( result )
    {
      v2 = result;
      String::String(v28, "languageColumn");
      JSONNumber = LogicJSONObject::getJSONNumber(v2, v28);
      String::~String(v28);
      String::String(v27, "updates");
      JSONArray = LogicJSONObject::getJSONArray(v2, v27);
      String::~String(v27);
      if ( LogicJSONArray::size(JSONArray) >= 1 )
      {
        v4 = 0;
        v5 = (v24 + 8);
        do
        {
          JSONObject = LogicJSONArray::getJSONObject(JSONArray, v4);
          String::String(v26, "tid");
          JSONString = LogicJSONObject::getJSONString(JSONObject, v26);
          String::~String(v26);
          StringReference = LogicJSONString::getStringReference(JSONString);
          v14 = *v5;
          if ( *v5 )
          {
            v15 = StringReference;
            v16 = (v24 + 8);
            do
            {
              v17 = String::operator<((v14 + 4), v15);
              v18 = (v17 & 1) != 0;
              if ( (v17 & 1) == 0 )
                v16 = v14;
              v14 = v14[v18];
            }
            while ( v14 );
            if ( v16 != v5 && (String::operator<(v15, (v16 + 4)) & 1) == 0 )
            {
              v19 = *v5;
              if ( !*v5 )
                goto LABEL_5;
              v20 = (v24 + 8);
              do
              {
                v21 = String::operator<((v19 + 4), v15);
                v22 = (v21 & 1) != 0;
                if ( (v21 & 1) == 0 )
                  v20 = v19;
                v19 = v19[v22];
              }
              while ( v19 );
              if ( v20 == v5 || (String::operator<(v15, (v20 + 4)) & 1) != 0 )
LABEL_5:
                v6 = 0;
              else
                v6 = v20[6];
              String::String(v25, "value");
              v7 = LogicJSONObject::getJSONString(JSONObject, v25);
              String::~String(v25);
              v8 = LogicJSONString::getStringReference(v7);
              IntValue = LogicJSONNumber::getIntValue(JSONNumber);
              ColumnName = CSVTable::getColumnName(*(v24 + 24), IntValue);
              CSVRow::setStringValue(v6, v8, ColumnName, 0);
            }
          }
          ++v4;
        }
        while ( v4 < LogicJSONArray::size(JSONArray) );
      }
      (*(*v2 + 16LL))(v2);
      return (*(*v2 + 8LL))(v2);
    }
  }
  return result;
}
// 11EEDE0: using guessed type __int64 LogicStringTable::sm_pInstance;

//----- (00000000006B99FC) ----------------------------------------------------
__int64 __fastcall LogicStringTable::getCSVTable(__int64 a1)
{
  return *(a1 + 24);
}

//----- (00000000007F1B94) ----------------------------------------------------
// Alternative name is '_ZN16LogicStringTableC1EP8CSVTable'
void __fastcall LogicStringTable::LogicStringTable(__int64 a1, __int64 a2)
{
  __int64 v2; // x26
  int RowCount; // w0
  int v5; // w20
  int i; // w21
  __int64 RowAt; // x24
  void *ValueAt; // x0
  __int64 v9; // x23
  __int64 v10; // x25
  __int64 v11; // x28
  char v12; // w0
  __int64 v13; // x8
  _QWORD v14[2]; // [xsp+0h] [xbp-70h] BYREF
  __int64 v15; // [xsp+18h] [xbp-58h] BYREF

  *(a1 + 16) = 0;
  *(a1 + 24) = a2;
  *(a1 + 8) = 0;
  v2 = a1 + 8;
  *a1 = a1 + 8;
  RowCount = CSVTable::getRowCount(a2);
  if ( RowCount >= 1 )
  {
    v5 = RowCount;
    for ( i = 0; i != v5; ++i )
    {
      RowAt = CSVTable::getRowAt(*(a1 + 24), i);
      ValueAt = CSVRow::getValueAt(RowAt, 0);
      v9 = *(a1 + 8);
      v10 = ValueAt;
      if ( !v9 )
        goto LABEL_3;
      v11 = v2;
      do
      {
        v12 = String::operator<(v9 + 32, v10);
        if ( (v12 & 1) != 0 )
          v13 = 8;
        else
          v13 = 0;
        if ( (v12 & 1) == 0 )
          v11 = v9;
        v9 = *(v9 + v13);
      }
      while ( v9 );
      if ( v11 == v2 || (String::operator<(v10, v11 + 32) & 1) != 0 )
      {
LABEL_3:
        v15 = v10;
        std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
          a1,
          v10,
          &ZNSt6__ndk1L19piecewise_constructE_11897,
          &v15)[6] = RowAt;
      }
      else
      {
        operator+("duplicate TID: ", v10, v14);
        Debugger::warning();
        String::~String(v14);
      }
    }
  }
}

//----- (00000000008F23EC) ----------------------------------------------------
void __fastcall LogicStringTable::createInstance(__int64 a1)
{
  _QWORD *v2; // x20
  void *v3; // x20
  __int64 v4; // x20

  if ( LogicStringTable::sm_pInstance )
  {
    Debugger::warning();
    v2 = LogicStringTable::sm_pInstance;
    if ( LogicStringTable::sm_pInstance )
    {
      std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
        LogicStringTable::sm_pInstance,
        *(LogicStringTable::sm_pInstance + 8));
      *v2 = v2 + 1;
      v2[2] = 0;
      v2[3] = 0;
      v2[1] = 0;
      v3 = LogicStringTable::sm_pInstance;
      if ( LogicStringTable::sm_pInstance )
      {
        std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
          LogicStringTable::sm_pInstance,
          *(LogicStringTable::sm_pInstance + 8));
        ___ZdlPv(v3);
      }
      LogicStringTable::sm_pInstance = 0;
    }
  }
  v4 = ___Znwm(0x20u);
  LogicStringTable::LogicStringTable(v4, a1);
  LogicStringTable::sm_pInstance = v4;
}
// 11EEDE0: using guessed type __int64 LogicStringTable::sm_pInstance;
