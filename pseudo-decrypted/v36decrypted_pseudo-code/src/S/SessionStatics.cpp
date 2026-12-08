//
// Group: SessionStatics
// Total functions: 8
//

//----- (00000000001AEA80) ----------------------------------------------------
__int64 __fastcall SessionStatics::setPendingMapToSignoff(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0
  __int64 result; // x0

  v3 = *(a1 + 32);
  if ( v3 )
  {
    LogicBattlePlayerMap::destruct(v3);
    v5 = *(a1 + 32);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 32) = 0;
  }
  if ( a2 )
    result = LogicBattlePlayerMap::clone(a2);
  else
    result = 0;
  *(a1 + 32) = result;
  return result;
}

//----- (000000000036749C) ----------------------------------------------------
void SessionStatics::destructInstance()
{
  _QWORD *v0; // x19
  __int64 v1; // x0
  void *v2; // x0
  __int64 v3; // x0

  v0 = SessionStatics::sm_pInstance;
  if ( SessionStatics::sm_pInstance )
  {
    v1 = *(SessionStatics::sm_pInstance + 32);
    if ( v1 )
    {
      LogicBattlePlayerMap::destruct(v1);
      v2 = v0[4];
      if ( v2 )
        ___ZdlPv(v2);
      v0[4] = 0;
    }
    *v0 = 0;
    *(v0 + 1) = 0;
    v0[1] = 0;
    v0[4] = 0;
    *(v0 + 1) = xmmword_B99F60;
    v3 = String::operator=((v0 + 5), &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9681);
    String::~String(v3);
    ___ZdlPv(v0);
  }
  SessionStatics::sm_pInstance = 0;
}
// B99F60: using guessed type __int128 xmmword_B99F60;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (00000000004928D0) ----------------------------------------------------
__int64 __fastcall SessionStatics::removePendingMapToSignoff(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 32);
  *(a1 + 32) = 0;
  return v1;
}

//----- (00000000005E3978) ----------------------------------------------------
__int64 __fastcall SessionStatics::setTrainingContext(__int64 result, int a2, __int64 a3, int a4)
{
  *(result + 8) = a3;
  *(result + 16) = a2;
  *(result + 20) = a4;
  return result;
}

//----- (00000000005E8234) ----------------------------------------------------
// Alternative name is '_ZN14SessionStaticsD1Ev'
void __fastcall SessionStatics::~SessionStatics(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x0
  __int64 v4; // x0

  v2 = *(a1 + 32);
  if ( v2 )
  {
    LogicBattlePlayerMap::destruct(v2);
    v3 = *(a1 + 32);
    if ( v3 )
      ___ZdlPv(v3);
    *(a1 + 32) = 0;
  }
  *a1 = 0;
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = xmmword_B99F60;
  v4 = String::operator=(a1 + 40, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9681);
  String::~String(v4);
}
// B99F60: using guessed type __int128 xmmword_B99F60;

//----- (000000000069AB84) ----------------------------------------------------
char *__usercall SessionStatics::getPlacementForLastBrawlBoxSource@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x9
  char *v3; // x1

  v2 = *(a1 + 4);
  if ( v2 > 3 )
    v3 = "rewardedVideo";
  else
    v3 = switch_table__ZN14SessionStatics33getPlacementForLastBrawlBoxSourceEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9682[v2];
  return String::String(a2, v3);
}
// D65718: using guessed type char *switch_table__ZN14SessionStatics33getPlacementForLastBrawlBoxSourceEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9682[4];

//----- (00000000006F38D4) ----------------------------------------------------
void SessionStatics::constructInstance()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19

  if ( !SessionStatics::sm_pInstance )
  {
    v0 = ___Znwm(0x38u);
    v1 = v0 + 40;
    v2 = v0;
    String::String((v0 + 40));
    *v2 = 0;
    *(v2 + 4) = 0;
    *(v2 + 8) = 0;
    *(v2 + 16) = xmmword_B99F60;
    *(v2 + 32) = 0;
    String::operator=(v1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9681);
    SessionStatics::sm_pInstance = v2;
  }
}
// B99F60: using guessed type __int128 xmmword_B99F60;
// 11F69E0: using guessed type __int64 SessionStatics::sm_pInstance;

//----- (000000000070AC44) ----------------------------------------------------
// Alternative name is '_ZN14SessionStaticsC1Ev'
__int64 __fastcall SessionStatics::SessionStatics(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 40;
  String::String((a1 + 40));
  *a1 = 0;
  *(a1 + 4) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = xmmword_B99F60;
  *(a1 + 32) = 0;
  return String::operator=(v1, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9681);
}
// B99F60: using guessed type __int128 xmmword_B99F60;
