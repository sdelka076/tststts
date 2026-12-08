//
// Group: LogicMusicData
// Total functions: 17
//

//----- (000000000028FDDC) ----------------------------------------------------
void *__fastcall LogicMusicData::getMovieClipFrameLabel(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexMovieClipFrameLabel);
}
// 106217C: using guessed type int LogicMusicData::sm_columnIndexMovieClipFrameLabel;

//----- (00000000002E58C0) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getDurationSeconds(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexDurationSec, a2);
}
// DF18F0: using guessed type int LogicMusicData::sm_columnIndexDurationSec;

//----- (000000000041F35C) ----------------------------------------------------
void __fastcall LogicMusicData::destruct(__int64 a1)
{
  LogicData::destruct(a1);
  *(a1 + 88) = 0;
}

//----- (000000000047D5B8) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getFadeOutTimeSeconds(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexFadeOutTimeSec, a2);
}
// E0C11C: using guessed type int LogicMusicData::sm_columnIndexFadeOutTimeSec;

//----- (0000000000507FA4) ----------------------------------------------------
void __fastcall LogicMusicData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  __int64 v3; // x20
  void *Value; // x0
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicMusicData::resetStatics(Table);
  }
  v3 = *(a1 + 8);
  String::String(v5, "FallBackMusic");
  Value = CSVRow::getValue(v3, v5, 0);
  *(a1 + 88) = LogicDataTables::getMusicByName(Value, a1);
  String::~String(v5);
}

//----- (0000000000564704) ----------------------------------------------------
void __fastcall LogicMusicData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v11; // [xsp+98h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "Disabled");
  LogicMusicData::sm_columnIndexDisabled = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexDisabled) != 2 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v9, "FileName");
  LogicMusicData::sm_columnIndexFileName = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexFileName) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v8, "BackgroundFile");
  LogicMusicData::sm_columnIndexBackgroundFile = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexBackgroundFile) != 2 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v7, "Volume");
  LogicMusicData::sm_columnIndexVolume = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexVolume) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v6, "Loop");
  LogicMusicData::sm_columnIndexLoop = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexLoop) != 2 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v5, "PlayCount");
  LogicMusicData::sm_columnIndexPlayCount = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexPlayCount) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v4, "FadeOutTimeSec");
  LogicMusicData::sm_columnIndexFadeOutTimeSec = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexFadeOutTimeSec) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v3, "DurationSec");
  LogicMusicData::sm_columnIndexDurationSec = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexDurationSec) != 1 )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
  String::String(v2, "MovieClipFrameLabel");
  LogicMusicData::sm_columnIndexMovieClipFrameLabel = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicMusicData::sm_columnIndexMovieClipFrameLabel) )
    Debugger::error(&str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11229);
}
// D8FB6C: using guessed type int LogicMusicData::sm_columnIndexPlayCount;
// D8FEFC: using guessed type int LogicMusicData::sm_columnIndexBackgroundFile;
// DA6928: using guessed type int LogicMusicData::sm_columnIndexLoop;
// DA81F4: using guessed type int LogicMusicData::sm_columnIndexDisabled;
// DAC158: using guessed type int LogicMusicData::sm_columnIndexFileName;
// DF18F0: using guessed type int LogicMusicData::sm_columnIndexDurationSec;
// E09CC4: using guessed type int LogicMusicData::sm_columnIndexVolume;
// E0C11C: using guessed type int LogicMusicData::sm_columnIndexFadeOutTimeSec;
// 106217C: using guessed type int LogicMusicData::sm_columnIndexMovieClipFrameLabel;

//----- (000000000056A3C0) ----------------------------------------------------
char *__usercall LogicMusicData::getFileName@<X0>(__int64 a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  void *ValueAt; // x1

  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexFileName, a2);
  return String::String(a3, ValueAt);
}
// DAC158: using guessed type int LogicMusicData::sm_columnIndexFileName;

//----- (00000000005F3140) ----------------------------------------------------
// Alternative name is '_ZN14LogicMusicDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicMusicData::LogicMusicData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D27818;
  a1[11] = 0;
  return result;
}
// D27818: using guessed type void (__fastcall *off_D27818[2])(LogicData *__hidden this);

//----- (00000000005F7B50) ----------------------------------------------------
bool __fastcall LogicMusicData::isDisabled(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexDisabled);
}
// DA81F4: using guessed type int LogicMusicData::sm_columnIndexDisabled;

//----- (0000000000628DE8) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getPlayCount(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexPlayCount, a2);
}
// D8FB6C: using guessed type int LogicMusicData::sm_columnIndexPlayCount;

//----- (000000000068D8B0) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getNonBgFileIndex(__int64 a1, int a2)
{
  int ArraySizeAt; // w0
  int v5; // w22
  unsigned int v6; // w21
  int v7; // w23

  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicMusicData::sm_columnIndexFileName);
  if ( ArraySizeAt >= 1 )
  {
    v5 = ArraySizeAt;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( !CSVRow::getBooleanValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexBackgroundFile, v6) )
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
// D8FEFC: using guessed type int LogicMusicData::sm_columnIndexBackgroundFile;
// DAC158: using guessed type int LogicMusicData::sm_columnIndexFileName;

//----- (00000000008BDDF0) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getVolume(__int64 a1, int a2)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexVolume, a2);
}
// E09CC4: using guessed type int LogicMusicData::sm_columnIndexVolume;

//----- (0000000000908D30) ----------------------------------------------------
bool __fastcall LogicMusicData::isBackgroundFile(__int64 a1, int a2)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexBackgroundFile, a2);
}
// D8FEFC: using guessed type int LogicMusicData::sm_columnIndexBackgroundFile;

//----- (000000000092CBE4) ----------------------------------------------------
bool __fastcall LogicMusicData::getLoop(__int64 a1, int a2)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexLoop, a2);
}
// DA6928: using guessed type int LogicMusicData::sm_columnIndexLoop;

//----- (0000000000953D40) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getNonBackgroundVariationCount(__int64 a1)
{
  int ArraySizeAt; // w0
  int v3; // w21
  int v4; // w22
  unsigned int v5; // w20
  bool BooleanValueAt; // w0

  ArraySizeAt = CSVRow::getArraySizeAt(*(a1 + 8), LogicMusicData::sm_columnIndexFileName);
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
      BooleanValueAt = CSVRow::getBooleanValueAt(*(a1 + 8), LogicMusicData::sm_columnIndexBackgroundFile, v4++);
      v5 += !BooleanValueAt;
    }
    while ( v3 != v4 );
  }
  return v5;
}
// D8FEFC: using guessed type int LogicMusicData::sm_columnIndexBackgroundFile;
// DAC158: using guessed type int LogicMusicData::sm_columnIndexFileName;

//----- (00000000009715A0) ----------------------------------------------------
__int64 __fastcall LogicMusicData::getVariationCount(__int64 a1)
{
  return CSVRow::getArraySizeAt(*(a1 + 8), LogicMusicData::sm_columnIndexFileName);
}
// DAC158: using guessed type int LogicMusicData::sm_columnIndexFileName;

//----- (0000000000997B98) ----------------------------------------------------
void __fastcall LogicMusicData::~LogicMusicData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
