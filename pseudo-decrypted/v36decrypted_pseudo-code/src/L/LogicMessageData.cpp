//
// Group: LogicMessageData
// Total functions: 12
//

//----- (000000000019470C) ----------------------------------------------------
bool __fastcall LogicMessageData::isEnabled(__int64 a1)
{
  return !CSVRow::getBooleanValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexDisabled);
}
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 10690EC: using guessed type int LogicMessageData::sm_columnIndexDisabled;

//----- (000000000028994C) ----------------------------------------------------
__int64 __fastcall LogicMessageData::getQuickEmojiType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexQuickEmojiType);
}
// E1CF0C: using guessed type int LogicMessageData::sm_columnIndexQuickEmojiType;

//----- (00000000003FED30) ----------------------------------------------------
// Alternative name is '_ZN16LogicMessageDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicMessageData::LogicMessageData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D36218;
  return result;
}
// D36218: using guessed type void (__fastcall *off_D36218[2])(LogicData *__hidden this);

//----- (000000000040B188) ----------------------------------------------------
__int64 __fastcall LogicMessageData::getMessageType(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexMessageType);
}
// DD442C: using guessed type int LogicMessageData::sm_columnIndexMessageType;

//----- (0000000000447E54) ----------------------------------------------------
void __fastcall LogicMessageData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicMessageData::resetStatics(Table);
  }
}

//----- (00000000005436AC) ----------------------------------------------------
void *__fastcall LogicMessageData::getFileName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexFileName);
}
// DCB39C: using guessed type int LogicMessageData::sm_columnIndexFileName;

//----- (000000000055E8F8) ----------------------------------------------------
__int64 __fastcall LogicMessageData::getSortPriority(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexSortPriority);
}
// 1067BDC: using guessed type int LogicMessageData::sm_columnIndexSortPriority;

//----- (000000000065E1CC) ----------------------------------------------------
void *__fastcall LogicMessageData::getBubbleOverrideTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexBubbleOverrideTID);
}
// F7D644: using guessed type int LogicMessageData::sm_columnIndexBubbleOverrideTID;

//----- (0000000000760134) ----------------------------------------------------
void *__fastcall LogicMessageData::getExportName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexExportName);
}
// D9FADC: using guessed type int LogicMessageData::sm_columnIndexExportName;

//----- (0000000000765700) ----------------------------------------------------
void __fastcall LogicMessageData::resetStatics(__int64 a1)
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
  String::String(v9, "Disabled");
  LogicMessageData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v8, "MessageType");
  LogicMessageData::sm_columnIndexMessageType = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexMessageType) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v7, "FileName");
  LogicMessageData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexFileName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v6, "ExportName");
  LogicMessageData::sm_columnIndexExportName = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexExportName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v5, "QuickEmojiType");
  LogicMessageData::sm_columnIndexQuickEmojiType = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexQuickEmojiType) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v4, "SortPriority");
  LogicMessageData::sm_columnIndexSortPriority = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexSortPriority) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v3, "BubbleOverrideTID");
  LogicMessageData::sm_columnIndexBubbleOverrideTID = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexBubbleOverrideTID) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
  String::String(v2, "AgeGated");
  LogicMessageData::sm_columnIndexAgeGated = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicMessageData::sm_columnIndexAgeGated) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11219);
}
// D9FADC: using guessed type int LogicMessageData::sm_columnIndexExportName;
// DCB39C: using guessed type int LogicMessageData::sm_columnIndexFileName;
// DD442C: using guessed type int LogicMessageData::sm_columnIndexMessageType;
// E18DB4: using guessed type int LogicMessageData::sm_columnIndexAgeGated;
// E1CF0C: using guessed type int LogicMessageData::sm_columnIndexQuickEmojiType;
// F7D644: using guessed type int LogicMessageData::sm_columnIndexBubbleOverrideTID;
// 1067BDC: using guessed type int LogicMessageData::sm_columnIndexSortPriority;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 10690EC: using guessed type int LogicMessageData::sm_columnIndexDisabled;

//----- (00000000008A4E3C) ----------------------------------------------------
bool __fastcall LogicMessageData::isAgeGated(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicMessageData::sm_columnIndexAgeGated);
}
// E18DB4: using guessed type int LogicMessageData::sm_columnIndexAgeGated;

//----- (0000000000A2452C) ----------------------------------------------------
void __fastcall LogicMessageData::~LogicMessageData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
