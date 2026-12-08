//
// Group: TeamStreamContainer
// Total functions: 2
//

//----- (0000000000A13078) ----------------------------------------------------
void __fastcall TeamStreamContainer::~TeamStreamContainer(void *a1)
{
  DropGUIContainer::~DropGUIContainer(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A6C6A0) ----------------------------------------------------
__int64 TeamStreamContainer::inputFieldOkPressed()
{
  return TeamStream::sendChatMessage(TeamStream::sm_pInstance);
}
// 195D14: using guessed type _QWORD TeamStream::sendChatMessage(TeamStream *__hidden this);
// 11FBE88: using guessed type __int64 TeamStream::sm_pInstance;
