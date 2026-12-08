//
// Group: SkinPreviewToggleButton
// Total functions: 3
//

//----- (0000000000866A30) ----------------------------------------------------
// Alternative name is '_ZN23SkinPreviewToggleButtonC1ERK6String'
__int64 __fastcall SkinPreviewToggleButton::SkinPreviewToggleButton(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20

  v3 = a1;
  GameButton::GameButton(a1);
  *v3 = off_D72020;
  v3 += 42;
  String::String(v3);
  return String::operator=(v3, a2);
}
// D72020: using guessed type void (__fastcall *off_D72020[2])(SkinPreviewToggleButton *__hidden this);

//----- (000000000099FEB0) ----------------------------------------------------
void __fastcall SkinPreviewToggleButton::~SkinPreviewToggleButton(_QWORD *a1)
{
  *a1 = off_D72020;
  String::~String((a1 + 42));
  GameButton::~GameButton(a1);
  ___ZdlPv(a1);
}
// D72020: using guessed type void (__fastcall *off_D72020[2])(SkinPreviewToggleButton *__hidden this);

//----- (00000000009DDC3C) ----------------------------------------------------
double __fastcall SkinPreviewToggleButton::~SkinPreviewToggleButton(_QWORD *a1)
{
  *a1 = off_D72020;
  String::~String((a1 + 42));
  return GameButton::~GameButton(a1);
}
// D72020: using guessed type void (__fastcall *off_D72020[2])(SkinPreviewToggleButton *__hidden this);
