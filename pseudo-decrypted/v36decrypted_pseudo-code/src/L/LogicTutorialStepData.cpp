//
// Group: LogicTutorialStepData
// Total functions: 39
//

//----- (000000000018C3B0) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getEndDelayMS(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexEndDelayMS);
}
// 106D728: using guessed type int LogicTutorialStepData::sm_columnIndexEndDelayMS;

//----- (000000000025400C) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getAnimationY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationY);
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BAD0: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationY;

//----- (000000000026B4CC) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getStartCondition(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStartCondition);
}
// DEA118: using guessed type int LogicTutorialStepData::sm_columnIndexStartCondition;

//----- (000000000027118C) ----------------------------------------------------
bool __fastcall LogicTutorialStepData::shouldUseAutoShoot(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexShouldUseAutoShoot);
}
// 1058788: using guessed type int LogicTutorialStepData::sm_columnIndexShouldUseAutoShoot;

//----- (00000000002BDD94) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getAnimationMovieClip(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationMovieClip);
}
// 106191C: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationMovieClip;

//----- (00000000002C0E60) ----------------------------------------------------
bool __fastcall LogicTutorialStepData::getShowShootStick(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexShowShootStick);
}
// 1062978: using guessed type int LogicTutorialStepData::sm_columnIndexShowShootStick;

//----- (00000000002E49E4) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getSpawnCharacter(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexSpawnCharacter);
}
// F7D054: using guessed type int LogicTutorialStepData::sm_columnIndexSpawnCharacter;

//----- (00000000003246EC) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getAnimationY2(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationY2);
}
// E17EA0: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationY2;

//----- (00000000003EE3EC) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getUseUltiY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexUseUltiY);
}
// DA00FC: using guessed type int LogicTutorialStepData::sm_columnIndexUseUltiY;

//----- (00000000003FF8B8) ----------------------------------------------------
bool __fastcall LogicTutorialStepData::getShowUlti(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexShowUlti);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE604: using guessed type int LogicTutorialStepData::sm_columnIndexShowUlti;

//----- (000000000040C7F8) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getCustomData(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexCustomData);
}
// 1081C58: using guessed type int LogicTutorialStepData::sm_columnIndexCustomData;

//----- (000000000042802C) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getStartSound(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStartSound);
}
// D8B2F0: using guessed type int LogicTutorialStepData::sm_columnIndexStartSound;

//----- (0000000000436EC8) ----------------------------------------------------
void __fastcall LogicTutorialStepData::getSpeechBubbleTIDs(__int64 a1, __int64 a2)
{
  void *ValueAt; // x0
  unsigned int *v4; // x19
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x9
  int v8; // w8
  __int64 v9; // x21
  int v10; // w8
  int v11; // w1
  __int64 v12; // x8
  __int64 v13; // x9
  void *v14; // x20
  __int64 v15; // x21
  __int64 v16; // x23
  _BYTE v17[16]; // [xsp+8h] [xbp-68h] BYREF
  _DWORD v18[4]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v19; // [xsp+28h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexSpeechBubbleTIDs);
  String::String(v18, ValueAt);
  if ( v18[0] )
  {
    String::String(v17, ",");
    v4 = LogicStringUtil::split(v18, v17, 0);
    String::~String(v17);
    v5 = v4[3];
    if ( v5 < 1 )
    {
      if ( !v4 )
        goto LABEL_17;
    }
    else
    {
      v6 = 0;
      do
      {
        v8 = *(a2 + 12);
        v9 = *v4 + v6;
        if ( v8 == *(a2 + 8) )
        {
          v10 = 2 * v8;
          if ( v10 )
            v11 = v10;
          else
            v11 = 5;
          LogicArrayList<String>::ensureCapacity(a2, v11);
          v8 = *(a2 + 12);
        }
        v7 = *a2;
        *(a2 + 12) = v8 + 1;
        String::operator=(v7 + 16LL * v8, v9);
        --v5;
        v6 += 16;
      }
      while ( v5 );
    }
    v12 = *v4;
    if ( *v4 )
    {
      v14 = (v12 - 8);
      v13 = *(v12 - 8);
      if ( v13 )
      {
        v15 = 16 * v13;
        v16 = v12 - 16;
        do
        {
          String::~String(v16 + v15);
          v15 -= 16;
        }
        while ( v15 );
      }
      ___ZdaPv(v14);
    }
    ___ZdlPv(v4);
  }
LABEL_17:
  String::~String(v18);
}
// E1C278: using guessed type int LogicTutorialStepData::sm_columnIndexSpeechBubbleTIDs;

