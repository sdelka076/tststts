//
// Group: LogicSoundData
// Total functions: 23
//

//----- (0000000000228F00) ----------------------------------------------------
void *__fastcall LogicSoundData::getFileName(__int64 a1, int a2)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexFileNames, a2);
}
// DA8124: using guessed type int LogicSoundData::sm_columnIndexFileNames;

//----- (0000000000235DB4) ----------------------------------------------------
bool __fastcall LogicSoundData::isBackgroundFile(__int64 a1, int a2)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexBackgroundFile, a2);
}
// E21450: using guessed type int LogicSoundData::sm_columnIndexBackgroundFile;

//----- (00000000002509B8) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getMinVolume(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMinVolume, a2);
}
// 11E3548: using guessed type int LogicSoundData::sm_columnIndexMinVolume;

//----- (00000000002C3134) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getFileNameCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicSoundData::sm_columnIndexFileNames);
}
// DA8124: using guessed type int LogicSoundData::sm_columnIndexFileNames;

//----- (000000000043BCC0) ----------------------------------------------------
bool __fastcall LogicSoundData::getLoop(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexLoop);
}
// 106531C: using guessed type int LogicSoundData::sm_columnIndexLoop;

//----- (000000000045A06C) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getNonBackgroundVariationCount(__int64 a1)
{
  int ArraySizeAt; // w0
  int v3; // w21
  int v4; // w22
  unsigned int v5; // w20
  bool BooleanValueAt; // w0

  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicSoundData::sm_columnIndexFileNames);
  if ( ArraySizeAt < 1 )
  {
    return 0;
  }
  else
  {
    v3 = ArraySizeAt;
    v4 = 0;
    v5 = 0;
    do
    {
      BooleanValueAt = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexBackgroundFile, v4++);
      v5 += !BooleanValueAt;
    }
    while ( v3 != v4 );
  }
  return v5;
}
// DA8124: using guessed type int LogicSoundData::sm_columnIndexFileNames;
// E21450: using guessed type int LogicSoundData::sm_columnIndexBackgroundFile;

//----- (000000000048DCB8) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getStartDelayMaxMs(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexStartDelayMaxMs, a2);
}
// DC17B4: using guessed type int LogicSoundData::sm_columnIndexStartDelayMaxMs;

//----- (0000000000565544) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getPadEmpyToEndMs(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexPadEmpyToEndMs);
}
// F7F350: using guessed type int LogicSoundData::sm_columnIndexPadEmpyToEndMs;

//----- (00000000005991D0) ----------------------------------------------------
// Alternative name is '_ZN14LogicSoundDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicSoundData::LogicSoundData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D5E8B8;
  return result;
}
// D5E8B8: using guessed type void (__fastcall *off_D5E8B8[2])(LogicData *__hidden this);

//----- (00000000005E5F58) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getNonBgFileIndex(__int64 a1, int a2)
{
  int ArraySizeAt; // w0
  int v5; // w22
  unsigned int v6; // w21
  int v7; // w23

  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicSoundData::sm_columnIndexFileNames);
  if ( ArraySizeAt >= 1 )
  {
    v5 = ArraySizeAt;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( !CSVRow::getBooleanValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexBackgroundFile, v6) )
      {
        if ( v7 == a2 )
          return v6;
        ++v7;
      }
      ++v6;
    }
    while ( v5 != v6 );
  }
  return 0;
}
// DA8124: using guessed type int LogicSoundData::sm_columnIndexFileNames;
// E21450: using guessed type int LogicSoundData::sm_columnIndexBackgroundFile;

//----- (000000000060172C) ----------------------------------------------------
void __fastcall LogicSoundData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicSoundData::resetStatics(Table);
  }
}

//----- (000000000065153C) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getMaxRepeatMs(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMaxRepeatMs);
}
// DB2B10: using guessed type int LogicSoundData::sm_columnIndexMaxRepeatMs;

//----- (00000000006A6A24) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getPriority(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexPriority, a2);
}
// E1D43C: using guessed type int LogicSoundData::sm_columnIndexPriority;

//----- (00000000006B93C8) ----------------------------------------------------
void *__fastcall LogicSoundData::getMovieClipFrameLabel(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMovieClipFrameLabel);
}
// DFB540: using guessed type int LogicSoundData::sm_columnIndexMovieClipFrameLabel;

//----- (00000000006BC890) ----------------------------------------------------
bool __fastcall LogicSoundData::getPlayVariationsInSequence(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexPlayVariationsInSequence);
}
// E0FE30: using guessed type int LogicSoundData::sm_columnIndexPlayVariationsInSequence;

//----- (00000000006E1C20) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getMaxPitch(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMaxPitch, a2);
}
// DD3AF4: using guessed type int LogicSoundData::sm_columnIndexMaxPitch;

//----- (000000000071B858) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getMaximumByType(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMaximumByType, a2);
}
// 1063538: using guessed type int LogicSoundData::sm_columnIndexMaximumByType;

