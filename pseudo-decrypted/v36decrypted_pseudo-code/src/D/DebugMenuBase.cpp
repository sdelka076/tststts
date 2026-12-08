//
// Group: DebugMenuBase
// Total functions: 20
//

//----- (0000000000192500) ----------------------------------------------------
void __fastcall DebugMenuBase::setTitle(__int64 a1, char *a2)
{
  __int64 v2; // x19
  _BYTE v3[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 104);
  String::String(v3, a2);
  MovieClip::setText(v2, "title", v3);
  String::~String(v3);
}

//----- (0000000000223E5C) ----------------------------------------------------
_QWORD *__fastcall DebugMenuBase::setVisible(_QWORD *result, char a2)
{
  *(result + 8) = a2 & 1;
  if ( (a2 & 1) == 0 )
    return DebugInputWindow::close(result[34]);
  return result;
}

//----- (0000000000281290) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::setAllCategoriesFiltered(__int64 result, char a2)
{
  char *v2; // x8
  char *v3; // x13
  unsigned __int64 v4; // x11
  char v5; // w9
  char *v6; // x10
  __int64 *v7; // x13
  __int64 v8; // x14
  __int64 v9; // x15
  __int64 v10; // x16
  __int64 v11; // t1

  v3 = *(result + 208);
  v2 = *(result + 216);
  if ( v3 != v2 )
  {
    v4 = ((v2 - v3 - 8) >> 3) + 1;
    v5 = a2 & 1;
    v6 = *(result + 208);
    if ( v4 <= 1 )
      goto LABEL_9;
    v6 = &v3[8 * (v4 & 0x3FFFFFFFFFFFFFFELL)];
    v7 = (v3 + 8);
    v8 = v4 & 0x3FFFFFFFFFFFFFFELL;
    do
    {
      v9 = *(v7 - 1);
      v10 = *v7;
      v8 -= 2;
      v7 += 2;
      *(v9 + 17) = v5;
      *(v10 + 17) = v5;
    }
    while ( v8 );
    if ( v4 != (v4 & 0x3FFFFFFFFFFFFFFELL) )
    {
LABEL_9:
      do
      {
        v11 = *v6;
        v6 += 8;
        *(v11 + 17) = v5;
      }
      while ( v2 != v6 );
    }
  }
  return result;
}

//----- (00000000002D04A8) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::getCategory(__int64 a1, const char *a2)
{
  __int64 *v2; // x21
  __int64 *v3; // x22
  __int64 v5; // x20
  __int64 v6; // t1

  v2 = *(a1 + 208);
  v3 = *(a1 + 216);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v6 = *v2++;
    v5 = v6;
    if ( String::equals(v6 + 24, a2) )
      break;
    if ( v3 == v2 )
      return 0;
  }
  return v5;
}

//----- (00000000002E39C8) ----------------------------------------------------
// Alternative name is '_ZN13DebugMenuBaseD1Ev'
double __fastcall DebugMenuBase::~DebugMenuBase(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  _QWORD *i; // x21
  __int64 v5; // x22
  __int64 j; // x23
  _QWORD *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  void ***v10; // x24
  void ***v11; // x25
  void **v12; // x21
  _QWORD *v13; // x26
  _QWORD *k; // x27
  void *v15; // x0
  void *v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  void *v19; // x20
  void *v20; // x0
  void *v21; // x0
  void *v22; // x0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0
  void *v28; // x0
  void *v29; // x0
  void *v30; // x0
  void *v31; // x0

  v2 = *(a1 + 272);
  *a1 = off_D3E128;
  *(a1 + 96) = &off_D3E2B0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 112);
  for ( i = *(a1 + 120); i != v3; ++v3 )
  {
    if ( *v3 )
      (*(**v3 + 8LL))(*v3);
  }
  v5 = *(a1 + 208);
  for ( j = *(a1 + 216); v5 != j; v5 += 8 )
  {
    v7 = *v5;
    v8 = *(*v5 + 56LL);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    v9 = v7[8];
    if ( v9 )
      (*(*v9 + 8LL))(v9);
    v10 = v7[9];
    v11 = v7[10];
    if ( v10 != v11 )
    {
      do
      {
        v12 = *v10;
        v13 = **v10;
        for ( k = (*v10)[1]; k != v13; ++v13 )
        {
          if ( *v13 )
            (*(**v13 + 8LL))(*v13);
        }
        if ( v12 )
        {
          String::~String((v12 + 6));
          v15 = v12[3];
          if ( v15 )
          {
            v12[4] = v15;
            ___ZdlPv(v15);
          }
          v16 = *v12;
          if ( *v12 )
          {
            v12[1] = v16;
            ___ZdlPv(v16);
          }
          ___ZdlPv(v12);
        }
        ++v10;
      }
      while ( v10 != v11 );
      if ( !v7 )
        continue;
    }
    (*(*v7 + 24LL))(v7);
  }
  v17 = *(a1 + 232);
  if ( v17 )
    (*(*v17 + 8LL))(v17);
  v18 = *(a1 + 240);
  if ( v18 )
    (*(*v18 + 8LL))(v18);
  v19 = *(a1 + 104);
  if ( v19 )
  {
    MovieClip::~MovieClip(*(a1 + 104));
    ___ZdlPv(v19);
  }
  v20 = *(a1 + 144);
  if ( v20 )
    ___ZdaPv(v20);
  v21 = *(a1 + 136);
  if ( v21 )
    ___ZdaPv(v21);
  v22 = *(a1 + 152);
  if ( v22 )
    ___ZdaPv(v22);
  v23 = *(a1 + 112);
  if ( *(a1 + 120) != v23 )
    *(a1 + 120) = v23;
  v24 = *(a1 + 208);
  if ( *(a1 + 216) != v24 )
    *(a1 + 216) = v24;
  v25 = *(a1 + 160);
  if ( *(a1 + 168) != v25 )
    *(a1 + 168) = v25;
  v26 = *(a1 + 184);
  if ( *(a1 + 192) != v26 )
    *(a1 + 192) = v26;
  v27 = String::operator=(a1 + 248, "debug_menu");
  *(a1 + 104) = 0;
  *(a1 + 264) = 0;
  *(a1 + 272) = 0;
  *(a1 + 136) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  String::~String(v27);
  v28 = *(a1 + 208);
  if ( v28 )
  {
    *(a1 + 216) = v28;
    ___ZdlPv(v28);
  }
  v29 = *(a1 + 184);
  if ( v29 )
  {
    *(a1 + 192) = v29;
    ___ZdlPv(v29);
  }
  v30 = *(a1 + 160);
  if ( v30 )
  {
    *(a1 + 168) = v30;
    ___ZdlPv(v30);
  }
  v31 = *(a1 + 112);
  if ( v31 )
  {
    *(a1 + 120) = v31;
    ___ZdlPv(v31);
  }
  return Sprite::~Sprite(a1);
}
// D3E128: using guessed type void (__fastcall *off_D3E128[2])(DebugMenuBase *__hidden this);
// D3E2B0: using guessed type __int64 (__fastcall *off_D3E2B0)(DebugMenuBase *__hidden this);

