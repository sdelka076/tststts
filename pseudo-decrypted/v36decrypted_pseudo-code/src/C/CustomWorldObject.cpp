//
// Group: CustomWorldObject
// Total functions: 5
//

//----- (00000000003F2FA4) ----------------------------------------------------
void __fastcall CustomWorldObject::clearShadowModelTransform(__int64 a1)
{
  void *v2; // x0

  v2 = *(a1 + 304);
  if ( v2 )
    ___ZdaPv(v2);
  *(a1 + 304) = 0;
}

//----- (00000000005CF9D0) ----------------------------------------------------
void __fastcall CustomWorldObject::setShadowModelTransform(__int64 a1, float32x4_t *a2)
{
  _QWORD *v4; // x21
  int MeshCount; // w22
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x25
  xMatrix44 *v10; // x24
  __int64 v11; // x24
  __int64 i; // x23
  float *Transformation; // x0

  v4 = (*(a1 + 152) + 104LL);
  MeshCount = Scene::getMeshCount(v4);
  if ( *(a1 + 304) )
  {
    if ( MeshCount < 1 )
      return;
    goto LABEL_11;
  }
  if ( MeshCount >> 58 )
    v6 = -1;
  else
    v6 = MeshCount << 6;
  v7 = ___Znam(v6);
  v8 = v7;
  if ( MeshCount )
  {
    v9 = MeshCount << 6;
    v10 = v7;
    do
    {
      xMatrix44::xMatrix44(v10);
      v9 -= 64;
      *(v10 + 2) = xmmword_BA4ED4;
      *(v10 + 3) = xmmword_BA4EE4;
      *v10 = ZN9xMatrix448identityE;
      *(v10 + 1) = xmmword_BA4EC4;
      v10 = (v10 + 64);
    }
    while ( v9 );
  }
  *(a1 + 304) = v8;
  if ( MeshCount >= 1 )
  {
LABEL_11:
    v11 = 0;
    for ( i = 0; i != MeshCount; ++i )
    {
      Transformation = Scene::getTransformation(v4, i);
      xMatrix44::multiply(a2, Transformation, (*(a1 + 304) + v11));
      v11 += 64;
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000644488) ----------------------------------------------------
// Alternative name is '_ZN17CustomWorldObjectD1Ev'
void __fastcall CustomWorldObject::~CustomWorldObject(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[38];
  *a1 = off_D573B8;
  if ( v2 )
    ___ZdaPv(v2);
  sc3dWorldObject::~sc3dWorldObject(a1);
}
// D573B8: using guessed type void (__fastcall *off_D573B8[2])(CustomWorldObject *__hidden this);

//----- (0000000000653A18) ----------------------------------------------------
// Alternative name is '_ZN17CustomWorldObjectC1EP9sc3dWorld'
void __fastcall CustomWorldObject::CustomWorldObject(__int64 a1, __int64 a2)
{
  sc3dWorldObject::sc3dWorldObject(a1, a2);
  *(a1 + 304) = 0;
  *a1 = off_D573B8;
  *(a1 + 312) = 1;
}
// D573B8: using guessed type void (__fastcall *off_D573B8[2])(CustomWorldObject *__hidden this);

//----- (0000000000929568) ----------------------------------------------------
void __fastcall CustomWorldObject::~CustomWorldObject(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[38];
  *a1 = off_D573B8;
  if ( v2 )
    ___ZdaPv(v2);
  sc3dWorldObject::~sc3dWorldObject(a1);
  ___ZdlPv(a1);
}
// D573B8: using guessed type void (__fastcall *off_D573B8[2])(CustomWorldObject *__hidden this);