//----- (0000000000862548) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getStartDelayMinMs(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexStartDelayMinMs, a2);
}
// DCD914: using guessed type int LogicSoundData::sm_columnIndexStartDelayMinMs;

//----- (00000000008B1E3C) ----------------------------------------------------
bool __fastcall LogicSoundData::getPlayVariationsInSequenceManualReset(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexPlayVariationsInSequenceManualReset);
}
// DFB7B0: using guessed type int LogicSoundData::sm_columnIndexPlayVariationsInSequenceManualReset;

//----- (00000000008C8584) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getMinPitch(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMinPitch, a2);
}
// DACC3C: using guessed type int LogicSoundData::sm_columnIndexMinPitch;

//----- (00000000008C8D48) ----------------------------------------------------
__int64 __fastcall LogicSoundData::getMaxVolume(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSoundData::sm_columnIndexMaxVolume, a2);
}
// DA1EDC: using guessed type int LogicSoundData::sm_columnIndexMaxVolume;

//----- (00000000008ED660) ----------------------------------------------------
void __fastcall LogicSoundData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-128h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-118h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-108h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-F8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-E8h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-D8h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-C8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-B8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-A8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-98h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-88h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-78h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-48h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-38h] BYREF
  __int64 v18; // [xsp+108h] [xbp-28h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v17, "FileNames");
  LogicSoundData::sm_columnIndexFileNames = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexFileNames) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v16, "BackgroundFile");
  LogicSoundData::sm_columnIndexBackgroundFile = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexBackgroundFile) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v15, "MinVolume");
  LogicSoundData::sm_columnIndexMinVolume = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMinVolume) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v14, "MaxVolume");
  LogicSoundData::sm_columnIndexMaxVolume = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMaxVolume) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v13, "MinPitch");
  LogicSoundData::sm_columnIndexMinPitch = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMinPitch) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v12, "MaxPitch");
  LogicSoundData::sm_columnIndexMaxPitch = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMaxPitch) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v11, "Priority");
  LogicSoundData::sm_columnIndexPriority = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexPriority) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v10, "MaximumByType");
  LogicSoundData::sm_columnIndexMaximumByType = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMaximumByType) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v9, "Loop");
  LogicSoundData::sm_columnIndexLoop = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexLoop) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v8, "PlayVariationsInSequence");
  LogicSoundData::sm_columnIndexPlayVariationsInSequence = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexPlayVariationsInSequence) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v7, "PlayVariationsInSequenceManualReset");
  LogicSoundData::sm_columnIndexPlayVariationsInSequenceManualReset = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexPlayVariationsInSequenceManualReset) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v6, "StartDelayMinMs");
  LogicSoundData::sm_columnIndexStartDelayMinMs = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexStartDelayMinMs) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v5, "StartDelayMaxMs");
  LogicSoundData::sm_columnIndexStartDelayMaxMs = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexStartDelayMaxMs) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v4, "PadEmpyToEndMs");
  LogicSoundData::sm_columnIndexPadEmpyToEndMs = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexPadEmpyToEndMs) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v3, "MaxRepeatMs");
  LogicSoundData::sm_columnIndexMaxRepeatMs = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMaxRepeatMs) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
  String::String(v2, "MovieClipFrameLabel");
  LogicSoundData::sm_columnIndexMovieClipFrameLabel = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicSoundData::sm_columnIndexMovieClipFrameLabel) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11747);
}
// DA0538: using guessed type int icu_58::PropNameData::valueMaps[1231];
// DA1EDC: using guessed type int LogicSoundData::sm_columnIndexMaxVolume;
// DA8124: using guessed type int LogicSoundData::sm_columnIndexFileNames;
// DACC3C: using guessed type int LogicSoundData::sm_columnIndexMinPitch;
// DB2B10: using guessed type int LogicSoundData::sm_columnIndexMaxRepeatMs;
// DC17B4: using guessed type int LogicSoundData::sm_columnIndexStartDelayMaxMs;
// DCD914: using guessed type int LogicSoundData::sm_columnIndexStartDelayMinMs;
// DD3AF4: using guessed type int LogicSoundData::sm_columnIndexMaxPitch;
// DFB540: using guessed type int LogicSoundData::sm_columnIndexMovieClipFrameLabel;
// DFB7B0: using guessed type int LogicSoundData::sm_columnIndexPlayVariationsInSequenceManualReset;
// E0FE30: using guessed type int LogicSoundData::sm_columnIndexPlayVariationsInSequence;
// E1D43C: using guessed type int LogicSoundData::sm_columnIndexPriority;
// E21450: using guessed type int LogicSoundData::sm_columnIndexBackgroundFile;
// F7F350: using guessed type int LogicSoundData::sm_columnIndexPadEmpyToEndMs;
// 1063538: using guessed type int LogicSoundData::sm_columnIndexMaximumByType;
// 106531C: using guessed type int LogicSoundData::sm_columnIndexLoop;
// 11E3548: using guessed type int LogicSoundData::sm_columnIndexMinVolume;

//----- (00000000009ECCDC) ----------------------------------------------------
void __fastcall LogicSoundData::~LogicSoundData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
