//
// Group: LogicSkinConfData
// Total functions: 137
//

//----- (000000000019096C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getMoveEffect(__int64 a1)
{
  return *(a1 + 360);
}

//----- (0000000000193DF0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getStillEffect2(__int64 a1)
{
  return *(a1 + 384);
}

//----- (000000000019D3B4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setReloadingAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexReloadingAnim, 0);
}
// DFC620: using guessed type int LogicSkinConfData::sm_columnIndexReloadingAnim;

//----- (00000000001ACC54) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setLobbyLoopAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexLobbyLoopAnim, 0);
}
// E1DE0C: using guessed type int LogicSkinConfData::sm_columnIndexLobbyLoopAnim;

//----- (00000000001B8F60) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getGadgetModel(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexGadgetModel);
}
// 10608AC: using guessed type int LogicSkinConfData::sm_columnIndexGadgetModel;

//----- (00000000001C4A78) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getUnlockSoundIndex(__int64 a1)
{
  return CSVRow::getIntegerValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUnlockSoundIndex);
}
// DA593C: using guessed type int LogicSkinConfData::sm_columnIndexUnlockSoundIndex;

//----- (00000000001C5BB0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getIntroAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexIntroAnim);
}
// DF65BC: using guessed type int LogicSkinConfData::sm_columnIndexIntroAnim;

//----- (00000000001CD2C4) ----------------------------------------------------
// Alternative name is '_ZN17LogicSkinConfDataC1EP6CSVRowP14LogicDataTable'
long double __fastcall LogicSkinConfData::LogicSkinConfData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  long double result; // q0

  v3 = a1;
  LogicData::LogicData(a1, a2, a3);
  *v3 = off_D46E68;
  *(v3 + 104) = 0u;
  *(v3 + 120) = 0u;
  *(v3 + 136) = 0u;
  *(v3 + 152) = 0u;
  *(v3 + 168) = 0u;
  *(v3 + 184) = 0u;
  *(v3 + 200) = 0u;
  *(v3 + 216) = 0u;
  *(v3 + 232) = 0u;
  *(v3 + 248) = 0u;
  *(v3 + 88) = 0u;
  v3 += 88;
  *(v3 + 176) = 0u;
  *(v3 + 192) = 0u;
  *(v3 + 208) = 0u;
  *(v3 + 224) = 0u;
  *(v3 + 240) = 0u;
  *(v3 + 256) = 0u;
  *(v3 + 272) = 0u;
  *(v3 + 288) = 0u;
  *(v3 + 304) = 0u;
  *(v3 + 320) = 0u;
  *(v3 + 336) = 0u;
  *(v3 + 352) = 0u;
  *(v3 + 368) = 0;
  *&result = 0u;
  return result;
}
// D46E68: using guessed type void (__fastcall *off_D46E68[2])(LogicData *__hidden this);

//----- (00000000001D09E4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getBossAutoAttackAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexBossAutoAttackAnim);
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101AE58: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackAnim;

//----- (000000000021A16C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSecondarySkillRecoilAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexUltiRecoilAnim, 0);
}
// DCB920: using guessed type int LogicSkinConfData::sm_columnIndexUltiRecoilAnim;

//----- (000000000021F3AC) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getBoneEffect1(__int64 a1)
{
  return *(a1 + 328);
}

//----- (0000000000221D5C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSecondarySkillAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSecondarySkillAnim);
}
// E2085C: using guessed type int LogicSkinConfData::sm_columnIndexSecondarySkillAnim;

//----- (0000000000228994) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setProfileFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexProfileFace, 0);
}
// E1C464: using guessed type int LogicSkinConfData::sm_columnIndexProfileFace;

//----- (000000000022DD30) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSadLoopAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSadLoopAnim, 0);
}
// DB1E64: using guessed type int LogicSkinConfData::sm_columnIndexSadLoopAnim;

//----- (00000000002355D0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getChargeMoveEffect(__int64 a1)
{
  return *(a1 + 392);
}

//----- (00000000002365EC) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSignatureEffect(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSignatureEffect, 0);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E006E8: using guessed type int LogicSkinConfData::sm_columnIndexSignatureEffect;

//----- (0000000000236694) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setLobbyFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexLobbyFace, 0);
}
// DF7A30: using guessed type int LogicSkinConfData::sm_columnIndexLobbyFace;

//----- (0000000000244D98) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenLoopAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim, 0);
}
// 10178B8: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim;

//----- (000000000024FF70) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getEnvAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexEnvAnim);
}
// E0C688: using guessed type int LogicSkinConfData::sm_columnIndexEnvAnim;

//----- (00000000002524EC) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getKillCelebrationSound(__int64 a1)
{
  return *(a1 + 264);
}

//----- (000000000025A4B0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setIntroFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexIntroFace, 0);
}
// DAAA38: using guessed type int LogicSkinConfData::sm_columnIndexIntroFace;

//----- (000000000025E0A0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getReloadingAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexReloadingAnim);
}
// DFC620: using guessed type int LogicSkinConfData::sm_columnIndexReloadingAnim;

//----- (000000000027025C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHappyLoopAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHappyLoopAnim);
}
// E08E68: using guessed type int LogicSkinConfData::sm_columnIndexHappyLoopAnim;

//----- (0000000000273430) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSadEnterAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSadEnterAnim, 0);
}
// 106885C: using guessed type int LogicSkinConfData::sm_columnIndexSadEnterAnim;

//----- (0000000000282528) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getBoneEffect2(__int64 a1)
{
  return *(a1 + 336);
}

//----- (00000000002B86F0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setIntroCameraFile(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexIntroCameraFile, 0);
}
// 1067C40: using guessed type int LogicSkinConfData::sm_columnIndexIntroCameraFile;

//----- (00000000002BD064) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSadLoopFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSadLoopFace, 0);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0048C: using guessed type int LogicSkinConfData::sm_columnIndexSadLoopFace;

//----- (00000000002C2058) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getIdleAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexIdleAnim);
}
// DB1FBC: using guessed type int LogicSkinConfData::sm_columnIndexIdleAnim;

//----- (00000000002C27DC) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenLoopFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenLoopFace);
}
// 11E2114: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenLoopFace;

//----- (00000000002D1A50) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setBossAutoAttackRecoilAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil, 0);
}
// DCD284: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil;

//----- (00000000002D4158) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setWalkFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexWalkFace, 0);
}
// DFAED4: using guessed type int LogicSkinConfData::sm_columnIndexWalkFace;

//----- (00000000002DA1E0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setIdleAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexIdleAnim, 0);
}
// DB1FBC: using guessed type int LogicSkinConfData::sm_columnIndexIdleAnim;

//----- (00000000002DAA68) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getMoveEffect2(__int64 a1)
{
  return *(a1 + 368);
}

//----- (0000000000355170) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getLobbyEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexLobbyEffect);
}
// DFD12C: using guessed type int LogicSkinConfData::sm_columnIndexLobbyEffect;

//----- (0000000000355218) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getProfileFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexProfileFace);
}
// E1C464: using guessed type int LogicSkinConfData::sm_columnIndexProfileFace;

//----- (0000000000361070) ----------------------------------------------------
void __fastcall LogicSkinConfData::setUltiLocksAttackAngle(__int64 a1, char a2)
{
  CSVRow::setBooleanValueAt(*(a1 + 8), a2 & 1, LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle, 0);
}
// F7C728: using guessed type int LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle;

//----- (0000000000364560) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getPortraitCameraFile(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexPortraitCameraFile);
}
// DF3A24: using guessed type int LogicSkinConfData::sm_columnIndexPortraitCameraFile;

//----- (000000000038B0CC) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getIdleFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexIdleFace);
}
// DFD8BC: using guessed type int LogicSkinConfData::sm_columnIndexIdleFace;

//----- (0000000000392E64) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setGadgetRecoilAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexGadgetRecoilAnim, 0);
}
// E0DFE0: using guessed type int LogicSkinConfData::sm_columnIndexGadgetRecoilAnim;

//----- (0000000000393DF4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getAttackSound(__int64 a1)
{
  return *(a1 + 312);
}

//----- (000000000039AA0C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getPrimarySkillAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexPrimarySkillAnim);
}
// D8BAFC: using guessed type int LogicSkinConfData::sm_columnIndexPrimarySkillAnim;

//----- (000000000039C2BC) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getPushbackAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexPushbackAnim);
}
// DF3284: using guessed type int LogicSkinConfData::sm_columnIndexPushbackAnim;

//----- (000000000039D3DC) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setGadgetModel(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexGadgetModel, 0);
}
// 10608AC: using guessed type int LogicSkinConfData::sm_columnIndexGadgetModel;

//----- (00000000003AE900) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenEffect);
}
// F7EC3C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenEffect;

//----- (00000000003ED3A0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSadLoopFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSadLoopFace);
}
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0048C: using guessed type int LogicSkinConfData::sm_columnIndexSadLoopFace;

//----- (00000000003F7378) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setWalkAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexWalkAnim, 0);
}
// E2002C: using guessed type int LogicSkinConfData::sm_columnIndexWalkAnim;

//----- (00000000003FD5B0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getUltiRecoilAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiRecoilAnim);
}
// DCB920: using guessed type int LogicSkinConfData::sm_columnIndexUltiRecoilAnim;

//----- (0000000000401C9C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHappyEffect(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHappyEffect, 0);
}
// F7ED24: using guessed type int LogicSkinConfData::sm_columnIndexHappyEffect;

//----- (00000000004062BC) ----------------------------------------------------
void __fastcall LogicSkinConfData::setAttackLocksAttackAngle(__int64 a1, char a2)
{
  CSVRow::setBooleanValueAt(*(a1 + 8), a2 & 1, LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle, 0);
}
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEB18: using guessed type int LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle;