//----- (00000000004462A8) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getCompleteLocationY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexCompleteLocationY);
}
// DFBBCC: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteLocationY;

//----- (00000000004469E4) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getSpawnLocationY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexSpawnLocationY);
}
// DFEDA4: using guessed type int LogicTutorialStepData::sm_columnIndexSpawnLocationY;

//----- (0000000000453B68) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getSpeechBubbleCharacterMovieClip(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterMovieClip);
}
// DDD474: using guessed type int LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterMovieClip;

//----- (000000000045B96C) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getUseUltiX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexUseUltiX);
}
// E216F0: using guessed type int LogicTutorialStepData::sm_columnIndexUseUltiX;

//----- (000000000045FAB8) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getStartLocationY(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStartLocationY);
}
// DE31F0: using guessed type int LogicTutorialStepData::sm_columnIndexStartLocationY;

//----- (000000000048C638) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getAnimationMovieClip2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationMovieClip2);
}
// 1082718: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationMovieClip2;

//----- (00000000005044EC) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getCompleteCondition(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexCompleteCondition);
}
// DCD088: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteCondition;

//----- (0000000000560D08) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getAnimationClipSWF2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationClipSWF2);
}
// DE1728: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationClipSWF2;

//----- (00000000005986A8) ----------------------------------------------------
bool __fastcall LogicTutorialStepData::getBlockingSpeechBubble(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexBlockingSpeechBubble);
}
// DF3BAC: using guessed type int LogicTutorialStepData::sm_columnIndexBlockingSpeechBubble;

//----- (0000000000615910) ----------------------------------------------------
// Alternative name is '_ZN21LogicTutorialStepDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicTutorialStepData::LogicTutorialStepData(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = LogicData::LogicData(a1, a2, a3);
  *a1 = off_D25538;
  return result;
}
// D25538: using guessed type void (__fastcall *off_D25538[2])(LogicData *__hidden this);

//----- (000000000063B81C) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getAnimationX2(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationX2);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00F04: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationX2;

//----- (0000000000668098) ----------------------------------------------------
bool __fastcall LogicTutorialStepData::isLeftSpeechBubble(__int64 a1)
{
  return CSVRow::getBooleanValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexLeftSpeechBubble);
}
// DD41DC: using guessed type int LogicTutorialStepData::sm_columnIndexLeftSpeechBubble;

//----- (00000000006E7354) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getStartLocationRadius(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStartLocationRadius);
}
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9BA4: using guessed type int LogicTutorialStepData::sm_columnIndexStartLocationRadius;

//----- (000000000071A0CC) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getStepName(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStepName);
}
// DA3A28: using guessed type int LogicTutorialStepData::sm_columnIndexStepName;

//----- (0000000000738F04) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getStartLocationX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStartLocationX);
}
// E192C4: using guessed type int LogicTutorialStepData::sm_columnIndexStartLocationX;

//----- (000000000074D014) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getSpeechBubbleCloseMS(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexForceSpeechBubbleCloseMS);
}
// E0D120: using guessed type int LogicTutorialStepData::sm_columnIndexForceSpeechBubbleCloseMS;

//----- (00000000007DC740) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getSpeechBubbleCharacterSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterSWF);
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A7A4: using guessed type int LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterSWF;

//----- (0000000000861EB4) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getSpawnLocationX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexSpawnLocationX);
}
// 1061600: using guessed type int LogicTutorialStepData::sm_columnIndexSpawnLocationX;

//----- (000000000089BCE0) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getStartDelayMS(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexStartDelayMS);
}
// E0EE58: using guessed type int LogicTutorialStepData::sm_columnIndexStartDelayMS;

//----- (00000000008A96E8) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getCompleteLocationX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexCompleteLocationX);
}
// D8FBEC: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteLocationX;

//----- (0000000000909C5C) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getCompleteLocationRadius(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexCompleteLocationRadius);
}
// 105B8A8: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteLocationRadius;

//----- (000000000092DA60) ----------------------------------------------------
__int64 __fastcall LogicTutorialStepData::getAnimationX(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationX);
}
// DD4CA4: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationX;

