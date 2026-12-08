//
// Group: BadgePreviewToggleButton
// Total functions: 3
//

//----- (0000000000194F6C) ----------------------------------------------------
__int64 __fastcall BadgePreviewToggleButton::BadgePreviewToggleButton(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20

  v3 = a1;
  GameButton::GameButton(a1);
  *v3 = off_D53F18;
  v3 += 42;
  String::String(v3);
  return String::operator=(v3, a2);
}
// D53F18: using guessed type void (__fastcall *off_D53F18[2])(BadgePreviewToggleButton *__hidden this);

//----- (00000000009CD344) ----------------------------------------------------
double __fastcall BadgePreviewToggleButton::~BadgePreviewToggleButton(_QWORD *a1)
{
  *a1 = off_D53F18;
  String::~String((a1 + 42));
  return GameButton::~GameButton(a1);
}
// D53F18: using guessed type void (__fastcall *off_D53F18[2])(BadgePreviewToggleButton *__hidden this);

//----- (00000000009D0EFC) ----------------------------------------------------
void __fastcall BadgePreviewToggleButton::~BadgePreviewToggleButton(_QWORD *a1)
{
  *a1 = off_D53F18;
  String::~String((a1 + 42));
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D53F18: using guessed type void (__fastcall *off_D53F18[2])(BadgePreviewToggleButton *__hidden this);
