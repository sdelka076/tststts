//
// Group: TextFieldLinkHitDetector
// Total functions: 4
//

//----- (00000000009C41F4) ----------------------------------------------------
__int64 __fastcall TextFieldLinkHitDetector::touchReleased(__int64 a1, __int64 a2)
{
  TextFieldWithLinks::handleClickAt(*(a1 + 96), *(a2 + 52), *(a2 + 56));
  Sprite::touchReleased(a1, a2);
  return 1;
}

//----- (00000000009CE4EC) ----------------------------------------------------
double __fastcall TextFieldLinkHitDetector::~TextFieldLinkHitDetector(__int64 a1)
{
  *a1 = off_D76208;
  *(a1 + 96) = 0;
  return Sprite::~Sprite(a1);
}
// D76208: using guessed type void (__fastcall *off_D76208[2])(TextFieldLinkHitDetector *__hidden this);

//----- (0000000000A0DE4C) ----------------------------------------------------
void __fastcall TextFieldLinkHitDetector::~TextFieldLinkHitDetector(_QWORD *a1)
{
  *a1 = off_D76208;
  a1[12] = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D76208: using guessed type void (__fastcall *off_D76208[2])(TextFieldLinkHitDetector *__hidden this);

//----- (0000000000A366E4) ----------------------------------------------------
__int64 __fastcall TextFieldLinkHitDetector::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}
