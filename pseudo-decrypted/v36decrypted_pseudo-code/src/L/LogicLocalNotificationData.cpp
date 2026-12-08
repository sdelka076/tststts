//
// Group: LogicLocalNotificationData
// Total functions: 15
//

//----- (00000000001BA318) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::getNumTexts(__int64 a1)
{
  return *(a1 + 100);
}

//----- (00000000001BBF1C) ----------------------------------------------------
bool __fastcall LogicLocalNotificationData::getAutoAdd(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexAutoAdd);
}
// DFB750: using guessed type int LogicLocalNotificationData::sm_columnIndexAutoAdd;

//----- (0000000000271020) ----------------------------------------------------
bool __fastcall LogicLocalNotificationData::getIsRegularEventRefresh(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexIsRegularEventRefresh);
}
// DF7E8C: using guessed type int LogicLocalNotificationData::sm_columnIndexIsRegularEventRefresh;

//----- (00000000002D2568) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  int LongestArraySize; // w0
  __int64 result; // x0
  int v5; // w21
  __int64 v6; // x9
  void *ValueAt; // x0
  int v8; // w8
  __int64 v9; // x22
  int v10; // w8
  int v11; // w1

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicLocalNotificationData::resetStatics(Table);
  }
  LongestArraySize = CSVRow::getLongestArraySize(*(a1 + 8));
  LogicArrayList<String>::ensureCapacity(a1 + 88, LongestArraySize);
  result = CSVRow::getLongestArraySize(*(a1 + 8));
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexNotificationText, v5);
      v8 = *(a1 + 100);
      v9 = ValueAt;
      if ( v8 == *(a1 + 96) )
      {
        v10 = 2 * v8;
        if ( v10 )
          v11 = v10;
        else
          v11 = 5;
        LogicArrayList<String>::ensureCapacity(a1 + 88, v11);
        v8 = *(a1 + 100);
      }
      v6 = *(a1 + 88);
      *(a1 + 100) = v8 + 1;
      String::operator=(v6 + 16LL * v8, v9);
      ++v5;
      result = CSVRow::getLongestArraySize(*(a1 + 8));
    }
    while ( v5 < result );
  }
  return result;
}
// 1064500: using guessed type int LogicLocalNotificationData::sm_columnIndexNotificationText;

//----- (00000000004632C0) ----------------------------------------------------
bool __fastcall LogicLocalNotificationData::getDontCompare(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexDontCompare);
}
// DC22CC: using guessed type int LogicLocalNotificationData::sm_columnIndexDontCompare;

//----- (00000000006BDD64) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::getCheckRangeMins(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexCheckRangeMins);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071978: using guessed type int LogicLocalNotificationData::sm_columnIndexCheckRangeMins;

//----- (000000000072FA0C) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::getTimeOffsetMins(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexTimeOffsetMins);
}
// DCCCE0: using guessed type int LogicLocalNotificationData::sm_columnIndexTimeOffsetMins;

//----- (0000000000765E6C) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::getNotificationText(__int64 a1, int a2)
{
  if ( a2 < 0 || *(a1 + 100) - 1 <= a2 )
    a2 = 0;
  return *(a1 + 88) + 16LL * a2;
}

//----- (00000000007C0ADC) ----------------------------------------------------
// Alternative name is '_ZN26LogicLocalNotificationDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicLocalNotificationData::LogicLocalNotificationData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D34FD0;
  a1[11] = 0;
  a1[12] = 0;
  return result;
}
// D34FD0: using guessed type void (__fastcall *off_D34FD0[2])(LogicLocalNotificationData *__hidden this);

//----- (000000000086E298) ----------------------------------------------------
void __fastcall LogicLocalNotificationData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-98h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-48h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-38h] BYREF
  __int64 v10; // [xsp+88h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v9, "Priority");
  LogicLocalNotificationData::sm_columnIndexPriority = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexPriority) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
  String::String(v8, "NotificationText");
  LogicLocalNotificationData::sm_columnIndexNotificationText = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  String::String(v7, "IsRegularEventRefresh");
  LogicLocalNotificationData::sm_columnIndexIsRegularEventRefresh = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexIsRegularEventRefresh) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
  String::String(v6, "DontCompare");
  LogicLocalNotificationData::sm_columnIndexDontCompare = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexDontCompare) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
  String::String(v5, "AutoAdd");
  LogicLocalNotificationData::sm_columnIndexAutoAdd = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexAutoAdd) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
  String::String(v4, "TimeOffsetMins");
  LogicLocalNotificationData::sm_columnIndexTimeOffsetMins = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexTimeOffsetMins) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
  String::String(v3, "MaxRandomTimeOffsetMins");
  LogicLocalNotificationData::sm_columnIndexMaxRandomTimeOffsetMins = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexMaxRandomTimeOffsetMins) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
  String::String(v2, "CheckRangeMins");
  LogicLocalNotificationData::sm_columnIndexCheckRangeMins = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicLocalNotificationData::sm_columnIndexCheckRangeMins) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11076);
}
// DC22CC: using guessed type int LogicLocalNotificationData::sm_columnIndexDontCompare;
// DCCCE0: using guessed type int LogicLocalNotificationData::sm_columnIndexTimeOffsetMins;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEC8C: using guessed type int LogicLocalNotificationData::sm_columnIndexPriority;
// DF777C: using guessed type int LogicLocalNotificationData::sm_columnIndexMaxRandomTimeOffsetMins;
// DF7E8C: using guessed type int LogicLocalNotificationData::sm_columnIndexIsRegularEventRefresh;
// DFB750: using guessed type int LogicLocalNotificationData::sm_columnIndexAutoAdd;
// 1064500: using guessed type int LogicLocalNotificationData::sm_columnIndexNotificationText;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 1071978: using guessed type int LogicLocalNotificationData::sm_columnIndexCheckRangeMins;

//----- (000000000088A540) ----------------------------------------------------
void __fastcall LogicLocalNotificationData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 100) = 0;
}

//----- (00000000008A96D8) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::getPriority(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexPriority);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEC8C: using guessed type int LogicLocalNotificationData::sm_columnIndexPriority;

//----- (000000000095B57C) ----------------------------------------------------
__int64 __fastcall LogicLocalNotificationData::getMaxRandomTimeOffsetMins(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicLocalNotificationData::sm_columnIndexMaxRandomTimeOffsetMins);
}
// DF777C: using guessed type int LogicLocalNotificationData::sm_columnIndexMaxRandomTimeOffsetMins;

//----- (00000000009B4D98) ----------------------------------------------------
void __fastcall LogicLocalNotificationData::~LogicLocalNotificationData(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23

  *a1 = off_D34FD0;
  v2 = a1 + 11;
  v1 = a1[11];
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
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D34FD0: using guessed type void (__fastcall *off_D34FD0[2])(LogicLocalNotificationData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (00000000009B8588) ----------------------------------------------------
void __fastcall LogicLocalNotificationData::~LogicLocalNotificationData(_QWORD *a1)
{
  __int64 v1; // x8
  _QWORD *v2; // x21
  __int64 v4; // x9
  void *v5; // x20
  __int64 v6; // x22
  __int64 v7; // x23

  *a1 = off_D34FD0;
  v2 = a1 + 11;
  v1 = a1[11];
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
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D34FD0: using guessed type void (__fastcall *off_D34FD0[2])(LogicLocalNotificationData *__hidden this);
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