//----- (000000000040FAD8) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSecondarySkillRecoilAnim2(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexUltiRecoilAnim2, 0);
}
// DD7E1C: using guessed type int LogicSkinConfData::sm_columnIndexUltiRecoilAnim2;

//----- (000000000041150C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSadLoopAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSadLoopAnim);
}
// DB1E64: using guessed type int LogicSkinConfData::sm_columnIndexSadLoopAnim;

//----- (0000000000419F00) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHappyFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHappyFace, 0);
}
// E0F7FC: using guessed type int LogicSkinConfData::sm_columnIndexHappyFace;

//----- (000000000041B5F0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenIdleAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim);
}
// 106C7C8: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim;

//----- (000000000041C9E0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getUnlockSound(__int64 a1)
{
  return *(a1 + 320);
}

//----- (000000000042DF80) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSadFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSadFace, 0);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 107165C: using guessed type int LogicSkinConfData::sm_columnIndexSadFace;

//----- (0000000000437034) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHappyLoopFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHappyLoopFace);
}
// DF6140: using guessed type int LogicSkinConfData::sm_columnIndexHappyLoopFace;

//----- (0000000000438E78) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setLobbyAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexLobbyAnim, 0);
}
// 106F4C4: using guessed type int LogicSkinConfData::sm_columnIndexLobbyAnim;

//----- (0000000000443A98) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSecondarySkillAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSecondarySkillAnim, 0);
}
// E2085C: using guessed type int LogicSkinConfData::sm_columnIndexSecondarySkillAnim;

//----- (00000000004454E4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getStillEffect(__int64 a1)
{
  return *(a1 + 376);
}

//----- (0000000000459FF4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenEffect(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenEffect, 0);
}
// F7EC3C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenEffect;

//----- (000000000045A9A0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHappyEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHappyEffect);
}
// F7ED24: using guessed type int LogicSkinConfData::sm_columnIndexHappyEffect;

//----- (000000000045F6E8) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setLobbyLoopFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexLobbyLoopFace, 0);
}
// DDCAE4: using guessed type int LogicSkinConfData::sm_columnIndexLobbyLoopFace;

//----- (000000000047EFB4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSadFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSadFace);
}
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 107165C: using guessed type int LogicSkinConfData::sm_columnIndexSadFace;

//----- (000000000048BA74) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSadAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSadAnim, 0);
}
// E09FD0: using guessed type int LogicSkinConfData::sm_columnIndexSadAnim;

//----- (0000000000506840) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHappyEnterAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHappyEnterAnim);
}
// D8ADC0: using guessed type int LogicSkinConfData::sm_columnIndexHappyEnterAnim;

