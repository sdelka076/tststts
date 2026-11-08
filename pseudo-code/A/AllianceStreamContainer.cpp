//
// Group: AllianceStreamContainer
// Total functions: 2
//

//----- (00000000009927A8) ----------------------------------------------------
void __fastcall AllianceStreamContainer::~AllianceStreamContainer(void *a1)
{
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}

//----- (00000000009B51FC) ----------------------------------------------------
__int64 AllianceStreamContainer::inputFieldOkPressed()
{
  return AllianceStream::sendChatMessage(AllianceStream::sm_pInstance);
}
// 273170: using guessed type _QWORD AllianceStream::sendChatMessage(AllianceStream *__hidden this);
// 11F81E8: using guessed type __int64 AllianceStream::sm_pInstance;
