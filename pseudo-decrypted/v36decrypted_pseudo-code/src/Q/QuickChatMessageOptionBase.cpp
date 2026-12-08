//
// Group: QuickChatMessageOptionBase
// Total functions: 5
//

//----- (00000000002DC4AC) ----------------------------------------------------
void __fastcall QuickChatMessageOptionBase::buttonPressed(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 344);
  if ( v2 )
    (*(*v2 + 16LL))(v2, a1);
  GameButton::buttonPressed(a1);
}

//----- (00000000003624EC) ----------------------------------------------------
// Alternative name is '_ZN26QuickChatMessageOptionBaseC1EPK16LogicMessageDataP17ChatOptionsSlider'
__int64 __fastcall QuickChatMessageOptionBase::QuickChatMessageOptionBase(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D54B28;
  a1[42] = a2;
  a1[43] = a3;
  return result;
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);

//----- (0000000000537D50) ----------------------------------------------------
__int64 __fastcall QuickChatMessageOptionBase::update(__int64 *a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x9
  bool v4; // zf
  __int64 v5; // x1

  v1 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v1 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v1);
    TeamManager::sm_pInstance = v1;
  }
  v3 = *a1;
  v4 = *v1 == 0;
  *(a1 + 64) = *v1 != 0;
  v5 = v4;
  return (*(v3 + 192))(a1, v5);
}
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (00000000009B3A8C) ----------------------------------------------------
void __fastcall QuickChatMessageOptionBase::~QuickChatMessageOptionBase(_QWORD *a1)
{
  *a1 = off_D54B28;
  a1[42] = 0;
  a1[43] = 0;
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);

//----- (0000000000A27824) ----------------------------------------------------
double __fastcall QuickChatMessageOptionBase::~QuickChatMessageOptionBase(__int64 a1)
{
  *a1 = off_D54B28;
  *(a1 + 336) = 0;
  *(a1 + 344) = 0;
  return GameButton::~GameButton(a1);
}
// D54B28: using guessed type void (__fastcall *off_D54B28[2])(QuickChatMessageOptionBase *__hidden this);