//----- (000000000050D33C) ----------------------------------------------------
void __fastcall LogicSkinConfData::resetStatics(__int64 a1)
{
  _BYTE v2[16]; // [xsp+8h] [xbp-6D8h] BYREF
  _BYTE v3[16]; // [xsp+18h] [xbp-6C8h] BYREF
  _BYTE v4[16]; // [xsp+28h] [xbp-6B8h] BYREF
  _BYTE v5[16]; // [xsp+38h] [xbp-6A8h] BYREF
  _BYTE v6[16]; // [xsp+48h] [xbp-698h] BYREF
  _BYTE v7[16]; // [xsp+58h] [xbp-688h] BYREF
  _BYTE v8[16]; // [xsp+68h] [xbp-678h] BYREF
  _BYTE v9[16]; // [xsp+78h] [xbp-668h] BYREF
  _BYTE v10[16]; // [xsp+88h] [xbp-658h] BYREF
  _BYTE v11[16]; // [xsp+98h] [xbp-648h] BYREF
  _BYTE v12[16]; // [xsp+A8h] [xbp-638h] BYREF
  _BYTE v13[16]; // [xsp+B8h] [xbp-628h] BYREF
  _BYTE v14[16]; // [xsp+C8h] [xbp-618h] BYREF
  _BYTE v15[16]; // [xsp+D8h] [xbp-608h] BYREF
  _BYTE v16[16]; // [xsp+E8h] [xbp-5F8h] BYREF
  _BYTE v17[16]; // [xsp+F8h] [xbp-5E8h] BYREF
  _BYTE v18[16]; // [xsp+108h] [xbp-5D8h] BYREF
  _BYTE v19[16]; // [xsp+118h] [xbp-5C8h] BYREF
  _BYTE v20[16]; // [xsp+128h] [xbp-5B8h] BYREF
  _BYTE v21[16]; // [xsp+138h] [xbp-5A8h] BYREF
  _BYTE v22[16]; // [xsp+148h] [xbp-598h] BYREF
  _BYTE v23[16]; // [xsp+158h] [xbp-588h] BYREF
  _BYTE v24[16]; // [xsp+168h] [xbp-578h] BYREF
  _BYTE v25[16]; // [xsp+178h] [xbp-568h] BYREF
  _BYTE v26[16]; // [xsp+188h] [xbp-558h] BYREF
  _BYTE v27[16]; // [xsp+198h] [xbp-548h] BYREF
  _BYTE v28[16]; // [xsp+1A8h] [xbp-538h] BYREF
  _BYTE v29[16]; // [xsp+1B8h] [xbp-528h] BYREF
  _BYTE v30[16]; // [xsp+1C8h] [xbp-518h] BYREF
  _BYTE v31[16]; // [xsp+1D8h] [xbp-508h] BYREF
  _BYTE v32[16]; // [xsp+1E8h] [xbp-4F8h] BYREF
  _BYTE v33[16]; // [xsp+1F8h] [xbp-4E8h] BYREF
  _BYTE v34[16]; // [xsp+208h] [xbp-4D8h] BYREF
  _BYTE v35[16]; // [xsp+218h] [xbp-4C8h] BYREF
  _BYTE v36[16]; // [xsp+228h] [xbp-4B8h] BYREF
  _BYTE v37[16]; // [xsp+238h] [xbp-4A8h] BYREF
  _BYTE v38[16]; // [xsp+248h] [xbp-498h] BYREF
  _BYTE v39[16]; // [xsp+258h] [xbp-488h] BYREF
  _BYTE v40[16]; // [xsp+268h] [xbp-478h] BYREF
  _BYTE v41[16]; // [xsp+278h] [xbp-468h] BYREF
  _BYTE v42[16]; // [xsp+288h] [xbp-458h] BYREF
  _BYTE v43[16]; // [xsp+298h] [xbp-448h] BYREF
  _BYTE v44[16]; // [xsp+2A8h] [xbp-438h] BYREF
  _BYTE v45[16]; // [xsp+2B8h] [xbp-428h] BYREF
  _BYTE v46[16]; // [xsp+2C8h] [xbp-418h] BYREF
  _BYTE v47[16]; // [xsp+2D8h] [xbp-408h] BYREF
  _BYTE v48[16]; // [xsp+2E8h] [xbp-3F8h] BYREF
  _BYTE v49[16]; // [xsp+2F8h] [xbp-3E8h] BYREF
  _BYTE v50[16]; // [xsp+308h] [xbp-3D8h] BYREF
  _BYTE v51[16]; // [xsp+318h] [xbp-3C8h] BYREF
  _BYTE v52[16]; // [xsp+328h] [xbp-3B8h] BYREF
  _BYTE v53[16]; // [xsp+338h] [xbp-3A8h] BYREF
  _BYTE v54[16]; // [xsp+348h] [xbp-398h] BYREF
  _BYTE v55[16]; // [xsp+358h] [xbp-388h] BYREF
  _BYTE v56[16]; // [xsp+368h] [xbp-378h] BYREF
  _BYTE v57[16]; // [xsp+378h] [xbp-368h] BYREF
  _BYTE v58[16]; // [xsp+388h] [xbp-358h] BYREF
  _BYTE v59[16]; // [xsp+398h] [xbp-348h] BYREF
  _BYTE v60[16]; // [xsp+3A8h] [xbp-338h] BYREF
  _BYTE v61[16]; // [xsp+3B8h] [xbp-328h] BYREF
  _BYTE v62[16]; // [xsp+3C8h] [xbp-318h] BYREF
  _BYTE v63[16]; // [xsp+3D8h] [xbp-308h] BYREF
  _BYTE v64[16]; // [xsp+3E8h] [xbp-2F8h] BYREF
  _BYTE v65[16]; // [xsp+3F8h] [xbp-2E8h] BYREF
  _BYTE v66[16]; // [xsp+408h] [xbp-2D8h] BYREF
  _BYTE v67[16]; // [xsp+418h] [xbp-2C8h] BYREF
  _BYTE v68[16]; // [xsp+428h] [xbp-2B8h] BYREF
  _BYTE v69[16]; // [xsp+438h] [xbp-2A8h] BYREF
  _BYTE v70[16]; // [xsp+448h] [xbp-298h] BYREF
  _BYTE v71[16]; // [xsp+458h] [xbp-288h] BYREF
  _BYTE v72[16]; // [xsp+468h] [xbp-278h] BYREF
  _BYTE v73[16]; // [xsp+478h] [xbp-268h] BYREF
  _BYTE v74[16]; // [xsp+488h] [xbp-258h] BYREF
  _BYTE v75[16]; // [xsp+498h] [xbp-248h] BYREF
  _BYTE v76[16]; // [xsp+4A8h] [xbp-238h] BYREF
  _BYTE v77[16]; // [xsp+4B8h] [xbp-228h] BYREF
  _BYTE v78[16]; // [xsp+4C8h] [xbp-218h] BYREF
  _BYTE v79[16]; // [xsp+4D8h] [xbp-208h] BYREF
  _BYTE v80[16]; // [xsp+4E8h] [xbp-1F8h] BYREF
  _BYTE v81[16]; // [xsp+4F8h] [xbp-1E8h] BYREF
  _BYTE v82[16]; // [xsp+508h] [xbp-1D8h] BYREF
  _BYTE v83[16]; // [xsp+518h] [xbp-1C8h] BYREF
  _BYTE v84[16]; // [xsp+528h] [xbp-1B8h] BYREF
  _BYTE v85[16]; // [xsp+538h] [xbp-1A8h] BYREF
  _BYTE v86[16]; // [xsp+548h] [xbp-198h] BYREF
  _BYTE v87[16]; // [xsp+558h] [xbp-188h] BYREF
  _BYTE v88[16]; // [xsp+568h] [xbp-178h] BYREF
  _BYTE v89[16]; // [xsp+578h] [xbp-168h] BYREF
  _BYTE v90[16]; // [xsp+588h] [xbp-158h] BYREF
  _BYTE v91[16]; // [xsp+598h] [xbp-148h] BYREF
  _BYTE v92[16]; // [xsp+5A8h] [xbp-138h] BYREF
  _BYTE v93[16]; // [xsp+5B8h] [xbp-128h] BYREF
  _BYTE v94[16]; // [xsp+5C8h] [xbp-118h] BYREF
  _BYTE v95[16]; // [xsp+5D8h] [xbp-108h] BYREF
  _BYTE v96[16]; // [xsp+5E8h] [xbp-F8h] BYREF
  _BYTE v97[16]; // [xsp+5F8h] [xbp-E8h] BYREF
  _BYTE v98[16]; // [xsp+608h] [xbp-D8h] BYREF
  _BYTE v99[16]; // [xsp+618h] [xbp-C8h] BYREF
  _BYTE v100[16]; // [xsp+628h] [xbp-B8h] BYREF
  _BYTE v101[16]; // [xsp+638h] [xbp-A8h] BYREF
  _BYTE v102[16]; // [xsp+648h] [xbp-98h] BYREF
  _BYTE v103[16]; // [xsp+658h] [xbp-88h] BYREF
  _BYTE v104[16]; // [xsp+668h] [xbp-78h] BYREF
  _BYTE v105[16]; // [xsp+678h] [xbp-68h] BYREF
  _BYTE v106[16]; // [xsp+688h] [xbp-58h] BYREF
  _BYTE v107[16]; // [xsp+698h] [xbp-48h] BYREF
  _BYTE v108[16]; // [xsp+6A8h] [xbp-38h] BYREF
  __int64 v109; // [xsp+6B8h] [xbp-28h]

  v109 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v108, "Character");
  LogicSkinConfData::sm_columnIndexCharacter = CSVTable::getColumnIndexByName(a1, v108);
  String::~String(v108);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexCharacter) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v107, "Model");
  LogicSkinConfData::sm_columnIndexModel = CSVTable::getColumnIndexByName(a1, v107);
  String::~String(v107);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexModel) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v106, "ModelCNOverride");
  LogicSkinConfData::sm_columnIndexModelCNOverride = CSVTable::getColumnIndexByName(a1, v106);
  String::~String(v106);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexModelCNOverride) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v105, "GadgetModel");
  LogicSkinConfData::sm_columnIndexGadgetModel = CSVTable::getColumnIndexByName(a1, v105);
  String::~String(v105);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexGadgetModel) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v104, "PortraitCameraFile");
  LogicSkinConfData::sm_columnIndexPortraitCameraFile = CSVTable::getColumnIndexByName(a1, v104);
  String::~String(v104);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexPortraitCameraFile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v103, "IntroCameraFile");
  LogicSkinConfData::sm_columnIndexIntroCameraFile = CSVTable::getColumnIndexByName(a1, v103);
  String::~String(v103);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexIntroCameraFile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v102, "IdleAnim");
  LogicSkinConfData::sm_columnIndexIdleAnim = CSVTable::getColumnIndexByName(a1, v102);
  String::~String(v102);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexIdleAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v101, "WalkAnim");
  LogicSkinConfData::sm_columnIndexWalkAnim = CSVTable::getColumnIndexByName(a1, v101);
  String::~String(v101);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexWalkAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v100, "PrimarySkillAnim");
  LogicSkinConfData::sm_columnIndexPrimarySkillAnim = CSVTable::getColumnIndexByName(a1, v100);
  String::~String(v100);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexPrimarySkillAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v99, "SecondarySkillAnim");
  LogicSkinConfData::sm_columnIndexSecondarySkillAnim = CSVTable::getColumnIndexByName(a1, v99);
  String::~String(v99);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSecondarySkillAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v98, "PrimarySkillRecoilAnim");
  LogicSkinConfData::sm_columnIndexRecoilAnim = CSVTable::getColumnIndexByName(a1, v98);
  String::~String(v98);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexRecoilAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v97, "PrimarySkillRecoilAnim2");
  LogicSkinConfData::sm_columnIndexRecoilAnim2 = CSVTable::getColumnIndexByName(a1, v97);
  String::~String(v97);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexRecoilAnim2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v96, "SecondarySkillRecoilAnim");
  LogicSkinConfData::sm_columnIndexUltiRecoilAnim = CSVTable::getColumnIndexByName(a1, v96);
  String::~String(v96);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiRecoilAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v95, "SecondarySkillRecoilAnim2");
  LogicSkinConfData::sm_columnIndexUltiRecoilAnim2 = CSVTable::getColumnIndexByName(a1, v95);
  String::~String(v95);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiRecoilAnim2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v94, "ReloadingAnim");
  LogicSkinConfData::sm_columnIndexReloadingAnim = CSVTable::getColumnIndexByName(a1, v94);
  String::~String(v94);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexReloadingAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v93, "PushbackAnim");
  LogicSkinConfData::sm_columnIndexPushbackAnim = CSVTable::getColumnIndexByName(a1, v93);
  String::~String(v93);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexPushbackAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v92, "HappyAnim");
  LogicSkinConfData::sm_columnIndexHappyAnim = CSVTable::getColumnIndexByName(a1, v92);
  String::~String(v92);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHappyAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v91, "SadAnim");
  LogicSkinConfData::sm_columnIndexSadAnim = CSVTable::getColumnIndexByName(a1, v91);
  String::~String(v91);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSadAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v90, "LobbyAnim");
  LogicSkinConfData::sm_columnIndexLobbyAnim = CSVTable::getColumnIndexByName(a1, v90);
  String::~String(v90);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexLobbyAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v89, "HeroScreenAnim");
  LogicSkinConfData::sm_columnIndexHeroScreenAnim = CSVTable::getColumnIndexByName(a1, v89);
  String::~String(v89);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v88, "HappyLoopAnim");
  LogicSkinConfData::sm_columnIndexHappyLoopAnim = CSVTable::getColumnIndexByName(a1, v88);
  String::~String(v88);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHappyLoopAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v87, "SadLoopAnim");
  LogicSkinConfData::sm_columnIndexSadLoopAnim = CSVTable::getColumnIndexByName(a1, v87);
  String::~String(v87);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSadLoopAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v86, "LobbyLoopAnim");
  LogicSkinConfData::sm_columnIndexLobbyLoopAnim = CSVTable::getColumnIndexByName(a1, v86);
  String::~String(v86);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexLobbyLoopAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v85, "HeroScreenLoopAnim");
  LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim = CSVTable::getColumnIndexByName(a1, v85);
  String::~String(v85);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v84, "HeroScreenIdleAnim");
  LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim = CSVTable::getColumnIndexByName(a1, v84);
  String::~String(v84);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v83, "SignatureAnim");
  LogicSkinConfData::sm_columnIndexSignatureAnim = CSVTable::getColumnIndexByName(a1, v83);
  String::~String(v83);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSignatureAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v82, "HappyEnterAnim");
  LogicSkinConfData::sm_columnIndexHappyEnterAnim = CSVTable::getColumnIndexByName(a1, v82);
  String::~String(v82);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHappyEnterAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v81, "SadEnterAnim");
  LogicSkinConfData::sm_columnIndexSadEnterAnim = CSVTable::getColumnIndexByName(a1, v81);
  String::~String(v81);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSadEnterAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v80, "ProfileAnim");
  LogicSkinConfData::sm_columnIndexProfileAnim = CSVTable::getColumnIndexByName(a1, v80);
  String::~String(v80);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexProfileAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v79, "IntroAnim");
  LogicSkinConfData::sm_columnIndexIntroAnim = CSVTable::getColumnIndexByName(a1, v79);
  String::~String(v79);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexIntroAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v78, "EnvAnim");
  LogicSkinConfData::sm_columnIndexEnvAnim = CSVTable::getColumnIndexByName(a1, v78);
  String::~String(v78);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexEnvAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v77, "IdleFace");
  LogicSkinConfData::sm_columnIndexIdleFace = CSVTable::getColumnIndexByName(a1, v77);
  String::~String(v77);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexIdleFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v76, "WalkFace");
  LogicSkinConfData::sm_columnIndexWalkFace = CSVTable::getColumnIndexByName(a1, v76);
  String::~String(v76);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexWalkFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v75, "HappyFace");
  LogicSkinConfData::sm_columnIndexHappyFace = CSVTable::getColumnIndexByName(a1, v75);
  String::~String(v75);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHappyFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v74, "HappyLoopFace");
  LogicSkinConfData::sm_columnIndexHappyLoopFace = CSVTable::getColumnIndexByName(a1, v74);
  String::~String(v74);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHappyLoopFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v73, "SadFace");
  LogicSkinConfData::sm_columnIndexSadFace = CSVTable::getColumnIndexByName(a1, v73);
  String::~String(v73);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSadFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v72, "SadLoopFace");
  LogicSkinConfData::sm_columnIndexSadLoopFace = CSVTable::getColumnIndexByName(a1, v72);
  String::~String(v72);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSadLoopFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v71, "LobbyFace");
  LogicSkinConfData::sm_columnIndexLobbyFace = CSVTable::getColumnIndexByName(a1, v71);
  String::~String(v71);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexLobbyFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v70, "LobbyLoopFace");
  LogicSkinConfData::sm_columnIndexLobbyLoopFace = CSVTable::getColumnIndexByName(a1, v70);
  String::~String(v70);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexLobbyLoopFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v69, "HeroScreenFace");
  LogicSkinConfData::sm_columnIndexHeroScreenFace = CSVTable::getColumnIndexByName(a1, v69);
  String::~String(v69);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v68, "HeroScreenLoopFace");
  LogicSkinConfData::sm_columnIndexHeroScreenLoopFace = CSVTable::getColumnIndexByName(a1, v68);
  String::~String(v68);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenLoopFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v67, "HeroScreenIdleFace");
  LogicSkinConfData::sm_columnIndexHeroScreenIdleFace = CSVTable::getColumnIndexByName(a1, v67);
  String::~String(v67);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenIdleFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v66, "SignatureFace");
  LogicSkinConfData::sm_columnIndexSignatureFace = CSVTable::getColumnIndexByName(a1, v66);
  String::~String(v66);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSignatureFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v65, "ProfileFace");
  LogicSkinConfData::sm_columnIndexProfileFace = CSVTable::getColumnIndexByName(a1, v65);
  String::~String(v65);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexProfileFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v64, "IntroFace");
  LogicSkinConfData::sm_columnIndexIntroFace = CSVTable::getColumnIndexByName(a1, v64);
  String::~String(v64);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexIntroFace) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v63, "LobbyEffect");
  LogicSkinConfData::sm_columnIndexLobbyEffect = CSVTable::getColumnIndexByName(a1, v63);
  String::~String(v63);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexLobbyEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v62, "HeroScreenEffect");
  LogicSkinConfData::sm_columnIndexHeroScreenEffect = CSVTable::getColumnIndexByName(a1, v62);
  String::~String(v62);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHeroScreenEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v61, "SignatureEffect");
  LogicSkinConfData::sm_columnIndexSignatureEffect = CSVTable::getColumnIndexByName(a1, v61);
  String::~String(v61);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSignatureEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v60, "HappyEffect");
  LogicSkinConfData::sm_columnIndexHappyEffect = CSVTable::getColumnIndexByName(a1, v60);
  String::~String(v60);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexHappyEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v59, "SadEffect");
  LogicSkinConfData::sm_columnIndexSadEffect = CSVTable::getColumnIndexByName(a1, v59);
  String::~String(v59);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSadEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v58, "MirrorIntro");
  LogicSkinConfData::sm_columnIndexMirrorIntro = CSVTable::getColumnIndexByName(a1, v58);
  String::~String(v58);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMirrorIntro) != 2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v57, "PetInSameSprite");
  LogicSkinConfData::sm_columnIndexPetInSameSprite = CSVTable::getColumnIndexByName(a1, v57);
  String::~String(v57);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexPetInSameSprite) != 2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v56, "AttackLocksAttackAngle");
  LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle = CSVTable::getColumnIndexByName(a1, v56);
  String::~String(v56);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle) != 2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v55, "UltiLocksAttackAngle");
  LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle = CSVTable::getColumnIndexByName(a1, v55);
  String::~String(v55);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle) != 2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v54, "BossAutoAttackAnim");
  LogicSkinConfData::sm_columnIndexBossAutoAttackAnim = CSVTable::getColumnIndexByName(a1, v54);
  String::~String(v54);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBossAutoAttackAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v53, "BossAutoAttackRecoilAnim");
  LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil = CSVTable::getColumnIndexByName(a1, v53);
  String::~String(v53);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v52, "BossAutoAttackRecoilAnim2");
  LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2 = CSVTable::getColumnIndexByName(a1, v52);
  String::~String(v52);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v51, "GadgetActiveAnim");
  LogicSkinConfData::sm_columnIndexGadgetActiveAnim = CSVTable::getColumnIndexByName(a1, v51);
  String::~String(v51);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexGadgetActiveAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v50, "GadgetRecoilAnim");
  LogicSkinConfData::sm_columnIndexGadgetRecoilAnim = CSVTable::getColumnIndexByName(a1, v50);
  String::~String(v50);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexGadgetRecoilAnim) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v49, "MainAttackProjectile");
  LogicSkinConfData::sm_columnIndexMainAttackProjectile = CSVTable::getColumnIndexByName(a1, v49);
  String::~String(v49);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMainAttackProjectile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v48, "SecondaryProjectile");
  LogicSkinConfData::sm_columnIndexSecondaryProjectile = CSVTable::getColumnIndexByName(a1, v48);
  String::~String(v48);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSecondaryProjectile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v47, "UltiProjectile");
  LogicSkinConfData::sm_columnIndexUltiProjectile = CSVTable::getColumnIndexByName(a1, v47);
  String::~String(v47);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiProjectile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v46, "AutoAttackProjectile");
  LogicSkinConfData::sm_columnIndexAutoAttackProjectile = CSVTable::getColumnIndexByName(a1, v46);
  String::~String(v46);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAutoAttackProjectile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v45, "ProjectileForShockyStarPower");
  LogicSkinConfData::sm_columnIndexShockyStarPowerProjectile = CSVTable::getColumnIndexByName(a1, v45);
  String::~String(v45);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexShockyStarPowerProjectile) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v44, "IncendiaryStarPowerAreaEffect");
  LogicSkinConfData::sm_columnIndexIncediaryStarPowerAreaEffect = CSVTable::getColumnIndexByName(a1, v44);
  String::~String(v44);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexIncediaryStarPowerAreaEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v43, "MainAttackEffect");
  LogicSkinConfData::sm_columnIndexMainAttackEffect = CSVTable::getColumnIndexByName(a1, v43);
  String::~String(v43);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMainAttackEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v42, "MainAttackEffect2");
  LogicSkinConfData::sm_columnIndexMainAttackEffect2 = CSVTable::getColumnIndexByName(a1, v42);
  String::~String(v42);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMainAttackEffect2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v41, "UltiAttackEffect");
  LogicSkinConfData::sm_columnIndexUltiAttackEffect = CSVTable::getColumnIndexByName(a1, v41);
  String::~String(v41);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiAttackEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v40, "UltiAttackEffect2");
  LogicSkinConfData::sm_columnIndexUltiAttackEffect2 = CSVTable::getColumnIndexByName(a1, v40);
  String::~String(v40);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiAttackEffect2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v39, "UseBlueTextureInMenus");
  LogicSkinConfData::sm_columnIndexUseBlueTextureInMenus = CSVTable::getColumnIndexByName(a1, v39);
  String::~String(v39);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUseBlueTextureInMenus) != 2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v38, "DisableHeadRotation");
  LogicSkinConfData::sm_columnIndexDisableHeadRotation = CSVTable::getColumnIndexByName(a1, v38);
  String::~String(v38);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexDisableHeadRotation) != 2 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v37, "MainAttackUseEffect");
  LogicSkinConfData::sm_columnIndexMainAttackUseEffect = CSVTable::getColumnIndexByName(a1, v37);
  String::~String(v37);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMainAttackUseEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v36, "UltiUseEffect");
  LogicSkinConfData::sm_columnIndexUltiUseEffect = CSVTable::getColumnIndexByName(a1, v36);
  String::~String(v36);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiUseEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v35, "UltiEndEffect");
  LogicSkinConfData::sm_columnIndexUltiEndEffect = CSVTable::getColumnIndexByName(a1, v35);
  String::~String(v35);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiEndEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v34, "MeleeHitEffect");
  LogicSkinConfData::sm_columnIndexMeleeHitEffect = CSVTable::getColumnIndexByName(a1, v34);
  String::~String(v34);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMeleeHitEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v33, "SpawnEffect");
  LogicSkinConfData::sm_columnIndexSpawnEffect = CSVTable::getColumnIndexByName(a1, v33);
  String::~String(v33);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSpawnEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v32, "ReloadEffect");
  LogicSkinConfData::sm_columnIndexReloadEffect = CSVTable::getColumnIndexByName(a1, v32);
  String::~String(v32);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexReloadEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v31, "UltiLoopEffect");
  LogicSkinConfData::sm_columnIndexUltiLoopEffect = CSVTable::getColumnIndexByName(a1, v31);
  String::~String(v31);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiLoopEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v30, "UltiLoopEffect2");
  LogicSkinConfData::sm_columnIndexUltiLoopEffect2 = CSVTable::getColumnIndexByName(a1, v30);
  String::~String(v30);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiLoopEffect2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v29, "StarPower1Effect");
  LogicSkinConfData::sm_columnIndexStarPower1Effect = CSVTable::getColumnIndexByName(a1, v29);
  String::~String(v29);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexStarPower1Effect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v28, "StarPower2Effect");
  LogicSkinConfData::sm_columnIndexStarPower2Effect = CSVTable::getColumnIndexByName(a1, v28);
  String::~String(v28);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexStarPower2Effect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v27, "SpawnedItem");
  LogicSkinConfData::sm_columnIndexSpawnedItem = CSVTable::getColumnIndexByName(a1, v27);
  String::~String(v27);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexSpawnedItem) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v26, "KillCelebrationSoundVO");
  LogicSkinConfData::sm_columnIndexKillCelebrationSound = CSVTable::getColumnIndexByName(a1, v26);
  String::~String(v26);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexKillCelebrationSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v25, "InLeadCelebrationSoundVO");
  LogicSkinConfData::sm_columnIndexInLeadCelebrationSound = CSVTable::getColumnIndexByName(a1, v25);
  String::~String(v25);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexInLeadCelebrationSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v24, "StartSoundVO");
  LogicSkinConfData::sm_columnIndexStartSound = CSVTable::getColumnIndexByName(a1, v24);
  String::~String(v24);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexStartSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v23, "TakeDamageSoundVO");
  LogicSkinConfData::sm_columnIndexTakeDamageSound = CSVTable::getColumnIndexByName(a1, v23);
  String::~String(v23);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexTakeDamageSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v22, "DeathSoundVO");
  LogicSkinConfData::sm_columnIndexDieSound = CSVTable::getColumnIndexByName(a1, v22);
  String::~String(v22);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexDieSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v21, "UseUltiSoundVO");
  LogicSkinConfData::sm_columnIndexUltiSound = CSVTable::getColumnIndexByName(a1, v21);
  String::~String(v21);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUltiSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v20, "AttackSoundVO");
  LogicSkinConfData::sm_columnIndexAttackSound = CSVTable::getColumnIndexByName(a1, v20);
  String::~String(v20);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAttackSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v19, "UnlockVO");
  LogicSkinConfData::sm_columnIndexUnlockSound = CSVTable::getColumnIndexByName(a1, v19);
  String::~String(v19);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUnlockSound) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v18, "UnlockVOIndex");
  LogicSkinConfData::sm_columnIndexUnlockSoundIndex = CSVTable::getColumnIndexByName(a1, v18);
  String::~String(v18);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexUnlockSoundIndex) != 1 )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v17, "BoneEffect1");
  LogicSkinConfData::sm_columnIndexBoneEffect1 = CSVTable::getColumnIndexByName(a1, v17);
  String::~String(v17);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBoneEffect1) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v16, "BoneEffect2");
  LogicSkinConfData::sm_columnIndexBoneEffect2 = CSVTable::getColumnIndexByName(a1, v16);
  String::~String(v16);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBoneEffect2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v15, "BoneEffect3");
  LogicSkinConfData::sm_columnIndexBoneEffect3 = CSVTable::getColumnIndexByName(a1, v15);
  String::~String(v15);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBoneEffect3) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v14, "BoneEffect4");
  LogicSkinConfData::sm_columnIndexBoneEffect4 = CSVTable::getColumnIndexByName(a1, v14);
  String::~String(v14);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBoneEffect4) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v13, "BoneEffectUse");
  LogicSkinConfData::sm_columnIndexBoneEffectUse = CSVTable::getColumnIndexByName(a1, v13);
  String::~String(v13);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexBoneEffectUse) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v12, "MoveEffect");
  LogicSkinConfData::sm_columnIndexMoveEffect = CSVTable::getColumnIndexByName(a1, v12);
  String::~String(v12);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMoveEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v11, "MoveEffect2");
  LogicSkinConfData::sm_columnIndexMoveEffect2 = CSVTable::getColumnIndexByName(a1, v11);
  String::~String(v11);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexMoveEffect2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v10, "StillEffect");
  LogicSkinConfData::sm_columnIndexStillEffect = CSVTable::getColumnIndexByName(a1, v10);
  String::~String(v10);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexStillEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v9, "StillEffect2");
  LogicSkinConfData::sm_columnIndexStillEffect2 = CSVTable::getColumnIndexByName(a1, v9);
  String::~String(v9);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexStillEffect2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v8, "ChargeMoveEffect");
  LogicSkinConfData::sm_columnIndexChargeMoveEffect = CSVTable::getColumnIndexByName(a1, v8);
  String::~String(v8);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexChargeMoveEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v7, "ChargedShotEffect");
  LogicSkinConfData::sm_columnIndexChargedShotEffect = CSVTable::getColumnIndexByName(a1, v7);
  String::~String(v7);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexChargedShotEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v6, "AreaEffect");
  LogicSkinConfData::sm_columnIndexAreaEffect = CSVTable::getColumnIndexByName(a1, v6);
  String::~String(v6);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAreaEffect) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v5, "AreaEffectStarPower");
  LogicSkinConfData::sm_columnIndexAreaEffectStarPower = CSVTable::getColumnIndexByName(a1, v5);
  String::~String(v5);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAreaEffectStarPower) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v4, "AreaEffectStarPower2");
  LogicSkinConfData::sm_columnIndexAreaEffectStarPower2 = CSVTable::getColumnIndexByName(a1, v4);
  String::~String(v4);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAreaEffectStarPower2) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v3, "AreaEffectAttack");
  LogicSkinConfData::sm_columnIndexAreaEffectAttack = CSVTable::getColumnIndexByName(a1, v3);
  String::~String(v3);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAreaEffectAttack) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
  String::String(v2, "AreaEffectUlti");
  LogicSkinConfData::sm_columnIndexAreaEffectUlti = CSVTable::getColumnIndexByName(a1, v2);
  String::~String(v2);
  if ( CSVTable::getColumnType(a1, LogicSkinConfData::sm_columnIndexAreaEffectUlti) )
    Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11594);
}
// D8A1E8: using guessed type int LogicSkinConfData::sm_columnIndexIncediaryStarPowerAreaEffect;
// D8ADC0: using guessed type int LogicSkinConfData::sm_columnIndexHappyEnterAnim;
// D8BAFC: using guessed type int LogicSkinConfData::sm_columnIndexPrimarySkillAnim;
// D8FC7C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenAnim;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BC0C: using guessed type int LogicSkinConfData::sm_columnIndexChargeMoveEffect;
// DA2370: using guessed type int LogicSkinConfData::sm_columnIndexStartSound;
// DA2B68: using guessed type int LogicSkinConfData::sm_columnIndexModel;
// DA39F4: using guessed type int LogicSkinConfData::sm_columnIndexSadEffect;
// DA593C: using guessed type int LogicSkinConfData::sm_columnIndexUnlockSoundIndex;
// DA6498: using guessed type int LogicSkinConfData::sm_columnIndexUltiLoopEffect;
// DA771C: using guessed type int LogicSkinConfData::sm_columnIndexMoveEffect2;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9B80: using guessed type int LogicSkinConfData::sm_columnIndexPetInSameSprite;
// DAAA38: using guessed type int LogicSkinConfData::sm_columnIndexIntroFace;
// DB1E64: using guessed type int LogicSkinConfData::sm_columnIndexSadLoopAnim;
// DB1FBC: using guessed type int LogicSkinConfData::sm_columnIndexIdleAnim;
// DC2184: using guessed type int LogicSkinConfData::sm_columnIndexKillCelebrationSound;
// DC2C0C: using guessed type int LogicSkinConfData::sm_columnIndexDisableHeadRotation;
// DC2F74: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectAttack;
// DC304C: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackProjectile;
// DCB508: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackUseEffect;
// DCB920: using guessed type int LogicSkinConfData::sm_columnIndexUltiRecoilAnim;
// DCCBCC: using guessed type int LogicSkinConfData::sm_columnIndexSpawnEffect;
// DCD084: using guessed type int LogicSkinConfData::sm_columnIndexUseBlueTextureInMenus;
// DCD284: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil;
// DD38AC: using guessed type int LogicSkinConfData::sm_columnIndexCharacter;
// DD46C8: using guessed type int LogicSkinConfData::sm_columnIndexUltiEndEffect;
// DD7E1C: using guessed type int LogicSkinConfData::sm_columnIndexUltiRecoilAnim2;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9E90: using guessed type int LogicSkinConfData::sm_columnIndexUltiLoopEffect2;
// DDBC8C: using guessed type int LogicSkinConfData::sm_columnIndexUltiUseEffect;
// DDCAE4: using guessed type int LogicSkinConfData::sm_columnIndexLobbyLoopFace;
// DDCF7C: using guessed type int LogicSkinConfData::sm_columnIndexShockyStarPowerProjectile;
// DDD5BC: using guessed type int LogicSkinConfData::sm_columnIndexHappyAnim;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEB18: using guessed type int LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle;
// DE2C40: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenFace;
// DEA7FC: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect3;
// DF0DAC: using guessed type int LogicSkinConfData::sm_columnIndexSpawnedItem;
// DF1668: using guessed type int LogicSkinConfData::sm_columnIndexMeleeHitEffect;
// DF2184: using guessed type int LogicSkinConfData::sm_columnIndexChargedShotEffect;
// DF3284: using guessed type int LogicSkinConfData::sm_columnIndexPushbackAnim;
// DF3A24: using guessed type int LogicSkinConfData::sm_columnIndexPortraitCameraFile;
// DF4AD4: using guessed type int LogicSkinConfData::sm_columnIndexTakeDamageSound;
// DF6140: using guessed type int LogicSkinConfData::sm_columnIndexHappyLoopFace;
// DF65BC: using guessed type int LogicSkinConfData::sm_columnIndexIntroAnim;
// DF7A30: using guessed type int LogicSkinConfData::sm_columnIndexLobbyFace;
// DF875C: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect2;
// DF8E80: using guessed type int LogicSkinConfData::sm_columnIndexAutoAttackProjectile;
// DFADE4: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackEffect;
// DFAED4: using guessed type int LogicSkinConfData::sm_columnIndexWalkFace;
// DFC620: using guessed type int LogicSkinConfData::sm_columnIndexReloadingAnim;
// DFD12C: using guessed type int LogicSkinConfData::sm_columnIndexLobbyEffect;
// DFD4F0: using guessed type int LogicSkinConfData::sm_columnIndexStarPower1Effect;
// DFD8BC: using guessed type int LogicSkinConfData::sm_columnIndexIdleFace;
// DFE07C: using guessed type int LogicSkinConfData::sm_columnIndexSignatureFace;
// DFF6A0: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectUlti;
// DFF984: using guessed type int LogicSkinConfData::sm_columnIndexUltiSound;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E0048C: using guessed type int LogicSkinConfData::sm_columnIndexSadLoopFace;
// E00594: using guessed type int LogicSkinConfData::sm_columnIndexMirrorIntro;
// E006E8: using guessed type int LogicSkinConfData::sm_columnIndexSignatureEffect;
// E08240: using guessed type int LogicSkinConfData::sm_columnIndexAttackSound;
// E08E68: using guessed type int LogicSkinConfData::sm_columnIndexHappyLoopAnim;
// E09FD0: using guessed type int LogicSkinConfData::sm_columnIndexSadAnim;
// E0C688: using guessed type int LogicSkinConfData::sm_columnIndexEnvAnim;
// E0CF78: using guessed type int LogicSkinConfData::sm_columnIndexSignatureAnim;
// E0D410: using guessed type int LogicSkinConfData::sm_columnIndexReloadEffect;
// E0DDF8: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2;
// E0DFE0: using guessed type int LogicSkinConfData::sm_columnIndexGadgetRecoilAnim;
// E0F66C: using guessed type int LogicSkinConfData::sm_columnIndexUltiAttackEffect;
// E0F7FC: using guessed type int LogicSkinConfData::sm_columnIndexHappyFace;
// E1855C: using guessed type int LogicSkinConfData::sm_columnIndexRecoilAnim;
// E19AEC: using guessed type int LogicSkinConfData::sm_columnIndexUltiProjectile;
// E1A0B0: using guessed type int LogicSkinConfData::sm_columnIndexRecoilAnim2;
// E1A228: using guessed type int LogicSkinConfData::sm_columnIndexUnlockSound;
// E1A244: using guessed type int LogicSkinConfData::sm_columnIndexSecondaryProjectile;
// E1C464: using guessed type int LogicSkinConfData::sm_columnIndexProfileFace;
// E1DE0C: using guessed type int LogicSkinConfData::sm_columnIndexLobbyLoopAnim;
// E1FC80: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect1;
// E2002C: using guessed type int LogicSkinConfData::sm_columnIndexWalkAnim;
// E2085C: using guessed type int LogicSkinConfData::sm_columnIndexSecondarySkillAnim;
// F7C050: using guessed type int LogicSkinConfData::sm_columnIndexGadgetActiveAnim;
// F7C728: using guessed type int LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle;
// F7C7C4: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffect;
// F7EC3C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenEffect;
// F7ED24: using guessed type int LogicSkinConfData::sm_columnIndexHappyEffect;
// F7F59C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenIdleFace;
// 10178B8: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim;
// 1018214: using guessed type _DWORD crc_table[2048];
// 101AE58: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackAnim;
// 105878C: using guessed type int LogicSkinConfData::sm_columnIndexStillEffect;
// 105B0D8: using guessed type int LogicSkinConfData::sm_columnIndexStillEffect2;
// 10608AC: using guessed type int LogicSkinConfData::sm_columnIndexGadgetModel;
// 1061138: using guessed type int LogicSkinConfData::sm_columnIndexStarPower2Effect;
// 10636C8: using guessed type int LogicSkinConfData::sm_columnIndexUltiAttackEffect2;
// 1065A70: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectStarPower2;
// 1065B4C: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectStarPower;
// 10670DC: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackEffect2;
// 1067C40: using guessed type int LogicSkinConfData::sm_columnIndexIntroCameraFile;
// 106885C: using guessed type int LogicSkinConfData::sm_columnIndexSadEnterAnim;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069478: using guessed type int LogicSkinConfData::sm_columnIndexModelCNOverride;
// 106C0B8: using guessed type int LogicSkinConfData::sm_columnIndexMoveEffect;
// 106C54C: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect4;
// 106C7C8: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim;
// 106F4C4: using guessed type int LogicSkinConfData::sm_columnIndexLobbyAnim;
// 10707E0: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffectUse;
// 1070FE4: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab2[256];
// 107165C: using guessed type int LogicSkinConfData::sm_columnIndexSadFace;
// 1072320: using guessed type int LogicSkinConfData::sm_columnIndexDieSound;
// 1082A50: using guessed type int LogicSkinConfData::sm_columnIndexProfileAnim;
// 11E2114: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenLoopFace;
// 11E29CC: using guessed type int LogicSkinConfData::sm_columnIndexInLeadCelebrationSound;

