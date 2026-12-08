//
// Group: BrawlPassAutoCollectRewardsPopup
// Total functions: 7
//

//----- (0000000000441F80) ----------------------------------------------------
void __fastcall BrawlPassAutoCollectRewardsPopup::setData(__int64 *a1, int *a2)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x21
  unsigned __int64 v5; // x22
  unsigned __int64 v6; // x24
  char *v7; // x0
  char *v8; // x26
  int *v9; // x22
  signed __int64 v10; // x8
  float v11; // s11
  __int64 *v12; // x9
  signed __int64 v13; // x10
  int v14; // w24
  int v15; // w11
  int v16; // w12
  __int64 *v17; // x13
  unsigned __int64 v18; // x14
  __int64 v19; // x15
  __int64 v20; // x16
  __int64 v21; // x11
  void *MovieClip; // x21
  float v23; // s8
  float v24; // s9
  int v25; // w8
  float v26; // s8
  float v27; // s9
  __int64 v28; // x10
  int v29; // w11
  int v30; // w25
  float v31; // s11
  __int64 v32; // x28
  __int64 v33; // x20
  int v34; // w26
  __int64 v35; // x22
  __int64 v36; // x21
  __int64 *v37; // x8
  __int64 *v38; // x9
  _BYTE *v39; // x22
  signed __int64 v40; // x23
  __int64 v41; // x25
  __int64 v42; // x8
  unsigned __int64 v43; // x8
  unsigned __int64 v44; // x27
  char *v45; // x24
  __int64 *v46; // x26
  _QWORD *v47; // x26
  int v48; // w9
  _QWORD *v49; // x0
  __int64 v50; // x21
  int v51; // w8
  unsigned __int64 v52; // x11
  int v53; // w9
  _QWORD *v54; // x10
  _OWORD *v55; // x13
  __int64 v56; // x14
  __int128 v57; // q1
  _QWORD *v58; // x10
  int v60; // [xsp+14h] [xbp-9Ch]
  __int64 v61; // [xsp+18h] [xbp-98h]
  int v62; // [xsp+20h] [xbp-90h]
  int v63; // [xsp+24h] [xbp-8Ch]
  int v64; // [xsp+28h] [xbp-88h]
  __int64 (__fastcall *v65[2])(__int64, __int64); // [xsp+30h] [xbp-80h] BYREF

  v65[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = **a2;
  v4 = *(v3 + 16);
  v5 = *(v3 + 28);
  v65[0] = compare;
  if ( v5 < 129 )
  {
LABEL_5:
    std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
      v4,
      (v4 + 8 * v5),
      v65,
      v5,
      0,
      0);
  }
  else
  {
    v6 = v5;
    while ( 1 )
    {
      v7 = ___ZnwmRKSt9nothrow_t(8 * v6, &std::nothrow);
      if ( v7 )
        break;
      v6 >>= 1;
      if ( !v6 )
        goto LABEL_5;
    }
    v8 = v7;
    std::__stable_sort<void LogicArrayList<GatchaDrop *>::sortArray<int (*)(GatchaDrop *,GatchaDrop *)>(int (*)(GatchaDrop *,GatchaDrop *) const&)::{lambda(GatchaDrop * const&,GatchaDrop * const&)#1} &,GatchaDrop **>(
      v4,
      (v4 + 8 * v5),
      v65,
      v5,
      v7,
      v6);
    ___ZdlPv(v8);
  }
  v9 = a2;
  v10 = a2[3];
  v11 = *(a1[46] + 92);
  if ( v10 < 1 )
  {
    v14 = 0;
    goto LABEL_17;
  }
  v12 = *a2;
  if ( v10 == 1 )
  {
    v13 = 0;
    v14 = 0;
    do
    {
LABEL_14:
      v21 = v12[v13++];
      v14 += *(v21 + 28);
    }
    while ( v13 < v10 );
    goto LABEL_15;
  }
  v13 = v10 & 0xFFFFFFFFFFFFFFFELL;
  v15 = 0;
  v16 = 0;
  v17 = v12 + 1;
  v18 = v10 & 0xFFFFFFFFFFFFFFFELL;
  do
  {
    v19 = *(v17 - 1);
    v20 = *v17;
    v18 -= 2LL;
    v17 += 2;
    v15 += *(v19 + 28);
    v16 += *(v20 + 28);
  }
  while ( v18 );
  v14 = v16 + v15;
  if ( v13 != v10 )
    goto LABEL_14;
