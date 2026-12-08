//
// Group: LogicGlobals
// Total functions: 15
//

//----- (00000000001B8674) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getDefaultGameObjectListener(__int64 a1)
{
  return *(a1 + 64);
}

//----- (00000000002DC2A4) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getGlobalData(__int64 a1, __int64 a2)
{
  return (*(*a1 + 48LL))(a1, a2, 0);
}

//----- (0000000000325B64) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getAllianceScoreContribution(__int64 a1, int a2)
{
  return *(**(a1 + 112) + 4LL * a2);
}

//----- (00000000003FBF5C) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getAllianceScoreContributionSize(__int64 a1)
{
  return *(*(a1 + 112) + 12LL);
}

//----- (00000000005612B0) ----------------------------------------------------
double __fastcall LogicGlobals::destruct(__int64 a1)
{
  double v2; // d0
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 v5; // x19
  double result; // d0

  v2 = LogicDataTable::destruct(a1);
  v4 = (a1 + 64);
  v3 = *(a1 + 64);
  if ( v3 )
  {
    (*(*v3 + 16LL))(v3, v2);
    if ( *v4 )
      (*(**v4 + 8LL))(*v4);
    *v4 = 0;
  }
  *(a1 + 280) = 0;
  *(a1 + 234) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *v4 = 0u;
  *(a1 + 252) = 0;
  v5 = a1 + 252;
  *(v5 + 24) = 0;
  *(v5 + 8) = 0;
  *(v5 + 16) = 0;
  String::operator=(v5 + 36, &str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10977);
  *(v5 + 52) = 0xFFFFFFFFLL;
  *(v5 + 60) = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (000000000068ECAC) ----------------------------------------------------
void __fastcall LogicGlobals::createReferences(__int64 a1)
{
  __int64 v2; // x0
  _BYTE v3[16]; // [xsp+8h] [xbp-3B8h] BYREF
  _BYTE v4[16]; // [xsp+18h] [xbp-3A8h] BYREF
  _BYTE v5[16]; // [xsp+28h] [xbp-398h] BYREF
  _BYTE v6[16]; // [xsp+38h] [xbp-388h] BYREF
  _BYTE v7[16]; // [xsp+48h] [xbp-378h] BYREF
  _BYTE v8[16]; // [xsp+58h] [xbp-368h] BYREF
  _BYTE v9[16]; // [xsp+68h] [xbp-358h] BYREF
  _BYTE v10[16]; // [xsp+78h] [xbp-348h] BYREF
  _BYTE v11[16]; // [xsp+88h] [xbp-338h] BYREF
  _BYTE v12[16]; // [xsp+98h] [xbp-328h] BYREF
  _BYTE v13[16]; // [xsp+A8h] [xbp-318h] BYREF
  _BYTE v14[16]; // [xsp+B8h] [xbp-308h] BYREF
  _BYTE v15[16]; // [xsp+C8h] [xbp-2F8h] BYREF
  _BYTE v16[16]; // [xsp+D8h] [xbp-2E8h] BYREF
  _BYTE v17[16]; // [xsp+E8h] [xbp-2D8h] BYREF
  _BYTE v18[16]; // [xsp+F8h] [xbp-2C8h] BYREF
  _BYTE v19[16]; // [xsp+108h] [xbp-2B8h] BYREF
  _BYTE v20[16]; // [xsp+118h] [xbp-2A8h] BYREF
  _BYTE v21[16]; // [xsp+128h] [xbp-298h] BYREF
  _BYTE v22[16]; // [xsp+138h] [xbp-288h] BYREF
  _BYTE v23[16]; // [xsp+148h] [xbp-278h] BYREF
  _BYTE v24[16]; // [xsp+158h] [xbp-268h] BYREF
  _BYTE v25[16]; // [xsp+168h] [xbp-258h] BYREF
  _BYTE v26[16]; // [xsp+178h] [xbp-248h] BYREF
  _BYTE v27[16]; // [xsp+188h] [xbp-238h] BYREF
  _BYTE v28[16]; // [xsp+198h] [xbp-228h] BYREF
  _BYTE v29[16]; // [xsp+1A8h] [xbp-218h] BYREF
  _BYTE v30[16]; // [xsp+1B8h] [xbp-208h] BYREF
  _BYTE v31[16]; // [xsp+1C8h] [xbp-1F8h] BYREF
  _BYTE v32[16]; // [xsp+1D8h] [xbp-1E8h] BYREF
  _BYTE v33[16]; // [xsp+1E8h] [xbp-1D8h] BYREF
  _BYTE v34[16]; // [xsp+1F8h] [xbp-1C8h] BYREF
  _BYTE v35[16]; // [xsp+208h] [xbp-1B8h] BYREF
  _BYTE v36[16]; // [xsp+218h] [xbp-1A8h] BYREF
  _BYTE v37[16]; // [xsp+228h] [xbp-198h] BYREF
  _BYTE v38[16]; // [xsp+238h] [xbp-188h] BYREF
  _BYTE v39[16]; // [xsp+248h] [xbp-178h] BYREF
  _BYTE v40[16]; // [xsp+258h] [xbp-168h] BYREF
  _BYTE v41[16]; // [xsp+268h] [xbp-158h] BYREF
  _BYTE v42[16]; // [xsp+278h] [xbp-148h] BYREF
  _BYTE v43[16]; // [xsp+288h] [xbp-138h] BYREF
  _BYTE v44[16]; // [xsp+298h] [xbp-128h] BYREF
  _BYTE v45[16]; // [xsp+2A8h] [xbp-118h] BYREF
  _BYTE v46[16]; // [xsp+2B8h] [xbp-108h] BYREF
  _BYTE v47[16]; // [xsp+2C8h] [xbp-F8h] BYREF
  _BYTE v48[16]; // [xsp+2D8h] [xbp-E8h] BYREF
  _BYTE v49[16]; // [xsp+2E8h] [xbp-D8h] BYREF
  _BYTE v50[16]; // [xsp+2F8h] [xbp-C8h] BYREF
  _BYTE v51[16]; // [xsp+308h] [xbp-B8h] BYREF
  _BYTE v52[16]; // [xsp+318h] [xbp-A8h] BYREF
  _BYTE v53[16]; // [xsp+328h] [xbp-98h] BYREF
  _BYTE v54[16]; // [xsp+338h] [xbp-88h] BYREF
  _BYTE v55[16]; // [xsp+348h] [xbp-78h] BYREF
  _BYTE v56[16]; // [xsp+358h] [xbp-68h] BYREF
  _BYTE v57[16]; // [xsp+368h] [xbp-58h] BYREF
  _BYTE v58[16]; // [xsp+378h] [xbp-48h] BYREF
  _BYTE v59[16]; // [xsp+388h] [xbp-38h] BYREF
  __int64 v60; // [xsp+398h] [xbp-28h]

  v60 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  LogicDataTable::createReferences(a1);
  String::String(v59, "STARTING_DIAMONDS");
  *(a1 + 92) = *((*(*a1 + 48LL))(a1, v59, 0) + 84);
  String::~String(v59);
  String::String(v58, "MAX_MESSAGE_LENGTH");
  *(a1 + 104) = *((*(*a1 + 48LL))(a1, v58, 0) + 84);
  String::~String(v58);
  String::String(v57, "MAX_ALLIANCE_MAIL_LENGTH");
  *(a1 + 108) = *((*(*a1 + 48LL))(a1, v57, 0) + 84);
  String::~String(v57);
  String::String(v56, "ALLIANCE_CREATE_COST");
  *(a1 + 156) = *((*(*a1 + 48LL))(a1, v56, 0) + 84);
  String::~String(v56);
  String::String(v55, "ALLIANCE_SCORE_CONTRIBUTION_PERCENTAGE");
  *(a1 + 112) = (*(*a1 + 48LL))(a1, v55, 0) + 104;
  String::~String(v55);
  if ( !*(*(a1 + 112) + 12LL) )
    Debugger::warning();
  String::String(v54, "SPEED_UP_DIAMOND_COST_1_MIN");
  *(a1 + 72) = *((*(*a1 + 48LL))(a1, v54, 0) + 84);
  String::~String(v54);
  String::String(v53, "SPEED_UP_DIAMOND_COST_1_HOUR");
  *(a1 + 76) = *((*(*a1 + 48LL))(a1, v53, 0) + 84);
  String::~String(v53);
  String::String(v52, "SPEED_UP_DIAMOND_COST_24_HOURS");
  *(a1 + 80) = *((*(*a1 + 48LL))(a1, v52, 0) + 84);
  String::~String(v52);
  String::String(v51, "SPEED_UP_DIAMOND_COST_1_WEEK");
  *(a1 + 84) = *((*(*a1 + 48LL))(a1, v51, 0) + 84);
  String::~String(v51);
  String::String(v50, "SPEED_UP_FREE_SECONDS");
  *(a1 + 120) = *((*(*a1 + 48LL))(a1, v50, 0) + 84);
  String::~String(v50);
  String::String(v49, "RESOURCE_DIAMOND_COST_1");
  *(a1 + 124) = *((*(*a1 + 48LL))(a1, v49, 0) + 84);
  String::~String(v49);
  String::String(v48, "RESOURCE_DIAMOND_COST_10");
  *(a1 + 128) = *((*(*a1 + 48LL))(a1, v48, 0) + 84);
  String::~String(v48);
  String::String(v47, "RESOURCE_DIAMOND_COST_100");
  *(a1 + 132) = *((*(*a1 + 48LL))(a1, v47, 0) + 84);
  String::~String(v47);
  String::String(v46, "RESOURCE_DIAMOND_COST_1000");
  *(a1 + 136) = *((*(*a1 + 48LL))(a1, v46, 0) + 84);
  String::~String(v46);
  String::String(v45, "RESOURCE_DIAMOND_COST_10000");
  *(a1 + 140) = *((*(*a1 + 48LL))(a1, v45, 0) + 84);
  String::~String(v45);
  String::String(v44, "RESOURCE_DIAMOND_COST_100000");
  *(a1 + 144) = *((*(*a1 + 48LL))(a1, v44, 0) + 84);
  String::~String(v44);
  String::String(v43, "RESOURCE_DIAMOND_COST_1000000");
  *(a1 + 148) = *((*(*a1 + 48LL))(a1, v43, 0) + 84);
  String::~String(v43);
  String::String(v42, "RESOURCE_DIAMOND_COST_10000000");
  *(a1 + 152) = *((*(*a1 + 48LL))(a1, v42, 0) + 84);
  String::~String(v42);
  String::String(v41, "STARTING_GOLD");
  *(a1 + 96) = *((*(*a1 + 48LL))(a1, v41, 0) + 84);
  String::~String(v41);
  String::String(v40, "STARTING_HERO_LVL_UP_MATERIAL");
  *(a1 + 100) = *((*(*a1 + 48LL))(a1, v40, 0) + 84);
  String::~String(v40);
  String::String(v39, "ALLIANCE_UNLOCK_EXP_LEVEL");
  *(a1 + 164) = *((*(*a1 + 48LL))(a1, v39, 0) + 84);
  String::~String(v39);
  String::String(v38, "AFK_TIMER_SECONDS");
  *(a1 + 88) = *((*(*a1 + 48LL))(a1, v38, 0) + 84);
  String::~String(v38);
  String::String(v37, "BOSS_DAMAGE_PERCENT_INCREASE");
  *(a1 + 168) = *((*(*a1 + 48LL))(a1, v37, 0) + 84);
  String::~String(v37);
  String::String(v36, "BOSS_HEALTH_INCREASE_FIXED");
  *(a1 + 176) = *((*(*a1 + 48LL))(a1, v36, 0) + 84);
  String::~String(v36);
  String::String(v35, "BOSS_HEALTH_INCREASE_PERCENT");
  *(a1 + 180) = *((*(*a1 + 48LL))(a1, v35, 0) + 84);
  String::~String(v35);
  String::String(v34, "BOSS_SPEED_INCREASE");
  *(a1 + 184) = *((*(*a1 + 48LL))(a1, v34, 0) + 84);
  String::~String(v34);
  String::String(v33, "BOSS_RELOAD_TIME_DIV");
  *(a1 + 188) = *((*(*a1 + 48LL))(a1, v33, 0) + 84);
  String::~String(v33);
  String::String(v32, "BOSS_PET_DAMAGE_PERCENT_INCREASE");
  *(a1 + 172) = *((*(*a1 + 48LL))(a1, v32, 0) + 84);
  String::~String(v32);
  String::String(v31, "BOSS_PET_HEALTH_INCREASE_PERCENT");
  *(a1 + 192) = *((*(*a1 + 48LL))(a1, v31, 0) + 84);
  String::~String(v31);
  String::String(v30, "BOSS_ULTI_CHARGE_MUL");
  *(a1 + 196) = *((*(*a1 + 48LL))(a1, v30, 0) + 84);
  String::~String(v30);
  String::String(v29, "BOSS_ULTI_CHARGE_DIV");
  *(a1 + 200) = *((*(*a1 + 48LL))(a1, v29, 0) + 84);
  String::~String(v29);
  String::String(v28, "COOP_ULTI_CHARGE_MUL");
  *(a1 + 204) = *((*(*a1 + 48LL))(a1, v28, 0) + 84);
  String::~String(v28);
  String::String(v27, "COOP_ULTI_CHARGE_DIV");
  *(a1 + 208) = *((*(*a1 + 48LL))(a1, v27, 0) + 84);
  String::~String(v27);
  String::String(v26, "MOD_FAST_ULTI_CHARGE_MUL");
  *(a1 + 212) = *((*(*a1 + 48LL))(a1, v26, 0) + 84);
  String::~String(v26);
  String::String(v25, "MOD_FAST_ULTI_CHARGE_DIV");
  *(a1 + 216) = *((*(*a1 + 48LL))(a1, v25, 0) + 84);
  String::~String(v25);
  String::String(v24, "BOSS_HEAL_MUL");
  *(a1 + 220) = *((*(*a1 + 48LL))(a1, v24, 0) + 84);
  String::~String(v24);
  String::String(v23, "BOSS_HEAL_DIV");
  *(a1 + 224) = *((*(*a1 + 48LL))(a1, v23, 0) + 84);
  String::~String(v23);
  String::String(v22, "VAMPIRES_HEAL_MUL");
  *(a1 + 228) = *((*(*a1 + 48LL))(a1, v22, 0) + 84);
  String::~String(v22);
  String::String(v21, "VAMPIRES_HEAL_DIV");
  *(a1 + 232) = *((*(*a1 + 48LL))(a1, v21, 0) + 84);
  String::~String(v21);
  String::String(v20, "EMOTE_COOLDOWN_TICKS");
  *(a1 + 236) = *((*(*a1 + 48LL))(a1, v20, 0) + 84);
  String::~String(v20);
  String::String(v19, "EMOTE_COOLDOWN_TICKS_MATCH_END");
  *(a1 + 240) = *((*(*a1 + 48LL))(a1, v19, 0) + 84);
  String::~String(v19);
  String::String(v18, "MAX_CORPSES_PER_TEAM");
  *(a1 + 244) = *((*(*a1 + 48LL))(a1, v18, 0) + 84);
  String::~String(v18);
  String::String(v17, "USE_MASK");
  *(a1 + 248) = *((*(*a1 + 48LL))(a1, v17, 0) + 81);
  String::~String(v17);
  String::String(v16, "DISPLAY_JOYSTICK_AREA");
  *(a1 + 249) = *((*(*a1 + 48LL))(a1, v16, 0) + 81);
  String::~String(v16);
  String::String(v15, "VISIBILITY_X");
  *(a1 + 252) = *((*(*a1 + 48LL))(a1, v15, 0) + 84);
  String::~String(v15);
  String::String(v14, "VISIBILITY_UP");
  *(a1 + 256) = *((*(*a1 + 48LL))(a1, v14, 0) + 84);
  String::~String(v14);
  String::String(v13, "VISIBILITY_DOWN");
  *(a1 + 260) = *((*(*a1 + 48LL))(a1, v13, 0) + 84);
  String::~String(v13);
  String::String(v12, "VISIBILITY_HORIZONTAL_MARGIN");
  *(a1 + 264) = *((*(*a1 + 48LL))(a1, v12, 0) + 84);
  String::~String(v12);
  String::String(v11, "VISIBILITY_VERTICAL_MARGIN_1");
  *(a1 + 268) = *((*(*a1 + 48LL))(a1, v11, 0) + 84);
  String::~String(v11);
  String::String(v10, "VISIBILITY_VERTICAL_MARGIN_2");
  *(a1 + 272) = *((*(*a1 + 48LL))(a1, v10, 0) + 84);
  String::~String(v10);
  String::String(v9, "TRANSFORM_FREE_BOX_TO_AD_BOX");
  *(a1 + 276) = *((*(*a1 + 48LL))(a1, v9, 0) + 81);
  String::~String(v9);
  String::String(v8, "CHINA_BOX_LIMIT");
  *(a1 + 280) = *((*(*a1 + 48LL))(a1, v8, 0) + 84);
  String::~String(v8);
  String::String(v7, "OFFLINE_RAID_DIFFICULTY");
  *(a1 + 284) = *((*(*a1 + 48LL))(a1, v7, 0) + 84);
  String::~String(v7);
  String::String(v6, "OFFLINE_BOT_BRAWLER");
  v2 = (*(*a1 + 48LL))(a1, v6, 0);
  String::operator=(a1 + 288, v2 + 88);
  String::~String(v6);
  String::String(v5, "OFFLINE_TEAM");
  *(a1 + 304) = *((*(*a1 + 48LL))(a1, v5, 0) + 84);
  String::~String(v5);
  String::String(v4, "DEVICE_LINK_CODE_LENGTH");
  *(a1 + 308) = *((*(*a1 + 48LL))(a1, v4, 0) + 84);
  String::~String(v4);
  String::String(v3, "DEVICE_LINK_CODE_VALID_SECONDS");
  *(a1 + 312) = *((*(*a1 + 48LL))(a1, v3, 0) + 84);
  String::~String(v3);
}

//----- (00000000006EF8BC) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getValue(__int64 a1, __int64 a2)
{
  return (*(*a1 + 48LL))(a1, a2, 0) + 88;
}

//----- (00000000007CA574) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getBoolValue(__int64 a1, __int64 a2)
{
  return *((*(*a1 + 48LL))(a1, a2, 0) + 81);
}

//----- (00000000007CF9D8) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getSpeedUpCost(_DWORD *a1, int a2, int a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x0
  int v7; // w9
  int v8; // w13
  __int64 v9; // x9
  int v11; // w9
  int v12; // w13
  __int64 v13; // x9
  int v14; // w9
  int v15; // w10
  int v16; // w12
  int v17; // w13
  __int64 v18; // x8

  if ( a1[30] >= a2 )
    return 0;
  if ( a2 <= 59 )
  {
    v3 = 91625969LL * a3 * a2 * a1[18];
    v4 = v3 >> 63;
    v5 = v3 >> 39;
LABEL_4:
    v6 = (v5 + v4);
    return LogicMath::max(v6, 1);
  }
  if ( a2 <= 3599 )
  {
    v7 = a1[18];
    v8 = v7 * a3;
    v9 = 795127053LL * (a2 - 60) * a3 * (a1[19] - v7);
    return LogicMath::max((v9 >> 48) + (v9 >> 63) + v8 / 100, 1);
  }
  if ( a2 < 86400 )
  {
    v11 = a1[19];
    v12 = v11 * a3;
    v13 = 1374389535LL * (a1[20] - v11) * (a2 - 3600);
    return LogicMath::max(((((v13 >> 37) + (v13 >> 63)) * a3) / 82800 + v12 / 100), 1);
  }
  v14 = a1[20];
  v15 = (a1[21] - v14) * (a2 - 86400);
  v16 = v14 * a3 / 100;
  v17 = v15 / 100 * a3 / 518400;
  v6 = (v17 + v16);
  if ( v17 + v16 < 0 || v15 / 100 > 0x7FFFFFFF / a3 )
  {
    v18 = 1374389535LL * (v15 / 518400 + v14) * a3;
    v4 = v18 >> 63;
    v5 = v18 >> 37;
    goto LABEL_4;
  }
  return LogicMath::max(v6, 1);
}

