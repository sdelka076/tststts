//
// Group: BadgePreview
// Total functions: 11
//

//----- (00000000001A3070) ----------------------------------------------------
__int64 __fastcall BadgePreview::toggle(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 v5; // x24
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x1
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 *v11; // x21
  int v12; // w8
  int v13; // w21
  __int64 v14; // x20
  unsigned int v15; // w20
  int v16; // w8
  int v17; // w8
  int v18; // w1
  __int64 v19; // x9
  __int64 v20; // x0
  _QWORD v22[2]; // [xsp+8h] [xbp-68h] BYREF
  __int64 v23; // [xsp+18h] [xbp-58h]
  _BYTE v24[16]; // [xsp+20h] [xbp-50h] BYREF
  __int64 v25; // [xsp+30h] [xbp-40h]
  __int64 v26; // [xsp+38h] [xbp-38h]

  v4 = (a1 + 280);
  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 292) < 1 )
  {
LABEL_5:
    String::String(v22);
    String::operator=(v22, a2);
    v7 = ___Znwm(0x128u);
    BadgeSprite::BadgeSprite(v7, a2, 400.0, 400.0);
    v23 = v7;
    BadgeSprite::setAnimation(v7, *(a1 + 296));
    v8 = v23;
    if ( *(a1 + 292) )
      *(v23 + 256) = *(*(*v4 + 16) + 256LL);
    Sprite::addChild(a1, v8);
    v16 = *(a1 + 292);
    if ( v16 == *(a1 + 288) )
    {
      v17 = 2 * v16;
      if ( v17 )
        v18 = v17;
      else
        v18 = 5;
      LogicArrayList<BadgePreview::Entry>::ensureCapacity(v4, v18);
      v16 = *(a1 + 292);
    }
    v19 = *(a1 + 280);
    *(a1 + 292) = v16 + 1;
    v20 = String::operator=(v19 + 24LL * v16, v22);
    *(v20 + 16) = v23;
    String::~String(v22);
    v15 = 1;
  }
  else
  {
    v5 = 0;
    v6 = 16;
    while ( !String::equals(*v4 + v6 - 16, a2) )
    {
      ++v5;
      v6 += 24;
      if ( v5 >= *(a1 + 292) )
        goto LABEL_5;
    }
    Sprite::removeChild(a1, *(*(a1 + 280) + v6));
    v9 = *(a1 + 280);
    v10 = *(v9 + v6);
    if ( v10 )
    {
      (*(*v10 + 8LL))(v10);
      v9 = *v4;
    }
    v11 = (v9 + v6);
    String::String(v24, v9 + v6 - 16);
    v25 = *v11;
    v12 = *(a1 + 292);
    *(a1 + 292) = v12 - 1;
    if ( v12 - 1 > v5 )
    {
      v13 = ~v5 + v12;
      if ( v13 >= 1 )
      {
        v14 = *v4 + v6 + 8;
        do
        {
          --v13;
          String::operator=((v14 - 24), v14);
          *(v14 - 8) = *(v14 + 16);
          v14 += 24;
        }
        while ( v13 > 0 );
      }
    }
    String::~String(v24);
    v15 = 0;
  }
  BadgePreview::updateLayout(a1);
  return v15;
}

