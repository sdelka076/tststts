//
// Group: MapPreviewButton
// Total functions: 3
//

//----- (00000000004667F0) ----------------------------------------------------
// Alternative name is '_ZN16MapPreviewButtonC1EPK17LogicLocationData'
__int64 __fastcall MapPreviewButton::MapPreviewButton(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = GameButton::GameButton(a1);
  *a1 = off_D6DC70;
  a1[42] = a2;
  return result;
}
// D6DC70: using guessed type void (__fastcall *off_D6DC70[2])(GameButton *__hidden this);

//----- (0000000000710C90) ----------------------------------------------------
__int64 __fastcall MapPreviewButton::buttonPressed(__int64 result)
{
  __int64 v1; // x19
  _QWORD *v2; // x20

  if ( *(result + 336) )
  {
    v1 = result;
    v2 = ___Znwm(0x90u);
    MapPreviewMessage::MapPreviewMessage(v2);
    MapPreviewMessage::setLocationData(v2, *(v1 + 336));
    (*(*v2 + 16LL))(v2);
    return MessageManager::setPendingOfflineMapPreviewMessage(MessageManager::sm_pInstance, v2);
  }
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000A67BFC) ----------------------------------------------------
void __fastcall MapPreviewButton::~MapPreviewButton(void *a1)
{
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