//----- (00000000008925BC) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getIntValue(__int64 a1, __int64 a2)
{
  return *((*(*a1 + 48LL))(a1, a2, 0) + 84);
}

//----- (00000000008BA680) ----------------------------------------------------
__int64 __fastcall LogicGlobals::getAllianceCreateCost(__int64 a1)
{
  return *(a1 + 156);
}

//----- (00000000008BCB48) ----------------------------------------------------
// Alternative name is '_ZN12LogicGlobalsC1EP8CSVTablei'
_QWORD *__fastcall LogicGlobals::LogicGlobals(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x19
  __int64 v4; // x20
  _QWORD *v5; // x20
  _QWORD *result; // x0

  v3 = a1;
  LogicDataTable::LogicDataTable(a1, a2, a3);
  v4 = v3 + 288;
  *v3 = off_D45A98;
  String::String((v3 + 288));
  *(v3 + 252) = 0;
  v3 += 252;
  *(v3 + 28) = 0;
  *(v3 + 32) = 0;
  *(v3 - 188) = 0u;
  *(v3 - 172) = 0u;
  *(v3 - 156) = 0u;
  *(v3 - 140) = 0u;
  *(v3 - 124) = 0u;
  *(v3 - 108) = 0u;
  *(v3 - 92) = 0u;
  *(v3 - 76) = 0u;
  *(v3 - 60) = 0u;
  *(v3 - 44) = 0u;
  *(v3 - 28) = 0u;
  *(v3 - 18) = 0u;
  *(v3 + 8) = 0;
  *(v3 + 16) = 0;
  *(v3 + 24) = 0;
  String::operator=(v4, &str_58_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10977);
  *(v3 + 52) = 0xFFFFFFFFLL;
  *(v3 + 60) = 0;
  v5 = ___Znwm(8u);
  result = LogicGameObjectListener::LogicGameObjectListener(v5);
  *(v3 - 188) = v5;
  return result;
}
// D45A98: using guessed type void (__fastcall *off_D45A98[2])(LogicGlobals *__hidden this);