//----- (00000000005296BC) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setGadgetActiveAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexGadgetActiveAnim, 0);
}
// F7C050: using guessed type int LogicSkinConfData::sm_columnIndexGadgetActiveAnim;

//----- (000000000052F7C0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHappyLoopAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHappyLoopAnim, 0);
}
// E08E68: using guessed type int LogicSkinConfData::sm_columnIndexHappyLoopAnim;

//----- (0000000000538F18) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenLoopAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim);
}
// 10178B8: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenLoopAnim;

//----- (000000000053C810) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSignatureAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSignatureAnim, 0);
}
// E0CF78: using guessed type int LogicSkinConfData::sm_columnIndexSignatureAnim;

//----- (000000000053E388) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getBoneEffect4(__int64 a1)
{
  return *(a1 + 352);
}

//----- (0000000000553004) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getStartSound(__int64 a1)
{
  return *(a1 + 280);
}

//----- (0000000000557CC0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getIntroCameraFile(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexIntroCameraFile);
}
// 1067C40: using guessed type int LogicSkinConfData::sm_columnIndexIntroCameraFile;

//----- (0000000000572670) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenFace, 0);
}
// DE2C40: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenFace;

//----- (0000000000583308) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getChargedShotEffect(__int64 a1)
{
  return *(a1 + 400);
}