//----- (0000000000947E8C) ----------------------------------------------------
void __fastcall LogicTutorialStepData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-258h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-248h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-238h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-228h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-218h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-208h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-1F8h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-1E8h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-1D8h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-1C8h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-1B8h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-1A8h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-198h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-188h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-178h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-168h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-158h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-148h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-138h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-128h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-118h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-108h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-F8h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-E8h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-D8h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-C8h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-B8h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-A8h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-98h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-88h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-78h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-68h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-58h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-48h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-38h] BYREF
  __int64 v37; // [xsp+238h] [xbp-28h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v36, "StartDelayMS");
  LogicTutorialStepData::sm_columnIndexStartDelayMS = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStartDelayMS) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v35, "EndDelayMS");
  LogicTutorialStepData::sm_columnIndexEndDelayMS = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexEndDelayMS) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v34, "ForceSpeechBubbleCloseMS");
  LogicTutorialStepData::sm_columnIndexForceSpeechBubbleCloseMS = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexForceSpeechBubbleCloseMS) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v33, "StartCondition");
  LogicTutorialStepData::sm_columnIndexStartCondition = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStartCondition) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v32, "StartLocationX");
  LogicTutorialStepData::sm_columnIndexStartLocationX = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStartLocationX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v31, "StartLocationY");
  LogicTutorialStepData::sm_columnIndexStartLocationY = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStartLocationY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v30, "StartLocationRadius");
  LogicTutorialStepData::sm_columnIndexStartLocationRadius = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStartLocationRadius) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v29, "AnimationX");
  LogicTutorialStepData::sm_columnIndexAnimationX = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v28, "AnimationY");
  LogicTutorialStepData::sm_columnIndexAnimationY = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v27, "AnimationX2");
  LogicTutorialStepData::sm_columnIndexAnimationX2 = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationX2) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v26, "AnimationY2");
  LogicTutorialStepData::sm_columnIndexAnimationY2 = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationY2) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v25, "CompleteCondition");
  LogicTutorialStepData::sm_columnIndexCompleteCondition = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexCompleteCondition) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v24, "CompleteLocationX");
  LogicTutorialStepData::sm_columnIndexCompleteLocationX = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexCompleteLocationX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v23, "CompleteLocationY");
  LogicTutorialStepData::sm_columnIndexCompleteLocationY = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexCompleteLocationY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v22, "CompleteLocationRadius");
  LogicTutorialStepData::sm_columnIndexCompleteLocationRadius = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexCompleteLocationRadius) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v21, "AnimationClipSWF");
  LogicTutorialStepData::sm_columnIndexAnimationClipSWF = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationClipSWF) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v20, "AnimationMovieClip");
  LogicTutorialStepData::sm_columnIndexAnimationMovieClip = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationMovieClip) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v19, "AnimationClipSWF2");
  LogicTutorialStepData::sm_columnIndexAnimationClipSWF2 = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationClipSWF2) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v18, "AnimationMovieClip2");
  LogicTutorialStepData::sm_columnIndexAnimationMovieClip2 = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexAnimationMovieClip2) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v17, "SpeechBubbleCharacterSWF");
  LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterSWF = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterSWF) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v16, "SpeechBubbleCharacterMovieClip");
  LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterMovieClip = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterMovieClip) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v15, "StartSound");
  LogicTutorialStepData::sm_columnIndexStartSound = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStartSound) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v14, "SpeechBubbleTIDs");
  LogicTutorialStepData::sm_columnIndexSpeechBubbleTIDs = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexSpeechBubbleTIDs) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v13, "SpawnCharacter");
  LogicTutorialStepData::sm_columnIndexSpawnCharacter = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexSpawnCharacter) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v12, "SpawnLocationX");
  LogicTutorialStepData::sm_columnIndexSpawnLocationX = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexSpawnLocationX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v11, "SpawnLocationY");
  LogicTutorialStepData::sm_columnIndexSpawnLocationY = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexSpawnLocationY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v10, "CustomData");
  LogicTutorialStepData::sm_columnIndexCustomData = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexCustomData) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v9, "BlockingSpeechBubble");
  LogicTutorialStepData::sm_columnIndexBlockingSpeechBubble = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexBlockingSpeechBubble) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v8, "ShowUlti");
  LogicTutorialStepData::sm_columnIndexShowUlti = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexShowUlti) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v7, "ShowShootStick");
  LogicTutorialStepData::sm_columnIndexShowShootStick = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexShowShootStick) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v6, "UseUltiX");
  LogicTutorialStepData::sm_columnIndexUseUltiX = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexUseUltiX) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v5, "UseUltiY");
  LogicTutorialStepData::sm_columnIndexUseUltiY = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexUseUltiY) != 1 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v4, "StepName");
  LogicTutorialStepData::sm_columnIndexStepName = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexStepName) )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v3, "ShouldUseAutoShoot");
  LogicTutorialStepData::sm_columnIndexShouldUseAutoShoot = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexShouldUseAutoShoot) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
  String::String(v2, "LeftSpeechBubble");
  LogicTutorialStepData::sm_columnIndexLeftSpeechBubble = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicTutorialStepData::sm_columnIndexLeftSpeechBubble) != 2 )
    Debugger::error(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11810);
}
// D8B2F0: using guessed type int LogicTutorialStepData::sm_columnIndexStartSound;
// D8FBEC: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteLocationX;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BAD0: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationY;
// DA00FC: using guessed type int LogicTutorialStepData::sm_columnIndexUseUltiY;
// DA3A28: using guessed type int LogicTutorialStepData::sm_columnIndexStepName;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9BA4: using guessed type int LogicTutorialStepData::sm_columnIndexStartLocationRadius;
// DCD088: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteCondition;
// DD41DC: using guessed type int LogicTutorialStepData::sm_columnIndexLeftSpeechBubble;
// DD4CA4: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationX;
// DDD474: using guessed type int LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterMovieClip;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDE604: using guessed type int LogicTutorialStepData::sm_columnIndexShowUlti;
// DE1728: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationClipSWF2;
// DE31F0: using guessed type int LogicTutorialStepData::sm_columnIndexStartLocationY;
// DEA118: using guessed type int LogicTutorialStepData::sm_columnIndexStartCondition;
// DF3BAC: using guessed type int LogicTutorialStepData::sm_columnIndexBlockingSpeechBubble;
// DF85FC: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationClipSWF;
// DFBBCC: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteLocationY;
// DFEDA4: using guessed type int LogicTutorialStepData::sm_columnIndexSpawnLocationY;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00F04: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationX2;
// E0D120: using guessed type int LogicTutorialStepData::sm_columnIndexForceSpeechBubbleCloseMS;
// E0EE58: using guessed type int LogicTutorialStepData::sm_columnIndexStartDelayMS;
// E17EA0: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationY2;
// E192C4: using guessed type int LogicTutorialStepData::sm_columnIndexStartLocationX;
// E1C278: using guessed type int LogicTutorialStepData::sm_columnIndexSpeechBubbleTIDs;
// E216F0: using guessed type int LogicTutorialStepData::sm_columnIndexUseUltiX;
// F7D054: using guessed type int LogicTutorialStepData::sm_columnIndexSpawnCharacter;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101A7A4: using guessed type int LogicTutorialStepData::sm_columnIndexSpeechBubbleCharacterSWF;
// 1058788: using guessed type int LogicTutorialStepData::sm_columnIndexShouldUseAutoShoot;
// 105B8A8: using guessed type int LogicTutorialStepData::sm_columnIndexCompleteLocationRadius;
// 1061600: using guessed type int LogicTutorialStepData::sm_columnIndexSpawnLocationX;
// 106191C: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationMovieClip;
// 1062978: using guessed type int LogicTutorialStepData::sm_columnIndexShowShootStick;
// 106D728: using guessed type int LogicTutorialStepData::sm_columnIndexEndDelayMS;
// 1081C58: using guessed type int LogicTutorialStepData::sm_columnIndexCustomData;
// 1082718: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationMovieClip2;

//----- (000000000095BE8C) ----------------------------------------------------
void __fastcall LogicTutorialStepData::createReferences(__int64 a1)
{
  __int64 Table; // x0

  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicTutorialStepData::resetStatics(Table);
  }
}

//----- (0000000000971590) ----------------------------------------------------
void *__fastcall LogicTutorialStepData::getAnimationClipSWF(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicTutorialStepData::sm_columnIndexAnimationClipSWF);
}
// DF85FC: using guessed type int LogicTutorialStepData::sm_columnIndexAnimationClipSWF;

//----- (0000000000A03E44) ----------------------------------------------------
void __fastcall LogicTutorialStepData::~LogicTutorialStepData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
