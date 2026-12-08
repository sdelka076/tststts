//
// Group: LogicPlayerRewardData
// Total functions: 10
//

//----- (0000000000243790) ----------------------------------------------------
__int64 __fastcall LogicPlayerRewardData::encode(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // x8

  v4 = *(*a2 + 64LL);
  if ( *(a1 + 8) )
  {
    v4(a2, 1);
    LogicRewardConfig::encode(*(a1 + 8), a2);
  }
  else
  {
    v4(a2, 0);
  }
  (*(*a2 + 128LL))(a2, *(a1 + 16));
  return (*(*a2 + 64LL))(a2, *(a1 + 20));
}

//----- (000000000024B134) ----------------------------------------------------
__int64 __fastcall LogicPlayerRewardData::decode(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 result; // x0

  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x18u);
    LogicRewardConfig::LogicRewardConfig(v4);
    *(a1 + 8) = v4;
    LogicRewardConfig::decode(v4, a2);
  }
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  *(a1 + 20) = result & 1;
  return result;
}

//----- (00000000003233F8) ----------------------------------------------------
__int64 __fastcall LogicPlayerRewardData::destruct(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
  {
    LogicRewardConfig::destruct(result);
    result = *(a1 + 8);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 8) = 0;
  }
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 20) = 0;
  return result;
}

//----- (0000000000443A4C) ----------------------------------------------------
__int64 __fastcall LogicPlayerRewardData::hasMetCondition(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20

  result = *(a1 + 8);
  if ( result )
  {
    result = LogicRewardConfig::getCondition(result);
    if ( result )
    {
      v3 = *(a1 + 16);
      return v3 >= *(LogicRewardConfig::getCondition(*(a1 + 8)) + 12);
    }
  }
  return result;
}

//----- (000000000058CFAC) ----------------------------------------------------
__int64 __fastcall LogicPlayerRewardData::copy(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0

  v2 = ___Znwm(0x18u);
  *(v2 + 16) = 0;
  *v2 = off_D78568;
  *(v2 + 8) = 0;
  *(v2 + 20) = 0;
  v3 = v2;
  v4 = *(a1 + 8);
  if ( v4 )
    *(v3 + 8) = LogicRewardConfig::copy(v4);
  *(v3 + 16) = *(a1 + 16);
  *(v3 + 20) = *(a1 + 20);
  return v3;
}
// D78568: using guessed type void (__fastcall *off_D78568[2])(LogicPlayerRewardData *__hidden this);

//----- (000000000072AD3C) ----------------------------------------------------
void __usercall LogicPlayerRewardData::toString(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v3; // x0
  const char *v4; // [xsp+0h] [xbp-40h]
  __int64 v5; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+10h] [xbp-30h]
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 8);
  if ( v3 )
  {
    LogicRewardConfig::toString(v3, &v5);
    String::format(a2, "LogicPlayerRewardData{rewardCfg=%s, progress=%d, delivered=%d}", v4, v5, v6);
    String::~String(&v5);
  }
  else
  {
    String::format(a2, "LogicPlayerRewardData{rewardCfg=%s, progress=%d, delivered=%d}", v4, v5, v6);
  }
}
// 72ADA0: variable 'v4' is possibly undefined

//----- (00000000007E0660) ----------------------------------------------------
// Alternative name is '_ZN21LogicPlayerRewardDataC1EP17LogicRewardConfig'
__int64 __fastcall LogicPlayerRewardData::LogicPlayerRewardData(__int64 result, __int64 a2)
{
  *(result + 16) = 0;
  *(result + 20) = 0;
  *result = off_D78568;
  *(result + 8) = a2;
  return result;
}
// D78568: using guessed type void (__fastcall *off_D78568[2])(LogicPlayerRewardData *__hidden this);

//----- (00000000008C8D00) ----------------------------------------------------
__int64 __fastcall LogicPlayerRewardData::setRewardConfig(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
  {
    LogicRewardConfig::destruct(result);
    result = *(a1 + 8);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 8) = 0;
  }
  *(a1 + 8) = a2;
  return result;
}

//----- (00000000009712B8) ----------------------------------------------------
// Alternative name is '_ZN21LogicPlayerRewardDataC1Ev'
__int64 __fastcall LogicPlayerRewardData::LogicPlayerRewardData(__int64 result)
{
  *(result + 16) = 0;
  *result = off_D78568;
  *(result + 8) = 0;
  *(result + 20) = 0;
  return result;
}
// D78568: using guessed type void (__fastcall *off_D78568[2])(LogicPlayerRewardData *__hidden this);

//----- (00000000009724DC) ----------------------------------------------------
// Alternative name is '_ZN21LogicPlayerRewardDataC1EP17LogicRewardConfigib'
__int64 __fastcall LogicPlayerRewardData::LogicPlayerRewardData(__int64 result, __int64 a2, int a3, char a4)
{
  *(result + 16) = a3;
  *result = off_D78568;
  *(result + 8) = a2;
  *(result + 20) = a4 & 1;
  return result;
}
// D78568: using guessed type void (__fastcall *off_D78568[2])(LogicPlayerRewardData *__hidden this);