//----- (000000000058C4A8) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getUltiSound(__int64 a1)
{
  return *(a1 + 304);
}

//----- (00000000005978C8) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setIntroAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexIntroAnim, 0);
}
// DF65BC: using guessed type int LogicSkinConfData::sm_columnIndexIntroAnim;

//----- (000000000059C3A0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenFace);
}
// DE2C40: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenFace;

//----- (00000000005D70D4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getLobbyFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexLobbyFace);
}
// DF7A30: using guessed type int LogicSkinConfData::sm_columnIndexLobbyFace;

//----- (00000000005D80CC) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSadEnterAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSadEnterAnim);
}
// 106885C: using guessed type int LogicSkinConfData::sm_columnIndexSadEnterAnim;

//----- (00000000005EA0E4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHappyAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHappyAnim);
}
// DDD5BC: using guessed type int LogicSkinConfData::sm_columnIndexHappyAnim;

//----- (00000000005FC99C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getIncendiaryStarPowerAreaEffect(__int64 a1)
{
  return *(a1 + 136);
}

//----- (00000000005FED24) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHappyLoopFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHappyLoopFace, 0);
}
// DF6140: using guessed type int LogicSkinConfData::sm_columnIndexHappyLoopFace;

//----- (000000000060640C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setBossAutoAttackAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexBossAutoAttackAnim, 0);
}
// 1018214: using guessed type _DWORD crc_table[2048];
// 101AE58: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackAnim;