LABEL_15:
  if ( v14 > 4 )
    v14 = 5;
LABEL_17:
  MovieClip = ResourceManager::getMovieClip("sc/ui.sc", "gatcha_summary_brawler");
  LODWORD(v23) = COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClip));
  LODWORD(v24) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(MovieClip));
  if ( MovieClip )
  {
    MovieClip::~MovieClip(MovieClip);
    ___ZdlPv(MovieClip);
  }
  v25 = a2[3];
  if ( v25 >= 1 )
  {
    v26 = v23 + 10.0;
    v27 = v24 + 10.0;
    v28 = 0;
    v29 = 0;
    v30 = -v14;
    v31 = (v11 - (v26 * v14)) * 0.5;
    v62 = -v14;
    v63 = v14;
    while ( 1 )
    {
      v32 = *(*v9 + 8 * v28);
      if ( *(v32 + 28) >= 1 )
        break;
LABEL_22:
      if ( ++v28 >= v25 )
        goto LABEL_43;
    }
    v33 = 0;
    v34 = v29;
    v61 = v28;
    v60 = v29;
    v64 = v29;
    while ( 1 )
    {
      v35 = *(*(v32 + 16) + 8 * v33);
      v36 = ___Znwm(0xE8u);
      GatchaDropOverviewItem::GatchaDropOverviewItem(v36, v35, 1);
      DisplayObject::setPixelSnappedXY(
        v36,
        v31 + (((v34 + v33 + v30 * ((v34 + v33) / v14)) + 0.5) * v26),
        (((v34 + v33) / v14) + 0.5) * v27);
      ScrollArea::addContentDontUpdateBounds(a1[46], v36);
      v38 = a1[48];
      v37 = a1[49];
      if ( v38 == v37 )
        break;
      *v38 = v36;
      a1[48] = (v38 + 1);
LABEL_26:
      if ( ++v33 >= *(v32 + 28) )
      {
        v9 = a2;
        v28 = v61;
        v25 = a2[3];
        v29 = v60 + v33;
        goto LABEL_22;
      }
    }
    v39 = a1[47];
    v40 = v38 - v39;
    v41 = (v38 - v39) >> 3;
    if ( (v41 + 1) >> 61 )
      goto LABEL_59;
    v42 = v37 - v39;
    if ( (v42 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v44 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v43 = v42 >> 2;
      if ( v43 >= v41 + 1 )
        v44 = v43;
      else
        v44 = v41 + 1;
      if ( !v44 )
      {
        v45 = 0;
        goto LABEL_38;
      }
      if ( v44 >> 61 )
LABEL_59:
        __abort();
    }
    v45 = ___Znwm(8 * v44);
LABEL_38:
    v46 = &v45[8 * v41];
    *v46 = v36;
    v47 = v46 + 1;
    if ( v40 >= 1 )
      __memcpy(v45, v39, v40);
    a1[47] = v45;
    a1[48] = v47;
    a1[49] = &v45[8 * v44];
    v30 = v62;
    v14 = v63;
    v34 = v64;
    if ( v39 )
      ___ZdlPv(v39);
    goto LABEL_26;
  }
LABEL_43:
  ScrollArea::updateBounds(a1[46]);
  v48 = v9[3];
  v49 = *v9;
  if ( v48 )
  {
    do
    {
      v50 = *v49;
      v51 = v48 - 1;
      v9[3] = v48 - 1;
      if ( v48 - 1 >= 1 )
      {
        v52 = (v48 - 2) + 1LL;
        if ( v52 >= 4 )
        {
          v53 = v51 - ((v48 - 1) & 0xFFFFFFFC);
          v54 = &v49[v52 & 0x1FFFFFFFCLL];
          v55 = v49 + 2;
          v56 = v52 & 0x1FFFFFFFCLL;
          do
          {
            v57 = *(v55 + 8);
            v56 -= 4;
            *(v55 - 1) = *(v55 - 8);
            *v55 = v57;
            v55 += 2;
          }
          while ( v56 );
          if ( v52 == (v52 & 0x1FFFFFFFCLL) )
            goto LABEL_54;
        }
        else
        {
          v53 = v48 - 1;
          v54 = v49;
        }
        v58 = v54 + 1;
        do
        {
          --v53;
          *(v58 - 1) = *v58;
          ++v58;
        }
        while ( v53 > 0 );
      }
LABEL_54:
      if ( v50 )
      {
        (**v50)(v50);
        (*(*v50 + 16LL))(v50);
        v51 = v9[3];
      }
      v49 = *v9;
      v48 = v51;
    }
    while ( v51 );
  }
  if ( v49 )
    ___ZdaPv(v49);
  ___ZdlPv(v9);
  MovieClipHelper::autoAdjustChildTexts(a1[14], 1, 0, 1);
}