//----- (000000000027FBF4) ----------------------------------------------------
// Alternative name is '_ZN12BadgePreviewC1Ev'
void __fastcall BadgePreview::BadgePreview(_QWORD *a1)
{
  long double v1; // q9
  _QWORD *v3; // x20
  __int64 ChildByName; // x0
  unsigned __int64 v5; // x8
  char *v6; // x9
  _BYTE *v7; // x21
  signed __int64 v8; // x22
  __int64 v9; // x19
  __int64 v10; // x8
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x24
  char *v13; // x23
  char *v14; // x25
  _QWORD *v15; // x25
  const char *v16; // x0
  DIR *v17; // x0
  DIR *v18; // x20
  struct dirent *i; // x0
  bool v20; // w22
  __int64 *v21; // x22
  __int64 *v22; // x8
  __int64 *v23; // x25
  float v24; // s9
  float v25; // s0
  __int64 v26; // x8
  __int64 v27; // x21
  float v28; // s8
  __int64 v29; // x21
  char *v30; // x2
  float v31; // s8
  __int64 v32; // x20
  char *v33; // x2
  float v34; // s0
  __int64 v35; // x8
  __int64 v36; // x20
  char *v37; // x2
  float v38; // s0
  __int64 v39; // x8
  __int64 v40; // x20
  char *v41; // x2
  float v42; // s0
  __int64 v43; // x8
  __int64 v44; // x20
  char *v45; // x2
  float v46; // s0
  __int64 v47; // x8
  __int64 v48; // x20
  char *v49; // x2
  float v50; // s0
  __int64 v51; // x8
  __int64 v52; // x20
  char *v53; // x2
  float v54; // s0
  __int64 v55; // x8
  __int64 v56; // x20
  char *v57; // x2
  float v58; // s0
  __int64 v59; // x8
  __int64 v60; // x20
  char *v61; // x2
  float v62; // s0
  __int64 v63; // x8
  __int64 v64; // x20
  char *v65; // x2
  float v66; // s0
  __int64 v67; // x8
  _BYTE *v68; // x20
  float v69; // s0
  __int64 v70; // x8
  __int64 *v71; // x8
  __int64 *v72; // x19
  __int64 v73; // x10
  bool v74; // zf
  __int64 **v75; // x21
  __int64 v76; // [xsp+8h] [xbp-D8h] BYREF
  const char *v77; // [xsp+10h] [xbp-D0h] BYREF
  __int64 *v78; // [xsp+18h] [xbp-C8h] BYREF
  __int64 **v79; // [xsp+20h] [xbp-C0h]
  unsigned __int64 v80; // [xsp+28h] [xbp-B8h]
  _BYTE v81[16]; // [xsp+30h] [xbp-B0h] BYREF
  _BYTE v82[16]; // [xsp+40h] [xbp-A0h] BYREF
  char v83[16]; // [xsp+50h] [xbp-90h] BYREF
  char v84[8]; // [xsp+60h] [xbp-80h] BYREF
  __int64 v85; // [xsp+68h] [xbp-78h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  DebugMenuBase::DebugMenuBase(a1, "sc/debug.sc", "debug_menu");
  *a1 = off_D25E98;
  a1[35] = 0;
  a1[36] = 0;
  a1[12] = &off_D26020;
  a1[37] = 0x3F80000000000000LL;
  DebugMenuBase::setTitle(a1, "Badge Preview");
  v3 = ___Znwm(0x150u);
  ToggleDebugMenuButton::ToggleDebugMenuButton(v3);
  ChildByName = MovieClip::getChildByName(a1[13], "close_button");
  (*(*v3 + 296LL))(v3, ChildByName, 1);
  Sprite::addChild(a1[13], v3);
  v6 = a1[15];
  v5 = a1[16];
  if ( v6 < v5 )
  {
    *v6 = v3;
    a1[15] = v6 + 8;
    goto LABEL_17;
  }
  v7 = a1[14];
  v8 = v6 - v7;
  v9 = (v6 - v7) >> 3;
  if ( (v9 + 1) >> 61 )
LABEL_10:
    __abort();
  v10 = v5 - v7;
  if ( (v10 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v12 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v11 = v10 >> 2;
    if ( v11 >= v9 + 1 )
      v12 = v11;
    else
      v12 = v9 + 1;
    if ( !v12 )
    {
      v13 = 0;
      goto LABEL_13;
    }
    if ( v12 >> 61 )
      goto LABEL_10;
  }
  v13 = ___Znwm(8 * v12);
LABEL_13:
  v14 = &v13[8 * v9];
  *v14 = v3;
  v15 = v14 + 8;
  if ( v8 >= 1 )
    __memcpy(v13, v7, v8);
  a1[14] = v13;
  a1[15] = v15;
  a1[16] = &v13[8 * v12];
  if ( v7 )
    ___ZdlPv(v7);
LABEL_17:
  ResourceManager::getAbsoluteLoadPath("badge", &v76);
  if ( SHIDWORD(v76) >= 8 )
    v16 = v77;
  else
    v16 = &v77;
  v78 = &v78;
  v79 = &v78;
  v80 = 0;
  v17 = __opendir(v16);
  if ( v17 )
  {
    v18 = v17;
    for ( i = __readdir(v17); i; i = __readdir(v18) )
    {
      if ( i->d_type == 8 )
      {
        String::String(v83, i->d_name);
        String::toLowerCase(v83, v82);
        v20 = String::endsWith(v82, "_diffuse.png");
        String::~String(v82);
        if ( v20 )
        {
          String::substring(v83, 0, *v83 - 12, v81);
          v21 = ___Znwm(0x20u);
          *v21 = 0;
          String::String((v21 + 2), v81);
          v22 = v78;
          *v21 = v78;
          v21[1] = &v78;
          v22[1] = v21;
          v78 = v21;
          ++v80;
          String::~String(v81);
        }
        String::~String(v83);
      }
    }
    __closedir(v18);
  }
  std::list<String>::__sort<std::__less<String,String>>(v79, &v78, v80, v84);
  String::~String(&v76);
  v23 = v79;
  if ( &v78 == v79 )
  {
    v31 = 50.0;
  }
  else
  {
    v24 = 25.0;
    do
    {
      v28 = v24;
      v29 = ___Znwm(0x160u);
      GameButton::GameButton(v29);
      *v29 = off_D53F18;
      String::String((v29 + 336));
      String::operator=(v29 + 336, (v23 + 2));
      v30 = (v23 + 3);
      if ( *(v23 + 5) > 7 )
        v30 = *v30;
      DebugMenuBase::addButton(a1, v29, v30, -12345, 0, 0, 0);
      v25 = (*(*v29 + 88LL))(v29);
      DisplayObject::setPixelSnappedXY(v29, v25 * 0.5, v24);
      v26 = *v29;
      *(v29 + 64) = 1;
      (*(v26 + 40))(v29, 0.7);
      v24 = v24 + 35.0;
      v27 = ___Znwm(0x128u);
      BadgeSprite::BadgeSprite(v27, (v23 + 2), 400.0, 400.0);
      BadgeSprite::update(v27, 0.0);
      (*(*v27 + 8LL))(v27);
      v23 = v23[1];
    }
    while ( &v78 != v23 );
    v31 = v28 + 60.0;
  }
  v32 = ___Znwm(0x158u);
  GameButton::GameButton(v32);
  v33 = s_animationNames[0];
  *v32 = off_D753C0;
  *(v32 + 336) = 0;
  DebugMenuBase::addButton(a1, v32, v33, -12345, 0, 0, 0);
  v34 = (*(*v32 + 88LL))(v32);
  DisplayObject::setPixelSnappedXY(v32, v34 * 0.5, v31);
  v35 = *v32;
  *(v32 + 64) = 1;
  LODWORD(v1) = 1060320051;
  (*(v35 + 40))(v32, v1);
  v36 = ___Znwm(0x158u);
  GameButton::GameButton(v36);
  v37 = off_E1D4D8[0];
  *v36 = off_D753C0;
  *(v36 + 336) = 1;
  DebugMenuBase::addButton(a1, v36, v37, -12345, 0, 0, 0);
  v38 = (*(*v36 + 88LL))(v36);
  DisplayObject::setPixelSnappedXY(v36, v38 * 0.5, v31 + 35.0);
  v39 = *v36;
  *(v36 + 64) = 1;
  (*(v39 + 40))(v36, v1);
  v40 = ___Znwm(0x158u);
  GameButton::GameButton(v40);
  v41 = off_E1D4E0[0];
  *v40 = off_D753C0;
  *(v40 + 336) = 2;
  DebugMenuBase::addButton(a1, v40, v41, -12345, 0, 0, 0);
  v42 = (*(*v40 + 88LL))(v40);
  DisplayObject::setPixelSnappedXY(v40, v42 * 0.5, v31 + 70.0);
  v43 = *v40;
  *(v40 + 64) = 1;
  (*(v43 + 40))(v40, v1);
  v44 = ___Znwm(0x158u);
  GameButton::GameButton(v44);
  v45 = off_E1D4E8[0];
  *v44 = off_D753C0;
  *(v44 + 336) = 3;
  DebugMenuBase::addButton(a1, v44, v45, -12345, 0, 0, 0);
  v46 = (*(*v44 + 88LL))(v44);
  DisplayObject::setPixelSnappedXY(v44, v46 * 0.5, v31 + 105.0);
  v47 = *v44;
  *(v44 + 64) = 1;
  (*(v47 + 40))(v44, v1);
  v48 = ___Znwm(0x158u);
  GameButton::GameButton(v48);
  v49 = off_E1D4F0;
  *v48 = off_D753C0;
  *(v48 + 336) = 4;
  DebugMenuBase::addButton(a1, v48, v49, -12345, 0, 0, 0);
  v50 = (*(*v48 + 88LL))(v48);
  DisplayObject::setPixelSnappedXY(v48, v50 * 0.5, v31 + 140.0);
  v51 = *v48;
  *(v48 + 64) = 1;
  (*(v51 + 40))(v48, v1);
  v52 = ___Znwm(0x158u);
  GameButton::GameButton(v52);
  v53 = s_scaleNames[0];
  *v52 = off_D22300;
  *(v52 + 336) = 1065353216;
  DebugMenuBase::addButton(a1, v52, v53, -12345, 0, 0, 0);
  v54 = (*(*v52 + 88LL))(v52);
  DisplayObject::setPixelSnappedXY(v52, v54 * 0.5, v31 + 200.0);
  v55 = *v52;
  *(v52 + 64) = 1;
  (*(v55 + 40))(v52, v1);
  v56 = ___Znwm(0x158u);
  GameButton::GameButton(v56);
  v57 = off_DF5FA8[0];
  *v56 = off_D22300;
  *(v56 + 336) = 1059749626;
  DebugMenuBase::addButton(a1, v56, v57, -12345, 0, 0, 0);
  v58 = (*(*v56 + 88LL))(v56);
  DisplayObject::setPixelSnappedXY(v56, v58 * 0.5, v31 + 235.0);
  v59 = *v56;
  *(v56 + 64) = 1;
  (*(v59 + 40))(v56, v1);
  v60 = ___Znwm(0x158u);
  GameButton::GameButton(v60);
  v61 = off_DF5FB0[0];
  *v60 = off_D22300;
  *(v60 + 336) = 1056964608;
  DebugMenuBase::addButton(a1, v60, v61, -12345, 0, 0, 0);
  v62 = (*(*v60 + 88LL))(v60);
  DisplayObject::setPixelSnappedXY(v60, v62 * 0.5, v31 + 270.0);
  v63 = *v60;
  *(v60 + 64) = 1;
  (*(v63 + 40))(v60, v1);
  v64 = ___Znwm(0x158u);
  GameButton::GameButton(v64);
  v65 = off_DF5FB8;
  *v64 = off_D22300;
  *(v64 + 336) = 1051361018;
  DebugMenuBase::addButton(a1, v64, v65, -12345, 0, 0, 0);
  v66 = (*(*v64 + 88LL))(v64);
  DisplayObject::setPixelSnappedXY(v64, v66 * 0.5, v31 + 305.0);
  v67 = *v64;
  *(v64 + 64) = 1;
  (*(v67 + 40))(v64, v1);
  v68 = ___Znwm(0x150u);
  GameButton::GameButton(v68);
  *v68 = off_D4BFA0;
  DebugMenuBase::addButton(a1, v68, "Reload", -12345, 0, 0, 0);
  v69 = (*(*v68 + 88LL))(v68);
  DisplayObject::setPixelSnappedXY(v68, v69 * 0.5, v31 + 365.0);
  v70 = *v68;
  v68[64] = 1;
  (*(v70 + 40))(v68, v1);
  ScrollArea::updateBounds(a1[29]);
  if ( v80 )
  {
    v71 = v78;
    v72 = v79;
    v73 = *v79;
    v74 = v79 == &v78;
    *(v73 + 8) = v78[1];
    *v71[1] = v73;
    v80 = 0;
    if ( !v74 )
    {
      do
      {
        v75 = v72[1];
        String::~String((v72 + 2));
        ___ZdlPv(v72);
        v72 = v75;
      }
      while ( v75 != &v78 );
    }
  }
}
// 28004C: variable 'v1' is possibly undefined
// D22300: using guessed type void (__fastcall *off_D22300[2])(GameButton *__hidden this);
// D25E98: using guessed type void (__fastcall *off_D25E98[2])(BadgePreview *__hidden this);
// D26020: using guessed type __int64 (__fastcall *off_D26020)(DebugMenuBase *__hidden this);
// D4BFA0: using guessed type void (__fastcall *off_D4BFA0[2])(GameButton *__hidden this);
// D53F18: using guessed type void (__fastcall *off_D53F18[2])(BadgePreviewToggleButton *__hidden this);
// D753C0: using guessed type void (__fastcall *off_D753C0[2])(GameButton *__hidden this);
// DF5FA0: using guessed type char *s_scaleNames[4];
// DF5FA8: using guessed type char *off_DF5FA8[3];
// DF5FB0: using guessed type char *off_DF5FB0[2];
// DF5FB8: using guessed type char *off_DF5FB8;
// E1D4D0: using guessed type char *s_animationNames[5];
// E1D4D8: using guessed type char *off_E1D4D8[4];
// E1D4E0: using guessed type char *off_E1D4E0[3];
// E1D4E8: using guessed type char *off_E1D4E8[2];
// E1D4F0: using guessed type char *off_E1D4F0;

//----- (00000000002AA534) ----------------------------------------------------
// Alternative name is '_ZN12BadgePreviewD1Ev'
double __fastcall BadgePreview::~BadgePreview(__int64 a1)
{
  int v1; // w8
  _QWORD *v3; // x21
  int *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  void *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x23

  v1 = *(a1 + 292);
  *a1 = off_D25E98;
  v3 = (a1 + 280);
  v4 = (a1 + 292);
  *(a1 + 96) = &off_D26020;
  if ( v1 >= 1 )
  {
    v5 = 0;
    v6 = 16;
    do
    {
      v7 = *(*v3 + v6);
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7);
        v1 = *v4;
      }
      ++v5;
      v6 += 24;
    }
    while ( v5 < v1 );
  }
  *v4 = 0;
  v8 = *(a1 + 280);
  *(a1 + 300) = 1065353216;
  if ( v8 )
  {
    v10 = (v8 - 8);
    v9 = *(v8 - 8);
    if ( v9 )
    {
      v11 = 24 * v9;
      v12 = v8 - 24;
      do
      {
        String::~String(v12 + v11);
        v11 -= 24;
      }
      while ( v11 );
    }
    ___ZdaPv(v10);
  }
  *v3 = 0;
  v3[1] = 0;
  return DebugMenuBase::~DebugMenuBase(a1);
}
// D25E98: using guessed type void (__fastcall *off_D25E98[2])(BadgePreview *__hidden this);
// D26020: using guessed type __int64 (__fastcall *off_D26020)(DebugMenuBase *__hidden this);