//----- (000000000060D21C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getLobbyAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexLobbyAnim);
}
// 106F4C4: using guessed type int LogicSkinConfData::sm_columnIndexLobbyAnim;

//----- (0000000000616320) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setProfileAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexProfileAnim, 0);
}
// 1082A50: using guessed type int LogicSkinConfData::sm_columnIndexProfileAnim;

//----- (000000000061C440) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setEnvAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexEnvAnim, 0);
}
// E0C688: using guessed type int LogicSkinConfData::sm_columnIndexEnvAnim;

//----- (00000000006212BC) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getTakeDamageSound(__int64 a1)
{
  return *(a1 + 288);
}

//----- (0000000000629B08) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenIdleFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenIdleFace, 0);
}
// F7F59C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenIdleFace;

//----- (00000000006303A0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSadEffect(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSadEffect);
}
// DA39F4: using guessed type int LogicSkinConfData::sm_columnIndexSadEffect;

//----- (000000000063CBD0) ----------------------------------------------------
void __fastcall LogicSkinConfData::createReferences(__int64 a1)
{
  __int64 Table; // x0
  void *ValueAt; // x0
  void *v4; // x0
  void *v5; // x0
  void *v6; // x0
  void *v7; // x0
  void *v8; // x0
  void *v9; // x0
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  void *v18; // x0
  void *v19; // x0
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0
  void *v23; // x0
  void *v24; // x0
  void *v25; // x0
  void *v26; // x0
  void *v27; // x0
  void *v28; // x0
  void *v29; // x0
  void *v30; // x0
  void *v31; // x0
  void *v32; // x0
  void *v33; // x0
  void *v34; // x0
  void *v35; // x0
  void *v36; // x0
  void *v37; // x0
  void *v38; // x0
  void *v39; // x0
  void *v40; // x0
  void *v41; // x0
  void *v42; // x0
  void *v43; // x0
  void *v44; // x0
  void *v45; // x0
  void *v46; // x0
  void *v47; // x0
  void *v48; // x0
  int v49; // w8
  _DWORD v50[4]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v51; // [xsp+18h] [xbp-18h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicData::createReferences(a1);
  if ( !CSVRow::getRowOffset(*(a1 + 8)) )
  {
    Table = CSVRow::getTable(*(a1 + 8));
    LogicSkinConfData::resetStatics(Table);
  }
  ValueAt = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexCharacter);
  *(a1 + 88) = LogicDataTables::getCharacterByName(ValueAt, a1);
  v4 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexMainAttackProjectile);
  *(a1 + 96) = LogicDataTables::getProjectileByName(v4, a1);
  v5 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSecondaryProjectile);
  *(a1 + 104) = LogicDataTables::getProjectileByName(v5, a1);
  v6 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiProjectile);
  *(a1 + 112) = LogicDataTables::getProjectileByName(v6, a1);
  v7 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexAutoAttackProjectile);
  *(a1 + 120) = LogicDataTables::getProjectileByName(v7, a1);
  v8 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexShockyStarPowerProjectile);
  *(a1 + 128) = LogicDataTables::getProjectileByName(v8, a1);
  v9 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexIncediaryStarPowerAreaEffect);
  *(a1 + 136) = LogicDataTables::getAreaEffectByName(v9, a1);
  v10 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexMainAttackEffect);
  *(a1 + 144) = LogicDataTables::getEffectByName(v10, a1);
  v11 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexMainAttackEffect2);
  *(a1 + 152) = LogicDataTables::getEffectByName(v11, a1);
  v12 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiAttackEffect);
  *(a1 + 160) = LogicDataTables::getEffectByName(v12, a1);
  v13 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiAttackEffect2);
  *(a1 + 168) = LogicDataTables::getEffectByName(v13, a1);
  v14 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexMainAttackUseEffect);
  *(a1 + 176) = LogicDataTables::getEffectByName(v14, a1);
  v15 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiUseEffect);
  *(a1 + 184) = LogicDataTables::getEffectByName(v15, a1);
  v16 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiEndEffect);
  *(a1 + 192) = LogicDataTables::getEffectByName(v16, a1);
  v17 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexMeleeHitEffect);
  *(a1 + 200) = LogicDataTables::getEffectByName(v17, a1);
  v18 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSpawnEffect);
  *(a1 + 208) = LogicDataTables::getEffectByName(v18, a1);
  v19 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexReloadEffect);
  *(a1 + 216) = LogicDataTables::getEffectByName(v19, a1);
  v20 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiLoopEffect);
  *(a1 + 224) = LogicDataTables::getEffectByName(v20, a1);
  v21 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiLoopEffect2);
  *(a1 + 232) = LogicDataTables::getEffectByName(v21, a1);
  v22 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexStarPower1Effect);
  *(a1 + 240) = LogicDataTables::getEffectByName(v22, a1);
  v23 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexStarPower2Effect);
  *(a1 + 248) = LogicDataTables::getEffectByName(v23, a1);
  v24 = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSpawnedItem);
  *(a1 + 256) = LogicDataTables::getItemByName(v24, a1);
  v25 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexKillCelebrationSound);
  *(a1 + 264) = LogicDataTables::getSoundByName(v25, a1);
  v26 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexInLeadCelebrationSound);
  *(a1 + 272) = LogicDataTables::getSoundByName(v26, a1);
  v27 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexStartSound);
  *(a1 + 280) = LogicDataTables::getSoundByName(v27, a1);
  v28 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexTakeDamageSound);
  *(a1 + 288) = LogicDataTables::getSoundByName(v28, a1);
  v29 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexDieSound);
  *(a1 + 296) = LogicDataTables::getSoundByName(v29, a1);
  v30 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexUltiSound);
  *(a1 + 304) = LogicDataTables::getSoundByName(v30, a1);
  v31 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexAttackSound);
  *(a1 + 312) = LogicDataTables::getSoundByName(v31, a1);
  v32 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexUnlockSound);
  *(a1 + 320) = LogicDataTables::getSoundByName(v32, a1);
  v33 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexBoneEffect1);
  *(a1 + 328) = LogicDataTables::getEffectByName(v33, a1);
  v34 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexBoneEffect2);
  *(a1 + 336) = LogicDataTables::getEffectByName(v34, a1);
  v35 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexBoneEffect3);
  *(a1 + 344) = LogicDataTables::getEffectByName(v35, a1);
  v36 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexBoneEffect4);
  *(a1 + 352) = LogicDataTables::getEffectByName(v36, a1);
  v37 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexMoveEffect);
  *(a1 + 360) = LogicDataTables::getEffectByName(v37, a1);
  v38 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexMoveEffect2);
  *(a1 + 368) = LogicDataTables::getEffectByName(v38, a1);
  v39 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexStillEffect);
  *(a1 + 376) = LogicDataTables::getEffectByName(v39, a1);
  v40 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexStillEffect2);
  *(a1 + 384) = LogicDataTables::getEffectByName(v40, a1);
  v41 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexChargeMoveEffect);
  *(a1 + 392) = LogicDataTables::getEffectByName(v41, a1);
  v42 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexChargedShotEffect);
  *(a1 + 400) = LogicDataTables::getEffectByName(v42, a1);
  v43 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexAreaEffect);
  *(a1 + 408) = LogicDataTables::getAreaEffectByName(v43, a1);
  v44 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexAreaEffectStarPower);
  *(a1 + 416) = LogicDataTables::getAreaEffectByName(v44, a1);
  v45 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexAreaEffectStarPower2);
  *(a1 + 424) = LogicDataTables::getAreaEffectByName(v45, a1);
  v46 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexAreaEffectAttack);
  *(a1 + 432) = LogicDataTables::getAreaEffectByName(v46, a1);
  v47 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexAreaEffectUlti);
  *(a1 + 440) = LogicDataTables::getAreaEffectByName(v47, a1);
  v48 = LogicData::getValueAt(a1, LogicSkinConfData::sm_columnIndexBoneEffectUse);
  String::String(v50, v48);
  if ( v50[0] )
  {
    if ( String::equals(v50, "ulti") )
    {
      v49 = 1;
LABEL_8:
      *(a1 + 448) = v49;
      goto LABEL_9;
    }
    if ( String::equals(v50, "always") )
    {
      v49 = 2;
      goto LABEL_8;
    }
  }