//----- (000000000055869C) ----------------------------------------------------
// Alternative name is '_ZN32BrawlPassAutoCollectRewardsPopupC1Ei'
_QWORD *__fastcall BrawlPassAutoCollectRewardsPopup::BrawlPassAutoCollectRewardsPopup(__int64 a1)
{
  float v2; // s1
  float v3; // s9
  __int64 MovieClip; // x0
  __int64 MovieClipByName; // x0
  float32x4_t *v6; // x21
  long double Height; // q0
  float v8; // s0
  void *String; // x21
  __int64 v10; // x21
  void *v11; // x24
  float v12; // s0
  __int64 v13; // x0
  __int64 TextFieldByName; // x20
  __int64 v15; // x21
  float Width; // s8
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x21
  float v20; // s0
  float v21; // s8
  float v22; // s0
  int v24; // [xsp+0h] [xbp-110h]
  int v25; // [xsp+0h] [xbp-110h]
  long double v26; // [xsp+8h] [xbp-108h] BYREF
  _QWORD v27[2]; // [xsp+18h] [xbp-F8h] BYREF
  _BYTE v28[16]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v29[16]; // [xsp+38h] [xbp-D8h] BYREF
  _QWORD v30[2]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v31[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v32[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v33[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v34[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v35[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v36[16]; // [xsp+A8h] [xbp-68h] BYREF
  __int64 v37; // [xsp+B8h] [xbp-58h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v36, "popup_brawlpass_autocollect_rewards");
  String::String(v35, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3472);
  String::String(v34, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3472);
  String::String(v33, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3472);
  GenericPopup::GenericPopup(a1, v36, 0, 0, v35, v34, v33);
  String::~String(v33);
  String::~String(v34);
  String::~String(v35);
  String::~String(v36);
  *a1 = off_D6B9A0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D6BC10;
  v2 = *(Stage::sm_pInstance + 324);
  if ( v2 == 0.0 )
    v2 = 0.1;
  v3 = (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v2)) - 576.0;
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipByName = MovieClip::getMovieClipByName(MovieClip, "bg");
  if ( MovieClipByName )
  {
    v6 = MovieClipByName;
    Height = DisplayObject::getHeight(MovieClipByName);
    DisplayObject::setHeight(v6, *&Height + v3);
    v8 = DisplayObject::getY(v6);
    DisplayObject::setY(v6, v8 + (v3 * 0.5));
  }
  PopupBase::addCloseButton(a1);
  String = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT_TITLE");
  String::String(v31, "<NUM>");
  String::format(v30, "%i", v24);
  String::replace(String, v31, v30, v32);
  GenericPopup::setTitle(a1, v32);
  String::~String(v32);
  String::~String(v30);
  String::~String(v31);
  v10 = MovieClip::getMovieClipByName(*(a1 + 112), "bottom_cont");
  v11 = StringTable::getString("TID_BRAWL_PASS_AUTOCOLLECT");
  String::String(v28, "<NUM>");
  String::format(v27, "%i", v25);
  String::replace(v11, v28, v27, v29);
  MovieClip::setText(v10, "txt", v29);
  String::~String(v29);
  String::~String(v27);
  String::~String(v28);
  v12 = DisplayObject::getY(v10);
  DisplayObject::setY(v10, v12 + v3);
  v13 = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(v13, 0, 0, 1);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "scroll_area");
  Rect::Rect(&v26);
  TextField::getTextFieldBounds(TextFieldByName, &v26);
  v15 = ___Znwm(0x230u);
  Width = Rect::getWidth(&v26);
  v17 = Rect::getHeight(&v26);
  ScrollArea::ScrollArea(v15, 1, Width, v17 + v3);
  *(a1 + 368) = v15;
  ScrollArea::enablePinching(v15, 0);
  ScrollArea::enableHorizontalDrag(*(a1 + 368), 0);
  ScrollArea::enableVerticalDrag(*(a1 + 368), 1);
  v18 = *(a1 + 368);
  *(v18 + 552) = 1;
  ScrollArea::setAlignment(v18, 12);
  MovieClip::changeTimelineChild(*(a1 + 112), TextFieldByName, *(a1 + 368));
  v19 = *(a1 + 368);
  v20 = DisplayObject::getX(TextFieldByName);
  v21 = *&v26 + v20;
  v22 = DisplayObject::getY(TextFieldByName);
  DisplayObject::setPixelSnappedXY(v19, v21, *(&v26 + 1) + v22);
  ScrollArea::includeLeadingEmptySpace(*(a1 + 368), 1);
  if ( TextFieldByName )
    (*(*TextFieldByName + 8LL))(TextFieldByName);
  return Rect::~Rect(&v26);
}
// 558860: variable 'v24' is possibly undefined
// 5588D8: variable 'v25' is possibly undefined
// BA260C: using guessed type int ZN3GUI15UI_ASSET_HEIGHTE;
// D6B9A0: using guessed type void (__fastcall *off_D6B9A0[2])(BrawlPassAutoCollectRewardsPopup *__hidden this);
// D6BC10: using guessed type __int64 (__fastcall *off_D6BC10)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000005619C0) ----------------------------------------------------
__int64 BrawlPassAutoCollectRewardsPopup::getPopupType()
{
  return 110;
}

//----- (00000000006C7BC8) ----------------------------------------------------
__int64 __fastcall BrawlPassAutoCollectRewardsPopup::update(__int64 a1)
{
  return (*(**(a1 + 368) + 288LL))(*(a1 + 368));
}

//----- (000000000070AB68) ----------------------------------------------------
_QWORD *__fastcall BrawlPassAutoCollectRewardsPopup::buttonClicked(_QWORD *result, __int64 a2)
{
  if ( result[23] == a2 )
    return (*(*result + 392LL))(result);
  return result;
}

//----- (000000000086F234) ----------------------------------------------------
// Alternative name is '_ZN32BrawlPassAutoCollectRewardsPopupD1Ev'
double __fastcall BrawlPassAutoCollectRewardsPopup::~BrawlPassAutoCollectRewardsPopup(_QWORD *a1)
{
  _QWORD *v1; // x8
  _QWORD *v2; // x20
  __int64 v4; // x0

  v2 = a1[47];
  v1 = a1[48];
  *a1 = off_D6B9A0;
  a1[12] = &off_D6BC10;
  if ( v2 != v1 )
  {
    do
    {
      if ( *v2 )
      {
        (*(**v2 + 8LL))(*v2);
        v1 = a1[48];
      }
      ++v2;
    }
    while ( v2 != v1 );
    v2 = a1[47];
  }
  v4 = a1[46];
  a1[48] = v2;
  if ( v4 )
  {
    (*(*v4 + 8LL))(v4);
    v2 = a1[47];
  }
  a1[48] = v2;
  a1[46] = 0;
  if ( v2 )
  {
    a1[48] = v2;
    ___ZdlPv(v2);
  }
  return GenericPopup::~GenericPopup(a1);
}
// D6B9A0: using guessed type void (__fastcall *off_D6B9A0[2])(BrawlPassAutoCollectRewardsPopup *__hidden this);
// D6BC10: using guessed type __int64 (__fastcall *off_D6BC10)(GUIContainer *__hidden this);

//----- (00000000008CDDD4) ----------------------------------------------------
void __fastcall BrawlPassAutoCollectRewardsPopup::~BrawlPassAutoCollectRewardsPopup(_QWORD *a1)
{
  _QWORD *v1; // x8
  _QWORD *v2; // x20
  __int64 v4; // x0

  v2 = a1[47];
  v1 = a1[48];
  *a1 = off_D6B9A0;
  a1[12] = &off_D6BC10;
  if ( v2 != v1 )
  {
    do
    {
      if ( *v2 )
      {
        (*(**v2 + 8LL))(*v2);
        v1 = a1[48];
      }
      ++v2;
    }
    while ( v2 != v1 );
    v2 = a1[47];
  }
  v4 = a1[46];
  a1[48] = v2;
  if ( v4 )
  {
    (*(*v4 + 8LL))(v4);
    v2 = a1[47];
  }
  a1[48] = v2;
  a1[46] = 0;
  if ( v2 )
  {
    a1[48] = v2;
    ___ZdlPv(v2);
  }
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D6B9A0: using guessed type void (__fastcall *off_D6B9A0[2])(BrawlPassAutoCollectRewardsPopup *__hidden this);
// D6BC10: using guessed type __int64 (__fastcall *off_D6BC10)(GUIContainer *__hidden this);
