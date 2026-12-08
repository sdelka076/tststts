//
// Group: TeamChatInput
// Total functions: 2
//

//----- (0000000000983094) ----------------------------------------------------
void __fastcall TeamChatInput::~TeamChatInput(__int64 a1)
{
  *a1 = off_D7DA18;
  GameInputField::~GameInputField(a1);
}
// D7DA18: using guessed type void (__fastcall *off_D7DA18[2])(TeamChatInput *__hidden this);

//----- (000000000098661C) ----------------------------------------------------
void __fastcall TeamChatInput::~TeamChatInput(_QWORD *a1)
{
  *a1 = off_D7DA18;
  GameInputField::~GameInputField(a1);
  ___ZdlPv(a1);
}
// D7DA18: using guessed type void (__fastcall *off_D7DA18[2])(TeamChatInput *__hidden this);