LABEL_9:
  *(a1 + 452) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexMirrorIntro);
  *(a1 + 453) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexPetInSameSprite);
  *(a1 + 454) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle);
  *(a1 + 455) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle);
  *(a1 + 456) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUseBlueTextureInMenus);
  *(a1 + 457) = CSVRow::getBooleanValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexDisableHeadRotation);
  String::~String(v50);
}
// D8A1E8: using guessed type int LogicSkinConfData::sm_columnIndexIncediaryStarPowerAreaEffect;
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9BC0C: using guessed type int LogicSkinConfData::sm_columnIndexChargeMoveEffect;
// DA2370: using guessed type int LogicSkinConfData::sm_columnIndexStartSound;
// DA6498: using guessed type int LogicSkinConfData::sm_columnIndexUltiLoopEffect;
// DA771C: using guessed type int LogicSkinConfData::sm_columnIndexMoveEffect2;
// DA8692: using guessed type unsigned __int8 use_table[5144];
// DA9B80: using guessed type int LogicSkinConfData::sm_columnIndexPetInSameSprite;
// DC2184: using guessed type int LogicSkinConfData::sm_columnIndexKillCelebrationSound;
// DC2C0C: using guessed type int LogicSkinConfData::sm_columnIndexDisableHeadRotation;
// DC2F74: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectAttack;
// DC304C: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackProjectile;
// DCB508: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackUseEffect;
// DCCBCC: using guessed type int LogicSkinConfData::sm_columnIndexSpawnEffect;
// DCD084: using guessed type int LogicSkinConfData::sm_columnIndexUseBlueTextureInMenus;
// DD38AC: using guessed type int LogicSkinConfData::sm_columnIndexCharacter;
// DD46C8: using guessed type int LogicSkinConfData::sm_columnIndexUltiEndEffect;
// DD7F54: using guessed type unsigned __int16 comp_index0[2914];
// DD9E90: using guessed type int LogicSkinConfData::sm_columnIndexUltiLoopEffect2;
// DDBC8C: using guessed type int LogicSkinConfData::sm_columnIndexUltiUseEffect;
// DDCF7C: using guessed type int LogicSkinConfData::sm_columnIndexShockyStarPowerProjectile;
// DDD5E6: using guessed type unsigned __int8 lzham::CLZBase::m_slot_tab0[4096];
// DDEB18: using guessed type int LogicSkinConfData::sm_columnIndexAttackLocksAttackAngle;
// DEA7FC: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect3;
// DF0DAC: using guessed type int LogicSkinConfData::sm_columnIndexSpawnedItem;
// DF1668: using guessed type int LogicSkinConfData::sm_columnIndexMeleeHitEffect;
// DF2184: using guessed type int LogicSkinConfData::sm_columnIndexChargedShotEffect;
// DF4AD4: using guessed type int LogicSkinConfData::sm_columnIndexTakeDamageSound;
// DF875C: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect2;
// DF8E80: using guessed type int LogicSkinConfData::sm_columnIndexAutoAttackProjectile;
// DFADE4: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackEffect;
// DFD4F0: using guessed type int LogicSkinConfData::sm_columnIndexStarPower1Effect;
// DFF6A0: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectUlti;
// DFF984: using guessed type int LogicSkinConfData::sm_columnIndexUltiSound;
// DFFFD8: using guessed type __int16 aKatakanaUff9eU[26];
// E00594: using guessed type int LogicSkinConfData::sm_columnIndexMirrorIntro;
// E08240: using guessed type int LogicSkinConfData::sm_columnIndexAttackSound;
// E0D410: using guessed type int LogicSkinConfData::sm_columnIndexReloadEffect;
// E0F66C: using guessed type int LogicSkinConfData::sm_columnIndexUltiAttackEffect;
// E19AEC: using guessed type int LogicSkinConfData::sm_columnIndexUltiProjectile;
// E1A228: using guessed type int LogicSkinConfData::sm_columnIndexUnlockSound;
// E1A244: using guessed type int LogicSkinConfData::sm_columnIndexSecondaryProjectile;
// E1FC80: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect1;
// F7C728: using guessed type int LogicSkinConfData::sm_columnIndexUltiLocksAttackAngle;
// F7C7C4: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffect;
// 105878C: using guessed type int LogicSkinConfData::sm_columnIndexStillEffect;
// 105B0D8: using guessed type int LogicSkinConfData::sm_columnIndexStillEffect2;
// 1061138: using guessed type int LogicSkinConfData::sm_columnIndexStarPower2Effect;
// 10636C8: using guessed type int LogicSkinConfData::sm_columnIndexUltiAttackEffect2;
// 1065A70: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectStarPower2;
// 1065B4C: using guessed type int LogicSkinConfData::sm_columnIndexAreaEffectStarPower;
// 10670DC: using guessed type int LogicSkinConfData::sm_columnIndexMainAttackEffect2;
// 106C0B8: using guessed type int LogicSkinConfData::sm_columnIndexMoveEffect;
// 106C54C: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffect4;
// 10707E0: using guessed type int LogicSkinConfData::sm_columnIndexBoneEffectUse;
// 1072320: using guessed type int LogicSkinConfData::sm_columnIndexDieSound;
// 11E29CC: using guessed type int LogicSkinConfData::sm_columnIndexInLeadCelebrationSound;