//----- (00000000003177E0) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::update(__int64 a1, long double a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 *i; // x19
  __int64 *v7; // x20
  __int64 v8; // t1

  if ( *(a1 + 264) )
    DebugMenuBase::updateLayout(a1);
  (*(**(a1 + 232) + 288LL))(*(a1 + 232), a2);
  v4 = *(a1 + 272);
  if ( v4 )
    DebugInputWindow::update(v4);
  result = *(a1 + 240);
  if ( result )
    result = (*(*result + 288LL))(result, a2);
  v7 = *(a1 + 160);
  for ( i = *(a1 + 168); i != v7; result = CustomButton::updateContinuousPresses(v8, *&a2) )
    v8 = *v7++;
  return result;
}

//----- (000000000051F8A8) ----------------------------------------------------
void __fastcall DebugMenuBase::DebugMenuBase(__int64 a1, char *a2, char *a3)
{
  __int64 MovieClip; // x0
  float v7; // s1
  float v8; // s8
  float v9; // s9
  long double Height; // q0
  __int64 TextFieldByName; // x20
  __int64 v12; // x21
  long double v13; // q0
  float v14; // s9
  float v15; // s0
  float v16; // s9
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  long double v21; // q0
  float v22; // s9
  float v23; // s0
  float v24; // s9
  float v25; // s0
  __int64 v26; // x1
  _QWORD *v27; // x20
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 i; // x8
  __int64 j; // x8
  __int64 v32; // x20
  float v33; // s2
  __int64 v34; // x1

  Sprite::Sprite(a1, 1);
  *a1 = off_D3E128;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *(a1 + 160) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 96) = &off_D3E2B0;
  *(a1 + 224) = 0;
  String::String((a1 + 248));
  String::operator=(a1 + 248, "debug_menu");
  *(a1 + 104) = 0;
  *(a1 + 264) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0;
  *(a1 + 272) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 64) = 1;
  MovieClip = ResourceManager::getMovieClip(a2, a3);
  *(a1 + 104) = MovieClip;
  *(MovieClip + 64) = 1;
  v7 = *(Stage::sm_pInstance + 324);
  if ( v7 == 0.0 )
    v7 = 0.1;
  v8 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v7));
  v9 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v7));
  Height = DisplayObject::getHeight(MovieClip);
  DisplayObject::setScale(*(a1 + 104), v9 / *&Height);
  DisplayObject::setPixelSnappedXY(a1, v8, 0.0);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 104), "item_area");
  v12 = ___Znwm(0x230u);
  v13 = (*(*TextFieldByName + 88LL))(TextFieldByName);
  v14 = *&v13;
  v15 = (*(*TextFieldByName + 96LL))(TextFieldByName);
  ScrollArea::ScrollArea(v12, 1, v14, v15 + -5.0);
  *(a1 + 232) = v12;
  *(v12 + 552) = 1;
  v16 = DisplayObject::getX(TextFieldByName);
  v17 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setXY(v12, v16, v17 + 5.0);
  ScrollArea::enablePinching(*(a1 + 232), 0);
  ScrollArea::setAlignment(*(a1 + 232), 4);
  ScrollArea::enableHorizontalDrag(*(a1 + 232), 0);
  v18 = MovieClip::getTextFieldByName(*(a1 + 104), "tab_area");
  if ( v18 )
  {
    v19 = v18;
    v20 = ___Znwm(0x230u);
    v21 = (*(*v19 + 88LL))(v19);
    v22 = *&v21;
    v23 = (*(*v19 + 96LL))(v19);
    ScrollArea::ScrollArea(v20, 1, v22, v23);
    *(a1 + 240) = v20;
    *(v20 + 552) = 1;
    v24 = DisplayObject::getX(v19);
    v25 = DisplayObject::getY(v19);
    DisplayObject::setXY(v20, v24, v25);
    ScrollArea::enablePinching(*(a1 + 240), 0);
    ScrollArea::setAlignment(*(a1 + 240), 8);
    ScrollArea::enableHorizontalDrag(*(a1 + 240), 1);
    ScrollArea::enableVerticalDrag(*(a1 + 240), 0);
  }
  Sprite::addChild(*(a1 + 104), *(a1 + 232));
  v26 = *(a1 + 240);
  if ( v26 )
    Sprite::addChild(*(a1 + 104), v26);
  Sprite::addChild(a1, *(a1 + 104));
  v27 = ___Znam(2048);
  *(a1 + 144) = v27;
  *(a1 + 136) = ___Znam(2048);
  v28 = ___Znam(2048);
  v29 = 8;
  *(a1 + 152) = v28;
  *v27 = 0;
  do
  {
    *(*(a1 + 144) + v29) = 0;
    v29 += 8;
  }
  while ( v29 != 2048 );
  for ( i = 0; i != 2048; i += 8 )
    *(*(a1 + 136) + i) = 0;
  for ( j = 0; j != 2048; j += 8 )
    *(*(a1 + 152) + j) = 0;
  MovieClip::setChildVisible(*(a1 + 104), "debug_menu_input_button", 0);
  MovieClip::setChildVisible(*(a1 + 104), "clear_button", 0);
  DebugMenuBase::createCategory(a1, "  ");
  v32 = ___Znwm(0xA0u);
  DebugInputWindow::DebugInputWindow(v32, a1);
  *(a1 + 272) = v32;
  v33 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v33 = *(Stage::sm_pInstance + 324);
  DisplayObject::setXY(
    v32,
    v8 * -0.5,
    (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v33)) * 0.3);
  v34 = *(a1 + 272);
  *(v34 + 8) = 0;
  Sprite::addChild(a1, v34);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D3E128: using guessed type void (__fastcall *off_D3E128[2])(DebugMenuBase *__hidden this);