//----- (0000000000916764) ----------------------------------------------------
unsigned __int64 __fastcall LogicGlobals::getResourceDiamondCost(unsigned int *a1, int a2)
{
  unsigned int v3; // w8
  int v4; // w9
  int v5; // w10
  unsigned int v6; // w8
  __int64 v7; // x9
  unsigned int v8; // w9
  unsigned int v9; // w10
  unsigned int v10; // w8
  __int64 v11; // x8

  if ( a2 < 1 )
    return 0;
  if ( a2 <= 9 )
    return a1[31];
  if ( a2 <= 99 )
  {
    v3 = a1[32];
    v4 = (3054198967LL * ((a1[33] - v3) * (a2 - 10) + 45)) >> 32;
    v5 = v4 >> 6;
    return v5 + (v4 >> 31) + v3;
  }
  if ( a2 <= 999 )
  {
    v3 = a1[33];
    v4 = (2443359173LL * ((a1[34] - v3) * (a2 - 100) + 450)) >> 32;
    v5 = v4 >> 9;
    return v5 + (v4 >> 31) + v3;
  }
  if ( a2 > 9999 )
  {
    if ( a2 > 99999 )
    {
      if ( a2 > 999999 )
      {
        v8 = a1[37];
        v9 = a1[38];
        v10 = a2 / 0x3E8u;
      }
      else
      {
        v8 = a1[36];
        v9 = a1[37];
        v10 = a2 / 0x64u;
      }
    }
    else
    {
      v8 = a1[35];
      v9 = a1[36];
      v10 = a2 / 0xAu;
    }
    v11 = 1954687339LL * ((v9 - v8) * (v10 - 1000) + 4500);
    return (v11 >> 44) + (v11 >> 63) + v8;
  }
  else
  {
    v6 = a1[34];
    v7 = 1954687339LL * ((a1[35] - v6) * (a2 - 1000) + 4500);
    return (v7 >> 44) + (v7 >> 63) + v6;
  }
}