//----- (00000000002D50F0) ----------------------------------------------------
void __fastcall BadgePreview::~BadgePreview(char *a1)
{
  int v1; // w8
  _QWORD *v3; // x21
  int *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  void *v10; // x20
  __int64 v11; // x22
  __int64 v12; // x23

  v1 = *(a1 + 73);
  *a1 = off_D25E98;
  v3 = a1 + 280;
  v4 = (a1 + 292);
  *(a1 + 12) = &off_D26020;
  if ( v1 >= 1 )
  {
    v5 = 0;
    v6 = 16;
    do
    {
      v7 = *(*v3 + v6);
      if ( v7 )
      {
        (*(*v7 + 8LL))(v7);
        v1 = *v4;
      }
      ++v5;
      v6 += 24;
    }
    while ( v5 < v1 );
  }
  *v4 = 0;
  v8 = *(a1 + 35);
  *(a1 + 75) = 1065353216;
  if ( v8 )
  {
    v10 = (v8 - 8);
    v9 = *(v8 - 8);
    if ( v9 )
    {
      v11 = 24 * v9;
      v12 = v8 - 24;
      do
      {
        String::~String(v12 + v11);
        v11 -= 24;
      }
      while ( v11 );
    }
    ___ZdaPv(v10);
  }
  *v3 = 0;
  v3[1] = 0;
  DebugMenuBase::~DebugMenuBase(a1);
  ___ZdlPv(a1);
}
// D25E98: using guessed type void (__fastcall *off_D25E98[2])(BadgePreview *__hidden this);
// D26020: using guessed type __int64 (__fastcall *off_D26020)(DebugMenuBase *__hidden this);