// D3E2B0: using guessed type __int64 (__fastcall *off_D3E2B0)(DebugMenuBase *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000053FB18) ----------------------------------------------------
void __fastcall DebugMenuBase::updateLayout(__int64 a1)
{
  int8x16_t *v2; // x1
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 *v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x10
  __int64 v10; // x11
  unsigned __int64 v11; // x9
  __int64 v12; // x11
  float v13; // s13
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x28
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x27
  __int64 *v20; // x8
  __int64 *v21; // x9
  _BYTE *v22; // x21
  signed __int64 v23; // x22
  __int64 v24; // x24
  __int64 v25; // x8
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x25
  char *v28; // x23
  __int64 *v29; // x26
  _QWORD *v30; // x26
  __int64 v31; // x0
  __int64 *v32; // x9
  __int64 *v33; // x10
  __int64 **v34; // x24
  __int64 *v35; // x25
  __int64 *v36; // x28
  float v37; // s14
  float v38; // s0
  __int64 v39; // x20
  float v40; // s9
  float Height; // s0
  __int64 *v42; // x8
  __int64 *v43; // x9
  _BYTE *v44; // x21
  signed __int64 v45; // x22
  __int64 v46; // x27
  __int64 v47; // x8
  unsigned __int64 v48; // x8
  unsigned __int64 v49; // x26
  char *v50; // x23
  __int64 *v51; // x27
  char *v52; // x26
  _QWORD *v53; // x27
  __int64 *v54; // x23
  __int64 *v55; // x25
  char *v56; // x8
  char *v57; // x9
  __int64 v58; // x26
  _BYTE *v59; // x20
  signed __int64 v60; // x21
  __int64 v61; // x27
  __int64 v62; // x8
  unsigned __int64 v63; // x8
  unsigned __int64 v64; // x28
  char *v65; // x22
  char *v66; // x24
  _QWORD *v67; // x24
  __int64 v68; // x20
  float v69; // s9
  float v70; // s0
  char *v71; // x0
  long double v72; // q0
  __int64 *v73; // x8
  __int64 *v74; // x9
  float v75; // s9
  _BYTE *v76; // x21
  signed __int64 v77; // x22
  __int64 v78; // x24
  __int64 v79; // x8
  unsigned __int64 v80; // x8
  unsigned __int64 v81; // x25
  char *v82; // x23
  __int64 *v83; // x26
  _QWORD *v84; // x26
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-E0h]
  __int64 v86; // [xsp+8h] [xbp-D8h]
  __int64 *v87; // [xsp+10h] [xbp-D0h]
  __int64 *v88; // [xsp+18h] [xbp-C8h]
  __int64 v89; // [xsp+20h] [xbp-C0h] BYREF
  float v90; // [xsp+2Ch] [xbp-B4h]
  _QWORD v91[2]; // [xsp+30h] [xbp-B0h] BYREF
  __int64 (__fastcall *v92[2])(unsigned __int64, unsigned __int64); // [xsp+40h] [xbp-A0h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v92[1] = *(StatusReg + 40);
  v3 = *(a1 + 208);
  v2 = *(a1 + 216);
  v92[0] = DebugMenuBase::Category::sortByOrderAndName;
  std::__sort<bool (*&)(DebugMenuBase::Category const*,DebugMenuBase::Category const*),DebugMenuBase::Category**>(
    v3 + 8,
    v2,
    v92);
  v4 = *(a1 + 184);
  v5 = *(a1 + 192);
  while ( v5 != v4 )
  {
    v6 = *v4++;
    ScrollArea::removeContent(*(a1 + 232), v6);
  }
  ScrollArea::removeAllContent(*(a1 + 232));
  v7 = *(a1 + 240);
  if ( v7 )
    ScrollArea::removeAllContent(v7);
  v8 = *(a1 + 208);
  v9 = *(a1 + 216);
  v10 = *(a1 + 160);
  *(a1 + 192) = *(a1 + 184);
  v11 = (v9 - v8) >> 3;
  *(a1 + 168) = v10;
  if ( v11 >= 1 )
  {
    v12 = 0;
    v13 = 0.0;
    while ( 1 )
    {
      v16 = *(v8 + 8 * v12);
      v17 = v12;
      if ( v11 < 2 )
        goto LABEL_28;
      v18 = *(v16 + 64);
      v19 = v12;
      DisplayObject::setXY(v18, (v12 * 45.0) + 20.0, 25.0);
      Sprite::addChild(*(a1 + 104), v18);
      v21 = *(a1 + 168);
      v20 = *(a1 + 176);
      if ( v21 == v20 )
        break;
      *v21 = v18;
      *(a1 + 168) = v21 + 1;
LABEL_26:
      v31 = *(a1 + 240);
      v17 = v19;
      if ( v31 )
        ScrollArea::addContent(v31, v18);
LABEL_28:
      v86 = v17;
      if ( v17 && !*(v16 + 17) )
      {
        v68 = *(v16 + 56);
        v69 = (*(*v68 + 88LL))(v68) * 0.5;
        v70 = (*(*v68 + 96LL))(v68);
        DisplayObject::setXY(v68, v69, v13 + (v70 * 0.5));
        if ( *(v16 + 16) )
          v71 = "+ %s";
        else
          v71 = "- %s";
        String::format(v91, v71, StatusReg);
        (*(*v68 + 312LL))(v68, v91);
        String::~String(v91);
        v72 = (*(*v68 + 96LL))(v68);
        v74 = *(a1 + 168);
        v73 = *(a1 + 176);
        v75 = *&v72;
        if ( v74 != v73 )
        {
          *v74 = v68;
          *(a1 + 168) = v74 + 1;
          goto LABEL_94;
        }
        v76 = *(a1 + 160);
        v77 = v74 - v76;
        v78 = (v74 - v76) >> 3;
        if ( (v78 + 1) >> 61 )
          goto LABEL_99;
        v79 = v73 - v76;
        if ( (v79 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v80 = v79 >> 2;
          if ( v80 >= v78 + 1 )
            v81 = v80;
          else
            v81 = v78 + 1;
          if ( v81 )
          {
            if ( v81 >> 61 )
LABEL_99:
              __abort();
LABEL_89:
            v82 = ___Znwm(8 * v81);
          }
          else
          {
            v82 = 0;
          }
          v83 = &v82[8 * v78];
          *v83 = v68;
          v84 = v83 + 1;
          if ( v77 >= 1 )
            __memcpy(v82, v76, v77);
          *(a1 + 160) = v82;
          *(a1 + 168) = v84;
          *(a1 + 176) = &v82[8 * v81];
          if ( v76 )
            ___ZdlPv(v76);
LABEL_94:
          v13 = (v13 + 8.0) + truncf(v75);
          ScrollArea::addContent(*(a1 + 232), v68);
          if ( *(v16 + 16) )
            goto LABEL_7;
          goto LABEL_30;
        }
        v81 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_89;
      }
LABEL_30:
      v32 = *(v16 + 72);
      v33 = *(v16 + 80);
      if ( v32 != v33 )
      {
        v87 = *(v16 + 80);
        while ( 2 )
        {
          v34 = *v32;
          if ( *(*v32 + 64) )
            goto LABEL_33;
          v88 = v32;
          v35 = *v34;
          v36 = v34[1];
          v37 = 0.0;
          if ( *v34 == v36 )
          {
LABEL_55:
            v54 = v34[3];
            v55 = v34[4];
            if ( v54 == v55 )
            {
LABEL_32:
              v33 = v87;
              v32 = v88;
              v13 = truncf(v37) + 8.0;
LABEL_33:
              if ( ++v32 == v33 )
                goto LABEL_7;
              continue;
            }
            while ( 2 )
            {
              v57 = *(a1 + 168);
              v56 = *(a1 + 176);
              v58 = *v54;
              if ( v57 == v56 )
              {
                v59 = *(a1 + 160);
                v60 = v57 - v59;
                v61 = (v57 - v59) >> 3;
                if ( (v61 + 1) >> 61 )
                  goto LABEL_99;
                v62 = v56 - v59;
                if ( (v62 >> 3) > 0xFFFFFFFFFFFFFFELL )
                {
                  v64 = 0x1FFFFFFFFFFFFFFFLL;
                  goto LABEL_69;
                }
                v63 = v62 >> 2;
                if ( v63 >= v61 + 1 )
                  v64 = v63;
                else
                  v64 = v61 + 1;
                if ( v64 )
                {
                  if ( v64 >> 61 )
                    goto LABEL_99;
LABEL_69:
                  v65 = ___Znwm(8 * v64);
                }
                else
                {
                  v65 = 0;
                }
                v66 = &v65[8 * v61];
                *v66 = v58;
                v67 = v66 + 8;
                if ( v60 >= 1 )
                  __memcpy(v65, v59, v60);
                *(a1 + 160) = v65;
                *(a1 + 168) = v67;
                *(a1 + 176) = &v65[8 * v64];
                if ( v59 )
                  ___ZdlPv(v59);
              }
              else
              {
                *v57 = v58;
                *(a1 + 168) = v57 + 8;
              }
              if ( v55 == ++v54 )
                goto LABEL_32;
              continue;
            }
          }
          break;
        }
        while ( 2 )
        {
          v39 = *v35;
          Rect::Rect(&v89);
          DisplayObject::getBounds(v39, 0, &v89, 0);
          v40 = Rect::getWidth(&v89) * 0.5;
          Height = Rect::getHeight(&v89);
          DisplayObject::setXY(v39, v40, v13 + (Height * 0.5));
          ScrollArea::addContent(*(a1 + 232), v39);
          v43 = *(a1 + 192);
          v42 = *(a1 + 200);
          if ( v43 == v42 )
          {
            v44 = *(a1 + 184);
            v45 = v43 - v44;
            v46 = (v43 - v44) >> 3;
            if ( (v46 + 1) >> 61 )
              goto LABEL_99;
            v47 = v42 - v44;
            if ( (v47 >> 3) > 0xFFFFFFFFFFFFFFELL )
            {
              v49 = 0x1FFFFFFFFFFFFFFFLL;
              goto LABEL_49;
            }
            v48 = v47 >> 2;
            if ( v48 >= v46 + 1 )
              v49 = v48;
            else
              v49 = v46 + 1;
            if ( v49 )
            {
              if ( v49 >> 61 )
                goto LABEL_99;
LABEL_49:
              v50 = ___Znwm(8 * v49);
            }
            else
            {
              v50 = 0;
            }
            v51 = &v50[8 * v46];
            v52 = &v50[8 * v49];
            *v51 = v39;
            v53 = v51 + 1;
            if ( v45 >= 1 )
              __memcpy(v50, v44, v45);
            *(a1 + 184) = v50;
            *(a1 + 192) = v53;
            *(a1 + 200) = v52;
            if ( v44 )
              ___ZdlPv(v44);
          }
          else
          {
            *v43 = v39;
            *(a1 + 192) = v43 + 1;
          }
          v38 = DisplayObject::getY(v39);
          v37 = fmaxf(v90 + v38, v37);
          Rect::~Rect(&v89);
          if ( v36 == ++v35 )
            goto LABEL_55;
          continue;
        }
      }
LABEL_7:
      v8 = *(a1 + 208);
      v14 = *(a1 + 216) - v8;
      v12 = v86 + 1;
      v15 = v86 + 1 < (v14 >> 3);
      v11 = v14 >> 3;
      if ( !v15 )
        goto LABEL_98;
    }
    v22 = *(a1 + 160);
    v23 = v21 - v22;
    v24 = (v21 - v22) >> 3;
    if ( (v24 + 1) >> 61 )
      goto LABEL_99;
    v25 = v20 - v22;
    if ( (v25 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v27 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v26 = v25 >> 2;
      if ( v26 >= v24 + 1 )
        v27 = v26;
      else
        v27 = v24 + 1;
      if ( !v27 )
      {
        v28 = 0;
        goto LABEL_22;
      }
      if ( v27 >> 61 )
        goto LABEL_99;
    }
    v28 = ___Znwm(8 * v27);
LABEL_22:
    v29 = &v28[8 * v24];
    *v29 = v18;
    v30 = v29 + 1;
    if ( v23 >= 1 )
      __memcpy(v28, v22, v23);
    *(a1 + 160) = v28;
    *(a1 + 168) = v30;
    *(a1 + 176) = &v28[8 * v27];
    if ( v22 )
      ___ZdlPv(v22);
    goto LABEL_26;
  }
LABEL_98:
  *(a1 + 264) = 0;
}
// 53FFC0: variable 'StatusReg' is possibly undefined

//----- (00000000005557E8) ----------------------------------------------------
void __fastcall DebugMenuBase::addRow(_QWORD *a1, __int64 *a2, int a3, _QWORD *a4, int a5, char *a6, char *a7)
{
  __int64 *v10; // x19
  __int64 *v12; // x20
  __int64 Category; // x24
  __int64 v15; // t1
  __int64 v16; // x21
  __int64 v17; // x24
  unsigned __int64 v18; // x8
  char *v19; // x9
  __int64 v20; // x19
  _BYTE *v21; // x27
  signed __int64 v22; // x28
  __int64 v23; // x25
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x20
  char *v27; // x22
  char *v28; // x25
  char *v29; // x20
  _QWORD *v30; // x25
  unsigned __int64 v31; // x8
  _QWORD *v32; // x9
  __int64 v33; // x19
  void *v34; // x27
  signed __int64 v35; // x28
  unsigned __int64 v36; // x9
  __int64 v37; // x8
  unsigned __int64 v38; // x8
  unsigned __int64 v39; // x20
  char *v40; // x22
  char *v41; // x25
  char *v42; // x20
  _QWORD *v43; // x25
  __int64 v44; // x19
  _QWORD *v45; // x8
  __int64 *v46; // x8
  __int64 *v47; // x9
  _QWORD *v48; // x19
  _BYTE *v49; // x22
  signed __int64 v50; // x23
  __int64 v51; // x19
  __int64 v52; // x8
  unsigned __int64 v53; // x8
  unsigned __int64 v54; // x20
  char *v55; // x24
  __int64 *v56; // x25
  _QWORD *v57; // x25
  _QWORD *v60; // [xsp+28h] [xbp-88h]
  _QWORD *v61; // [xsp+30h] [xbp-80h]
  _BYTE v62[16]; // [xsp+38h] [xbp-78h] BYREF
  int v63[4]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v64; // [xsp+58h] [xbp-58h]

  v64 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v10 = a1[26];
  if ( a6 )
  {
    v12 = a1[27];
    if ( v10 == v12 )
      goto LABEL_8;
    while ( 1 )
    {
      v15 = *v10++;
      Category = v15;
      if ( String::equals(v15 + 24, a6) )
        break;
      if ( v12 == v10 )
        goto LABEL_8;
    }
    if ( !Category )
LABEL_8:
      Category = DebugMenuBase::createCategory(a1, a6);
  }
  else
  {
    Category = *v10;
  }
  v60 = Category;
  v61 = a1;
  v16 = ___Znwm(0x48u);
  *v16 = 0u;
  *(v16 + 16) = 0u;
  *(v16 + 32) = 0u;
  String::String((v16 + 48));
  if ( a3 >= 1 )
  {
    v17 = a3;
    do
    {
      v19 = *(v16 + 32);
      v18 = *(v16 + 40);
      v20 = *a2;
      if ( v19 < v18 )
      {
        *v19 = v20;
        *(v16 + 32) = v19 + 8;
        goto LABEL_29;
      }
      v21 = *(v16 + 24);
      v22 = v19 - v21;
      v23 = (v19 - v21) >> 3;
      if ( (v23 + 1) >> 61 )
        goto LABEL_63;
      v24 = v18 - v21;
      if ( (v24 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v26 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v25 = v24 >> 2;
        if ( v25 >= v23 + 1 )
          v26 = v25;
        else
          v26 = v23 + 1;
        if ( !v26 )
        {
          v27 = 0;
          goto LABEL_25;
        }
        if ( v26 >> 61 )
          goto LABEL_63;
      }
      v27 = ___Znwm(8 * v26);
LABEL_25:
      v28 = &v27[8 * v23];
      v29 = &v27[8 * v26];
      *v28 = v20;
      v30 = v28 + 8;
      if ( v22 >= 1 )
        __memcpy(v27, v21, v22);
      *(v16 + 24) = v27;
      *(v16 + 32) = v30;
      *(v16 + 40) = v29;
      if ( v21 )
        ___ZdlPv(v21);
LABEL_29:
      v32 = *(v16 + 8);
      v31 = *(v16 + 16);
      v33 = *a2;
      if ( v32 >= v31 )
      {
        v34 = *v16;
        v35 = v32 - *v16;
        v36 = (v35 >> 3) + 1;
        if ( v36 >> 61 )
          goto LABEL_63;
        v37 = v31 - v34;
        if ( (v37 >> 3) <= 0xFFFFFFFFFFFFFFELL )
        {
          v38 = v37 >> 2;
          if ( v38 >= v36 )
            v39 = v38;
          else
            v39 = (v35 >> 3) + 1;
          if ( v39 )
          {
            if ( v39 >> 61 )
              goto LABEL_63;
LABEL_39:
            v40 = ___Znwm(8 * v39);
          }
          else
          {
            v40 = 0;
          }
          v41 = &v40[8 * (v35 >> 3)];
          v42 = &v40[8 * v39];
          *v41 = v33;
          v43 = v41 + 8;
          if ( v35 >= 1 )
            __memcpy(v40, v34, v35);
          *v16 = v40;
          *(v16 + 8) = v43;
          *(v16 + 16) = v42;
          if ( v34 )
            ___ZdlPv(v34);
          goto LABEL_12;
        }
        v39 = 0x1FFFFFFFFFFFFFFFLL;
        goto LABEL_39;
      }
      *v32 = v33;
      *(v16 + 8) = v32 + 1;
LABEL_12:
      --v17;
      ++a2;
      *(v16 + 64) = 0;
    }
    while ( v17 );
  }
  if ( a5 >= 1 )
  {
    v44 = a5;
    do
    {
      v45 = *(v16 + 8);
      if ( v45 == *(v16 + 16) )
      {
        std::vector<DisplayObject *>::__push_back_slow_path<DisplayObject * const&>(v16, a4);
      }
      else
      {
        *v45 = *a4;
        *(v16 + 8) = v45 + 1;
      }
      --v44;
      ++a4;
      *(v16 + 64) = 0;
    }
    while ( v44 );
  }
  if ( a7 )
  {
    String::String(v62, a7);
    String::toLowerCase(v62, v63);
    String::operator=((v16 + 48), v63);
    String::~String(v63);
    String::~String(v62);
  }
  v47 = v60[10];
  v46 = v60[11];
  v48 = v61;
  if ( v47 != v46 )
  {
    *v47 = v16;
    v60[10] = v47 + 1;
    goto LABEL_70;
  }
  v49 = v60[9];
  v50 = v47 - v49;
  v51 = (v47 - v49) >> 3;
  if ( (v51 + 1) >> 61 )
LABEL_63:
    __abort();
  v52 = v46 - v49;
  if ( (v52 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v54 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v53 = v52 >> 2;
    if ( v53 >= v51 + 1 )
      v54 = v53;
    else
      v54 = v51 + 1;
    if ( !v54 )
    {
      v55 = 0;
      goto LABEL_66;
    }
    if ( v54 >> 61 )
      goto LABEL_63;
  }
  v55 = ___Znwm(8 * v54);
LABEL_66:
  v56 = &v55[8 * v51];
  *v56 = v16;
  v57 = v56 + 1;
  if ( v50 >= 1 )
    __memcpy(v55, v49, v50);
  v60[9] = v55;
  v60[10] = v57;
  v60[11] = &v55[8 * v54];
  v48 = v61;
  if ( v49 )
    ___ZdlPv(v49);
LABEL_70:
  *(v48 + 264) = 1;
}

//----- (000000000058F0F4) ----------------------------------------------------
void __fastcall DebugMenuBase::startSearch(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x19
  _BYTE v3[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = (*(*a1 + 368LL))(a1);
  if ( v1 )
  {
    v2 = v1;
    (*(*v1 + 56LL))(v1, 1);
    String::String(v3, &str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_575);
    (*(*v2 + 16LL))(v2, v3);
    String::~String(v3);
  }
}

//----- (000000000059C9B4) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::scrollTo(__int64 a1, float a2)
{
  return ScrollArea::scrollTo(*(a1 + 232), 0.0, a2 + (*(*(a1 + 232) + 96LL) * 0.5), 1.0, 0.3);
}

//----- (00000000006B1930) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::keyDown(_QWORD *a1, int a2)
{
  __int64 result; // x0

  if ( a2 > 255 )
    return 0;
  if ( BattleMode::getInstance() )
  {
    result = *(a1[18] + 8LL * a2);
    if ( !result )
      goto LABEL_8;
  }
  else if ( !HomeMode::getInstance() || (result = *(a1[17] + 8LL * a2)) == 0 )
  {
LABEL_8:
    result = *(a1[19] + 8LL * a2);
    if ( !result )
      return result;
  }
  (*(*result + 288LL))(result);
  return 1;
}

//----- (00000000006E8A6C) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::touchReleased(__int64 a1, __int64 a2)
{
  Sprite::touchReleased(a1, a2);
  return 1;
}

//----- (00000000008676D4) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::addButton(_QWORD *a1, __int64 a2, char *a3, int a4, __int64 a5, char a6, char *a7)
{
  _QWORD *v14; // x8
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x23
  char *v17; // x6
  const char *v19; // [xsp+0h] [xbp-80h] BYREF
  int v20[4]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v21; // [xsp+18h] [xbp-68h] BYREF
  int v22[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v23[2]; // [xsp+30h] [xbp-50h] BYREF

  v23[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v19 = a2;
  String::String(v22, a3);
  if ( a4 != -12345 )
    *(a2 + 60) = a4;
  if ( a6 )
  {
    if ( (a4 | 2) == 3 )
    {
      v14 = a1 + 18;
    }
    else if ( a4 == 2 )
    {
      v14 = a1 + 17;
    }
    else
    {
      v14 = a1 + 19;
    }
    *(*v14 + 8LL * a6) = a2;
    if ( a6 == 32 )
    {
      String::operator=(v22, a3);
    }
    else
    {
      if ( (a6 - 112) > 8u )
        String::format(&v21, "%c", v19);
      else
        String::format(&v21, "F%d", v19);
      String::format(v20, "%s (%s)", v19);
      String::operator=(v22, v20);
      String::~String(v20);
      String::~String(&v21);
    }
  }
  MovieClip = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_item");
  (*(*a2 + 296LL))(a2, MovieClip, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(a2 + 96), "Text");
  *(TextFieldByName + 78) = 1;
  TextField::setText(TextFieldByName, v22);
  MovieClipHelper::setTextFieldVerticallyCentered(TextFieldByName);
  if ( v22[1] >= 8 )
    v17 = v23[0];
  else
    v17 = v23;
  DebugMenuBase::addRow(a1, &v19, 1, 0, 0, a7, v17);
  if ( a5 )
    CustomButton::setButtonListener(a2, a5);
  String::~String(v22);
  return a2;
}

//----- (000000000089FD98) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::createCategory(_QWORD *a1, char *a2)
{
  _QWORD *v3; // x0
  __int64 v4; // x21
  __int64 v5; // x19
  __int64 v6; // x21
  __int64 MovieClip; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x21
  int v11; // w2
  __int64 *v12; // x8
  __int64 *v13; // x9
  _BYTE *v14; // x21
  signed __int64 v15; // x22
  __int64 v16; // x25
  __int64 v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x26
  char *v20; // x23
  __int64 *v21; // x27
  _QWORD *v22; // x27
  _BYTE v24[16]; // [xsp+8h] [xbp-88h] BYREF
  int v25[4]; // [xsp+18h] [xbp-78h] BYREF
  char v26[16]; // [xsp+28h] [xbp-68h] BYREF
  __int64 v27; // [xsp+38h] [xbp-58h]

  v27 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v26, a2);
  v3 = ___Znwm(0x68u);
  v4 = (v3 + 3);
  v5 = v3;
  *v3 = &off_D2E160;
  String::String(v3 + 3);
  String::String((v5 + 40));
  *(v5 + 72) = 0;
  *(v5 + 80) = 0;
  *(v5 + 96) = 0;
  *(v5 + 88) = 0;
  *(v5 + 8) = a1;
  *(v5 + 16) = 1;
  String::operator=(v4, v26);
  operator+("debug_category_", v26, v25);
  String::operator=((v5 + 40), v25);
  String::~String(v25);
  v6 = ___Znwm(0x150u);
  GameButton::GameButton(v6);
  *(v5 + 56) = v6;
  MovieClip = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_category");
  (*(*v6 + 296LL))(v6, MovieClip, 1);
  (*(**(v5 + 56) + 312LL))(*(v5 + 56), v26);
  CustomButton::setButtonListener(*(v5 + 56), v5);
  v8 = ___Znwm(0x150u);
  GameButton::GameButton(v8);
  *(v5 + 64) = v8;
  v9 = ResourceManager::getMovieClip("sc/debug.sc", "debug_menu_category_mini");
  (*(*v8 + 296LL))(v8, v9, 1);
  v10 = *(v5 + 64);
  if ( *v26 >= 3 )
    v11 = 3;
  else
    v11 = *v26;
  String::substring(v26, 0, v11, v24);
  (*(*v10 + 312LL))(v10, v24);
  String::~String(v24);
  CustomButton::setButtonListener(*(v5 + 64), v5);
  v13 = a1[27];
  v12 = a1[28];
  if ( v13 != v12 )
  {
    *v13 = v5;
    a1[27] = v13 + 1;
    goto LABEL_20;
  }
  v14 = a1[26];
  v15 = v13 - v14;
  v16 = (v13 - v14) >> 3;
  if ( (v16 + 1) >> 61 )
LABEL_13:
    __abort();
  v17 = v12 - v14;
  if ( (v17 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v19 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v18 = v17 >> 2;
    if ( v18 >= v16 + 1 )
      v19 = v18;
    else
      v19 = v16 + 1;
    if ( !v19 )
    {
      v20 = 0;
      goto LABEL_16;
    }
    if ( v19 >> 61 )
      goto LABEL_13;
  }
  v20 = ___Znwm(8 * v19);
LABEL_16:
  v21 = &v20[8 * v16];
  *v21 = v5;
  v22 = v21 + 1;
  if ( v15 >= 1 )
    __memcpy(v20, v14, v15);
  a1[26] = v20;
  a1[27] = v22;
  a1[28] = &v20[8 * v19];
  if ( v14 )
    ___ZdlPv(v14);
LABEL_20:
  String::~String(v26);
  return v5;
}
// D2E160: using guessed type __int64 (__fastcall *off_D2E160)(DebugMenuBase::Category *__hidden this);

//----- (00000000008A6EF8) ----------------------------------------------------
_QWORD *__fastcall DebugMenuBase::resetKeyBindings(_QWORD *result)
{
  __int64 i; // x8
  __int64 j; // x8
  __int64 k; // x8

  for ( i = 0; i != 2048; i += 8 )
    *(result[18] + i) = 0;
  for ( j = 0; j != 2048; j += 8 )
    *(result[17] + j) = 0;
  for ( k = 0; k != 2048; k += 8 )
    *(result[19] + k) = 0;
  return result;
}

//----- (00000000008D2C44) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::touchPressed(__int64 a1, __int64 a2)
{
  Sprite::touchPressed(a1, a2);
  return 1;
}

//----- (0000000000946F60) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::getInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return DebugInputWindow::open(*(a1 + 272), a2, a3, a4);
}

//----- (00000000009FF24C) ----------------------------------------------------
__int64 DebugMenuBase::getSearchInputField()
{
  return 0;
}

//----- (0000000000A251E8) ----------------------------------------------------
__int64 __fastcall DebugMenuBase::getAnalyticsName(__int64 a1)
{
  return a1 + 248;
}
