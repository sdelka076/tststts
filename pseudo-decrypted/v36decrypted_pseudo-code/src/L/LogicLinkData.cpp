//
// Group: LogicLinkData
// Total functions: 7
//

//----- (000000000026699C) ----------------------------------------------------
__int64 __fastcall LogicLinkData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  int LongestArraySize; // w0
  int v4; // w21
  __int64 v5; // x9
  void *ValueAt; // x0
  int v7; // w8
  __int64 v8; // x22
  int v9; // w8
  int v10; // w1
  int v11; // w0
  __int64 result; // x0
  int v13; // w21
  __int64 v14; // x9
  void *v15; // x0
  int v16; // w8
  __int64 v17; // x22
  int v18; // w8
  int v19; // w1

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicLinkData::resetStatics(Table);
  }
  LongestArraySize = CSVRow::getLongestArraySize(*(a1 + 8));
  LogicArrayList<String>::ensureCapacity(a1 + 88, LongestArraySize);
  if ( CSVRow::getLongestArraySize(*(a1 + 8)) >= 1 )
  {
    v4 = 0;
    do
    {
      ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicLinkData::sm_columnIndexURLs, v4);
      v7 = *(a1 + 100);
      v8 = ValueAt;
      if ( v7 == *(a1 + 96) )
      {
        v9 = 2 * v7;
        if ( v9 )
          v10 = v9;
        else
          v10 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 88, v10);
        v7 = *(a1 + 100);
      }
      v5 = *(a1 + 88);
      *(a1 + 100) = v7 + 1;
      String::operator=(v5 + 16LL * v7, v8);
      ++v4;
    }
    while ( v4 < CSVRow::getLongestArraySize(*(a1 + 8)) );
  }
  v11 = CSVRow::getLongestArraySize(*(a1 + 8));
  LogicArrayList<String>::ensureCapacity(a1 + 104, v11);
  result = CSVRow::getLongestArraySize(*(a1 + 8));
  if ( result >= 1 )
  {
    v13 = 0;
    do
    {
      v15 = CSVRow::getValueAt(*(a1 + 8), LogicLinkData::sm_columnIndexLanguages, v13);
      v16 = *(a1 + 116);
      v17 = v15;
      if ( v16 == *(a1 + 112) )
      {
        v18 = 2 * v16;
        if ( v18 )
          v19 = v18;
        else
          v19 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 104, v19);
        v16 = *(a1 + 116);
      }
      v14 = *(a1 + 104);
      *(a1 + 116) = v16 + 1;
      String::operator=(v14 + 16LL * v16, v17);
      ++v13;
      result = CSVRow::getLongestArraySize(*(a1 + 8));
    }
    while ( v13 < result );
  }
  return result;
}
// DFEFF4: using guessed type int LogicLinkData::sm_columnIndexLanguages;
// F7BD14: using guessed type int LogicLinkData::sm_columnIndexURLs;

//----- (00000000002B5934) ----------------------------------------------------
// Alternative name is '_ZN13LogicLinkDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicLinkData::LogicLinkData(__int64 a1, __int64 a2, __int64 a3)
{
  long double result; // q0

  LogicData::LogicData(a1, a2, a3);
  *a1 = off_D5DA70;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *&result = 0u;
  return result;
}
// D5DA70: using guessed type void (__fastcall *off_D5DA70[2])(LogicLinkData *__hidden this);

//----- (0000000000317298) ----------------------------------------------------
void __fastcall LogicLinkData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 100) = 0;
  *(a1 + 116) = 0;
}

//----- (000000000032A164) ----------------------------------------------------
char *__usercall LogicLinkData::getLinkByLanguage@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 v6; // x22
  __int64 v7; // x23
  bool v8; // w0
  __int64 v9; // x8

  if ( *(a1 + 100) < 1 )
    return String::String(a3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11073);
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = String::equals(*(a1 + 104) + v6, a2);
    v9 = *(a1 + 100);
    if ( v8 && v7 < v9 )
      break;
    ++v7;
    v6 += 16;
    if ( v7 >= v9 )
      return String::String(a3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11073);
  }
  return String::String(a3, *(a1 + 88) + v6);
}

//----- (000000000086D3E0) ----------------------------------------------------
void __fastcall LogicLinkData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v4; // [xsp+28h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v3, "URL");
  LogicLinkData::sm_columnIndexURLs = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicLinkData::sm_columnIndexURLs) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11073);
  String::String(v2, "Language");
  LogicLinkData::sm_columnIndexLanguages = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicLinkData::sm_columnIndexLanguages) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11073);
}
// DFEFF4: using guessed type int LogicLinkData::sm_columnIndexLanguages;
// F7BD14: using guessed type int LogicLinkData::sm_columnIndexURLs;

//----- (00000000009F6F88) ----------------------------------------------------
void __fastcall LogicLinkData::~LogicLinkData(_QWORD *a1)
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

  *a1 = off_D5DA70;
  v2 = a1 + 13;
  v1 = a1[13];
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
  v8 = a1[11];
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
  a1[11] = 0;
  a1[12] = 0;
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
// D5DA70: using guessed type void (__fastcall *off_D5DA70[2])(LogicLinkData *__hidden this);

//----- (0000000000A4760C) ----------------------------------------------------
void __fastcall LogicLinkData::~LogicLinkData(_QWORD *a1)
{
  LogicLinkData::~LogicLinkData(a1);
  ___ZdlPv(a1);
}