//----- (00000000009E3D04) ----------------------------------------------------
void __fastcall LogicGlobals::~LogicGlobals(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0

  *a1 = off_D45A98;
  String::~String((a1 + 36));
  *a1 = off_D339F0;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  a1[3] = 0;
  a1[4] = 0;
  v3 = a1[1];
  if ( v3 )
    ___ZdaPv(v3);
  ___ZdlPv(a1);
}
// D339F0: using guessed type void (__fastcall *off_D339F0[2])(LogicDataTable *__hidden this);
// D45A98: using guessed type void (__fastcall *off_D45A98[2])(LogicGlobals *__hidden this);

//----- (0000000000A3EA80) ----------------------------------------------------
void __fastcall LogicGlobals::~LogicGlobals(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  _QWORD *v4; // x19
  void *v5; // t1

  *a1 = off_D45A98;
  String::~String((a1 + 36));
  *a1 = off_D339F0;
  v2 = a1[3];
  if ( v2 )
    ___ZdaPv(v2);
  a1[3] = 0;
  a1[4] = 0;
  v5 = a1[1];
  v4 = a1 + 1;
  v3 = v5;
  if ( v5 )
    ___ZdaPv(v3);
  *v4 = 0;
  v4[1] = 0;
}
// D339F0: using guessed type void (__fastcall *off_D339F0[2])(LogicDataTable *__hidden this);
// D45A98: using guessed type void (__fastcall *off_D45A98[2])(LogicGlobals *__hidden this);
