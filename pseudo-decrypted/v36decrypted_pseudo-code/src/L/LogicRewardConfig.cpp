//
// Group: LogicRewardConfig
// Total functions: 12
//

//----- (00000000001A3D64) ----------------------------------------------------
// Alternative name is '_ZN17LogicRewardConfigC1EP14LogicConditionP13LogicGemOffer'
_QWORD *__fastcall LogicRewardConfig::LogicRewardConfig(_QWORD *result, __int64 a2, __int64 a3)
{
  *result = off_D7ED68;
  result[1] = a2;
  result[2] = a3;
  return result;
}
// D7ED68: using guessed type void (__fastcall *off_D7ED68[2])(LogicRewardConfig *__hidden this);

//----- (00000000002D6270) ----------------------------------------------------
__int64 __fastcall LogicRewardConfig::getReward(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000035D0B4) ----------------------------------------------------
bool __fastcall LogicRewardConfig::isSame(__int64 a1, __int64 a2)
{
  return LogicCondition::isSame(*(a1 + 8), *(a2 + 8)) && LogicGemOffer::isSame(*(a1 + 16), *(a2 + 16));
}

//----- (000000000038A3C8) ----------------------------------------------------
__int64 __fastcall LogicRewardConfig::setCondition(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 8);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 8) = a2;
  return result;
}

//----- (0000000000397940) ----------------------------------------------------
// Alternative name is '_ZN17LogicRewardConfigC1Ev'
_QWORD *__fastcall LogicRewardConfig::LogicRewardConfig(_QWORD *result)
{
  result[1] = 0;
  result[2] = 0;
  *result = off_D7ED68;
  return result;
}
// D7ED68: using guessed type void (__fastcall *off_D7ED68[2])(LogicRewardConfig *__hidden this);

//----- (00000000003B2F90) ----------------------------------------------------
void __fastcall LogicRewardConfig::destruct(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  void *v5; // x0

  v3 = (a1 + 8);
  v2 = *(a1 + 8);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    LogicGemOffer::destruct(v4);
    v5 = *(a1 + 16);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 16) = 0;
  }
  *v3 = 0;
  v3[1] = 0;
}

//----- (0000000000436DB8) ----------------------------------------------------
void __fastcall LogicRewardConfig::setReward(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x0

  v3 = *(a1 + 16);
  if ( v3 )
  {
    LogicGemOffer::destruct(v3);
    v5 = *(a1 + 16);
    if ( v5 )
      ___ZdlPv(v5);
    *(a1 + 16) = 0;
  }
  *(a1 + 16) = a2;
}

//----- (00000000006073B0) ----------------------------------------------------
_QWORD *__fastcall LogicRewardConfig::copy(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x21
  _QWORD *v4; // x19
  __int64 v5; // x0
  __int64 *v6; // x20
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w10

  v2 = ___Znwm(0x18u);
  *v2 = off_D7ED68;
  v2[1] = 0;
  v3 = v2 + 1;
  v2[2] = 0;
  v4 = v2;
  v5 = *(a1 + 8);
  if ( v5 )
    *v3 = LogicCondition::copy(v5);
  v6 = *(a1 + 16);
  if ( v6 )
  {
    v7 = ___Znwm(0x18u);
    v8 = *v6;
    v9 = v6[1];
    v10 = *(v6 + 4);
    v4[2] = v7;
    *v7 = v8;
    *(v7 + 8) = v9;
    *(v7 + 16) = v10;
  }
  return v4;
}
// D7ED68: using guessed type void (__fastcall *off_D7ED68[2])(LogicRewardConfig *__hidden this);

//----- (0000000000691348) ----------------------------------------------------
__int64 __fastcall LogicRewardConfig::getCondition(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000710EB4) ----------------------------------------------------
__int64 __fastcall LogicRewardConfig::decode(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 result; // x0
  __int64 v6; // x21

  if ( ((*(*a2 + 208LL))(a2) & 1) != 0 )
  {
    v4 = ___Znwm(0x10u);
    LogicCondition::LogicCondition(v4);
    *(a1 + 8) = v4;
    LogicCondition::decode(v4, a2);
  }
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v6 = ___Znwm(0x18u);
    result = LogicGemOffer::LogicGemOffer(v6, a2);
    *(a1 + 16) = v6;
  }
  return result;
}

//----- (000000000088D288) ----------------------------------------------------
__int64 __fastcall LogicRewardConfig::encode(__int64 a1, __int64 a2)
{
  void (__fastcall *v4)(__int64, __int64); // x8
  __int64 (__fastcall *v5)(__int64, __int64); // x2

  v4 = *(*a2 + 64LL);
  if ( *(a1 + 8) )
  {
    v4(a2, 1);
    LogicCondition::encode(*(a1 + 8), a2);
  }
  else
  {
    v4(a2, 0);
  }
  v5 = *(*a2 + 64LL);
  if ( !*(a1 + 16) )
    return v5(a2, 0);
  v5(a2, 1);
  return LogicGemOffer::encode(*(a1 + 16), a2);
}
// 89D570: using guessed type __int64 __fastcall LogicCondition::encode(_QWORD, _QWORD);
// 93ED54: using guessed type __int64 __fastcall LogicGemOffer::encode(_QWORD, _QWORD);

//----- (00000000009415D8) ----------------------------------------------------
void __usercall LogicRewardConfig::toString(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  int v4; // w23
  __int64 v5; // x0
  const char *v6; // [xsp+0h] [xbp-60h]
  const char *v7; // [xsp+0h] [xbp-60h]
  const char *v8; // [xsp+8h] [xbp-58h] BYREF
  __int64 v9; // [xsp+10h] [xbp-50h]
  _QWORD v10[3]; // [xsp+18h] [xbp-48h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 8) )
  {
    LogicCondition::toString(v10, v6, v8);
    v4 = 1;
    v5 = *(a1 + 16);
    if ( v5 )
    {
LABEL_7:
      LogicGemOffer::toString(v5, &v8, v6, v8, v9, v10[0]);
      String::format(a2, "LogicRewardConfig{condition=%s, reward=%s}", v7, v8);
      String::~String(&v8);
      if ( !v4 )
        return;
      goto LABEL_8;
    }
  }
  else
  {
    v4 = 0;
    v5 = *(a1 + 16);
    if ( v5 )
      goto LABEL_7;
  }
  String::format(a2, "LogicRewardConfig{condition=%s, reward=%s}", v6, v8);
  if ( v4 )
LABEL_8:
    String::~String(v10);
}
// 941614: variable 'v6' is possibly undefined
// 9416A4: variable 'v7' is possibly undefined