//----- (0000000000672CC8) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSadAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSadAnim);
}
// E09FD0: using guessed type int LogicSkinConfData::sm_columnIndexSadAnim;

//----- (00000000006AA368) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getLobbyLoopFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexLobbyLoopFace);
}
// DDCAE4: using guessed type int LogicSkinConfData::sm_columnIndexLobbyLoopFace;

//----- (00000000006B09C0) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getWalkAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexWalkAnim);
}
// E2002C: using guessed type int LogicSkinConfData::sm_columnIndexWalkAnim;

//----- (00000000006BE440) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenAnim);
}
// D8FC7C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenAnim;

//----- (00000000006C21C0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setLobbyEffect(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexLobbyEffect, 0);
}
// DFD12C: using guessed type int LogicSkinConfData::sm_columnIndexLobbyEffect;

//----- (00000000006C69B4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setModel(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexModel, 0);
}
// DA2B68: using guessed type int LogicSkinConfData::sm_columnIndexModel;

//----- (00000000006D0588) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getBossAutoAttackRecoilAnim2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2);
}
// E0DDF8: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2;

//----- (00000000006F545C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getUltiRecoilAnim2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexUltiRecoilAnim2);
}
// DD7E1C: using guessed type int LogicSkinConfData::sm_columnIndexUltiRecoilAnim2;

//----- (00000000006F8448) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenIdleAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim, 0);
}
// 106C7C8: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenIdleAnim;

//----- (00000000006F9110) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSignatureFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSignatureFace);
}
// DFE07C: using guessed type int LogicSkinConfData::sm_columnIndexSignatureFace;

//----- (00000000006FEB2C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setIdleFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexIdleFace, 0);
}
// DFD8BC: using guessed type int LogicSkinConfData::sm_columnIndexIdleFace;

//----- (000000000071AC34) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHappyEnterAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHappyEnterAnim, 0);
}
// D8ADC0: using guessed type int LogicSkinConfData::sm_columnIndexHappyEnterAnim;

//----- (000000000071B1D0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getShockyStarPowerProjectile(__int64 a1)
{
  return *(a1 + 128);
}

//----- (0000000000724FFC) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSignatureEffect(__int64 a1)
{
  return _e843419(*(a1 + 8), 14680064);
}

//----- (00000000007253A4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getGadgetActiveAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexGadgetActiveAnim);
}
// F7C050: using guessed type int LogicSkinConfData::sm_columnIndexGadgetActiveAnim;

//----- (000000000072AE50) ----------------------------------------------------
_DWORD *__fastcall LogicSkinConfData::getModel(__int64 a1)
{
  _DWORD *result; // x0

  if ( (LogicVersion::isChinaVersion() & 1) == 0 )
    return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexModel);
  result = CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexModelCNOverride);
  if ( !*result )
    return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexModel);
  return result;
}
// DA2B68: using guessed type int LogicSkinConfData::sm_columnIndexModel;
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1069478: using guessed type int LogicSkinConfData::sm_columnIndexModelCNOverride;

//----- (000000000073B510) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenAnim, 0);
}
// D8FC7C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenAnim;

//----- (000000000073D150) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getUltiProjectile(__int64 a1)
{
  return *(a1 + 112);
}

//----- (000000000075EC68) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getWalkFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexWalkFace);
}
// DFAED4: using guessed type int LogicSkinConfData::sm_columnIndexWalkFace;

//----- (00000000007C0EE4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getBossAutoAttackRecoilAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil);
}
// DCD284: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil;

//----- (00000000007C2304) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setPrimarySkillRecoilAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexRecoilAnim, 0);
}
// E1855C: using guessed type int LogicSkinConfData::sm_columnIndexRecoilAnim;

//----- (00000000007DE7C0) ----------------------------------------------------
long double __fastcall LogicSkinConfData::destruct(__int64 a1)
{
  __int64 v1; // x19
  long double result; // q0

  v1 = a1;
  LogicData::destruct(a1);
  *(v1 + 88) = 0u;
  v1 += 88;
  *(v1 + 368) = 0;
  *(v1 + 336) = 0u;
  *(v1 + 352) = 0u;
  *(v1 + 304) = 0u;
  *(v1 + 320) = 0u;
  *(v1 + 272) = 0u;
  *(v1 + 288) = 0u;
  *(v1 + 240) = 0u;
  *(v1 + 256) = 0u;
  *(v1 + 208) = 0u;
  *(v1 + 224) = 0u;
  *(v1 + 176) = 0u;
  *(v1 + 192) = 0u;
  *(v1 + 144) = 0u;
  *(v1 + 160) = 0u;
  *(v1 + 112) = 0u;
  *(v1 + 128) = 0u;
  *(v1 + 80) = 0u;
  *(v1 + 96) = 0u;
  *(v1 + 48) = 0u;
  *(v1 + 64) = 0u;
  *(v1 + 16) = 0u;
  *(v1 + 32) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000007E06A4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getRecoilAnim2(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexRecoilAnim2);
}
// E1A0B0: using guessed type int LogicSkinConfData::sm_columnIndexRecoilAnim2;

//----- (00000000007F81C0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getInLeadCelebrationSound(__int64 a1)
{
  return *(a1 + 272);
}

//----- (00000000007F8D78) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHappyAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHappyAnim, 0);
}
// DDD5BC: using guessed type int LogicSkinConfData::sm_columnIndexHappyAnim;

//----- (00000000008623C8) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getRecoilAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexRecoilAnim);
}
// E1855C: using guessed type int LogicSkinConfData::sm_columnIndexRecoilAnim;

//----- (000000000088869C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getSignatureAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexSignatureAnim);
}
// E0CF78: using guessed type int LogicSkinConfData::sm_columnIndexSignatureAnim;

//----- (00000000008A5748) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getMainAttackProjectile(__int64 a1)
{
  return *(a1 + 96);
}

//----- (00000000008A8B00) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setPortraitCameraFile(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexPortraitCameraFile, 0);
}
// DF3A24: using guessed type int LogicSkinConfData::sm_columnIndexPortraitCameraFile;

//----- (00000000008C6EA8) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getBoneEffect3(__int64 a1)
{
  return *(a1 + 344);
}

//----- (00000000008CD9D4) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHappyFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHappyFace);
}
// E0F7FC: using guessed type int LogicSkinConfData::sm_columnIndexHappyFace;

//----- (00000000008CDD48) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getAutoAttackProjectile(__int64 a1)
{
  return *(a1 + 120);
}

//----- (00000000008CDDC0) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setPushBackAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexPushbackAnim, 0);
}
// DF3284: using guessed type int LogicSkinConfData::sm_columnIndexPushbackAnim;

//----- (00000000008D1A5C) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getSecondaryProjectile(__int64 a1)
{
  return *(a1 + 104);
}

//----- (00000000008D4400) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getBoneEffectUse(__int64 a1)
{
  return *(a1 + 448);
}

//----- (00000000008FD8B4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setSignatureFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexSignatureFace, 0);
}
// DFE07C: using guessed type int LogicSkinConfData::sm_columnIndexSignatureFace;

//----- (0000000000901464) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getProfileAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexProfileAnim);
}
// 1082A50: using guessed type int LogicSkinConfData::sm_columnIndexProfileAnim;

//----- (000000000091E38C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getHeroScreenIdleFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexHeroScreenIdleFace);
}
// F7F59C: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenIdleFace;

//----- (00000000009472B4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setPrimarySkillAnim(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexPrimarySkillAnim, 0);
}
// D8BAFC: using guessed type int LogicSkinConfData::sm_columnIndexPrimarySkillAnim;

//----- (00000000009499D4) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setHeroScreenLoopFace(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexHeroScreenLoopFace, 0);
}
// 11E2114: using guessed type int LogicSkinConfData::sm_columnIndexHeroScreenLoopFace;

//----- (0000000000954314) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getIntroFace(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexIntroFace);
}
// DAAA38: using guessed type int LogicSkinConfData::sm_columnIndexIntroFace;

//----- (0000000000959C9C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getGadgetRecoilAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexGadgetRecoilAnim);
}
// E0DFE0: using guessed type int LogicSkinConfData::sm_columnIndexGadgetRecoilAnim;

//----- (000000000095A46C) ----------------------------------------------------
void *__fastcall LogicSkinConfData::getLobbyLoopAnim(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), LogicSkinConfData::sm_columnIndexLobbyLoopAnim);
}
// E1DE0C: using guessed type int LogicSkinConfData::sm_columnIndexLobbyLoopAnim;

//----- (0000000000977174) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::getDeathSound(__int64 a1)
{
  return *(a1 + 296);
}

//----- (000000000097BC98) ----------------------------------------------------
__int64 __fastcall LogicSkinConfData::setBossAutoAttackRecoilAnim2(__int64 a1, __int64 a2)
{
  return CSVRow::setStringValueAt(*(a1 + 8), a2, LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2, 0);
}
// E0DDF8: using guessed type int LogicSkinConfData::sm_columnIndexBossAutoAttackRecoil2;

//----- (0000000000993DC0) ----------------------------------------------------
void __fastcall LogicSkinConfData::~LogicSkinConfData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