//----- (0000000000573B8C) ----------------------------------------------------
__int64 __fastcall BadgePreview::setBadgeScale(__int64 result, float a2)
{
  *(result + 300) = a2;
  return BadgePreview::updateLayout(result);
}

//----- (0000000000693054) ----------------------------------------------------
__int64 __fastcall BadgePreview::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  Stage::renderBuckets(Stage::sm_pInstance);
  Renderer::clearColor(0xFF7F7F7F);
  Renderer::clear(1u);
  return Sprite::render(a1, a2, a3, a4, a5);
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000006F3730) ----------------------------------------------------
__int64 __fastcall BadgePreview::update(__int64 a1, long double a2)
{
  float v2; // s8
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x21

  v2 = *&a2;
  result = DebugMenuBase::update(a1, a2);
  if ( *(a1 + 292) >= 1 )
  {
    v5 = 0;
    v6 = 16;
    do
    {
      result = BadgeSprite::update(*(*(a1 + 280) + v6), v2);
      ++v5;
      v6 += 24;
    }
    while ( v5 < *(a1 + 292) );
  }
  return result;
}

//----- (0000000000770514) ----------------------------------------------------
__int64 __fastcall BadgePreview::updateLayout(__int64 result)
{
  __int64 v1; // x21
  float v2; // s9
  __int64 v3; // x19
  float v4; // s1
  float v5; // s8
  long double Width; // q0
  int v7; // w20
  float v8; // s10
  float v9; // s11
  float v10; // s8
  float v11; // s0
  int v12; // w9
  int v13; // w21
  __int64 v14; // x22
  __int64 v15; // x23
  float v16; // s10
  float v17; // s11
  __int64 v18; // x20
  float v19; // s0
  __int64 v20; // x20
  float v21; // s0
  float v22; // s13
  __int64 v23; // x20
  float v24; // s0

  if ( *(result + 292) )
  {
    v1 = Stage::sm_pInstance;
    v2 = 0.1;
    v3 = result;
    if ( *(Stage::sm_pInstance + 324) == 0.0 )
      v4 = 0.1;
    else
      v4 = *(Stage::sm_pInstance + 324);
    v5 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4));
    Width = DisplayObject::getWidth(*(result + 104));
    v7 = *(v1 + 488);
    v8 = *(v1 + 68);
    v9 = *(v1 + 72);
    v10 = v5 - *&Width;
    if ( *(v1 + 324) != 0.0 )
      v2 = *(v1 + 324);
    result = (*(*v3 + 72LL))(v3);
    v12 = *(v3 + 292);
    if ( (v10 / (*(v3 + 300) * 400.0)) <= 1 )
      v13 = 1;
    else
      v13 = (v10 / (*(v3 + 300) * 400.0));
    if ( v12 >= 1 )
    {
      v14 = 0;
      v15 = 16;
      v16 = (v7 - ((v9 + v8) / v2));
      v17 = 1.0 / (v11 * ((v12 - 1) / v13 + 1));
      do
      {
        v18 = *(*(v3 + 280) + v15);
        v19 = DisplayObject::getX(v3);
        DisplayObject::setX(v18, -(v19 - ((((v14 % v13) + 0.5) * v10) * (1.0 / v13))));
        v20 = *(*(v3 + 280) + v15);
        v21 = DisplayObject::getY(v3);
        DisplayObject::setY(v20, -(v21 - ((((v14 / v13) + 0.5) * v16) * v17)));
        (*(**(*(v3 + 280) + v15) + 48LL))(*(*(v3 + 280) + v15), *(v3 + 300));
        v22 = *(v3 + 300);
        v23 = *(*(v3 + 280) + v15);
        v24 = (*(*v3 + 72LL))(v3);
        result = (*(*v23 + 56LL))(v23, v22 / v24);
        ++v14;
        v15 += 24;
      }
      while ( v14 < *(v3 + 292) );
    }
  }
  return result;
}
// 770600: variable 'v11' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007C6C9C) ----------------------------------------------------
__int64 __fastcall BadgePreview::reload(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21

  if ( *(a1 + 292) >= 1 )
  {
    v2 = 0;
    v3 = 16;
    do
    {
      BadgeSprite::reload(*(*(a1 + 280) + v3));
      ++v2;
      v3 += 24;
    }
    while ( v2 < *(a1 + 292) );
  }
  BadgeSprite::destructStatics();
  return ResourceManager::reloadShaders();
}

//----- (0000000000895394) ----------------------------------------------------
__int64 __fastcall BadgePreview::setAnimation(__int64 result, int a2)
{
  int v2; // w8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22

  v2 = *(result + 292);
  *(result + 296) = a2;
  if ( v2 >= 1 )
  {
    v4 = result;
    v5 = 0;
    v6 = 16;
    do
    {
      result = BadgeSprite::setAnimation(*(*(v4 + 280) + v6), a2);
      ++v5;
      v6 += 24;
    }
    while ( v5 < *(v4 + 292) );
  }
  return result;
}

//----- (0000000000A1ED44) ----------------------------------------------------
__int64 BadgePreview::getMenuType()
{
  return 5;
}
