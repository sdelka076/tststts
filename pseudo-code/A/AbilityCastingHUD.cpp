//
// Group: AbilityCastingHUD
// Total functions: 3
//

//----- (00000000005EB008) ----------------------------------------------------
// Alternative name is '_ZN17AbilityCastingHUDD1Ev'
double __fastcall AbilityCastingHUD::~AbilityCastingHUD(__int64 a1)
{
  void *v1; // x20

  v1 = *(a1 + 96);
  *a1 = off_D665B8;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  *(a1 + 96) = 0;
  *(a1 + 104) = 0;
  return Sprite::~Sprite(a1);
}
// D665B8: using guessed type void (__fastcall *off_D665B8[2])(AbilityCastingHUD *__hidden this);

//----- (00000000007133CC) ----------------------------------------------------
void __fastcall AbilityCastingHUD::~AbilityCastingHUD(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[12];
  *a1 = off_D665B8;
  if ( v1 )
  {
    MovieClip::~MovieClip(v1);
    ___ZdlPv(v1);
  }
  a1[12] = 0;
  *(a1 + 104) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D665B8: using guessed type void (__fastcall *off_D665B8[2])(AbilityCastingHUD *__hidden this);

//----- (00000000007EF97C) ----------------------------------------------------
// Alternative name is '_ZN17AbilityCastingHUDC1Ev'
void __fastcall AbilityCastingHUD::AbilityCastingHUD(__int64 a1)
{
  Sprite::Sprite(a1, 1);
  *(a1 + 96) = 0;
  *a1 = off_D665B8;
  *(a1 + 104) = 0;
}
// D665B8: using guessed type void (__fastcall *off_D665B8[2])(AbilityCastingHUD *__hidden this);
