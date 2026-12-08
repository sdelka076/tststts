//
// Group: ItemsPopup
// Total functions: 9
//

//----- (00000000004695C8) ----------------------------------------------------
_QWORD *__fastcall ItemsPopup::buttonClicked(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 (__fastcall *v50)(_QWORD *); // x1

  if ( a1[24] == a2 )
  {
    v50 = *(*a1 + 456LL);
  }
  else
  {
    if ( a1[25] != a2 )
    {
      Instance = HomeMode::getInstance();
      HomeScreen = HomeMode::getHomeScreen(Instance);
      HomeScreen::hideLoadingIcon(HomeScreen);
      return GenericPopup::buttonClicked(
               a1,
               a2,
               v43,
               v44,
               v45,
               v46,
               v47,
               v48,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39);
    }
    v50 = *(*a1 + 464LL);
  }
  return v50(a1);
}
// 469610: variable 'v43' is possibly undefined
// 469610: variable 'v44' is possibly undefined
// 469610: variable 'v45' is possibly undefined
// 469610: variable 'v46' is possibly undefined
// 469610: variable 'v47' is possibly undefined
// 469610: variable 'v48' is possibly undefined

//----- (000000000068DD10) ----------------------------------------------------
__int64 __fastcall ItemsPopup::fadeOut(__int64 a1)
{
  Items::setItemsSeen(*(a1 + 376));
  return PopupBase::fadeOut(a1);
}

//----- (0000000000733904) ----------------------------------------------------
__int64 __fastcall ItemsPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000007B97DC) ----------------------------------------------------
void __fastcall ItemsPopup::~ItemsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[47];
  *a1 = off_D4FBD8;
  a1[12] = &off_D4FE50;
  a1[46] = off_D4FE70;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  a1[47] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D4FBD8: using guessed type void (__fastcall *off_D4FBD8[2])(ItemsPopup *__hidden this);
// D4FE50: using guessed type __int64 (__fastcall *off_D4FE50)(GUIContainer *__hidden this);
// D4FE70: using guessed type __int64 (__fastcall *off_D4FE70[2])();

//----- (0000000000897060) ----------------------------------------------------
// Alternative name is '_ZN10ItemsPopupC1EiPK18LogicCharacterDataPK13LogicCardDatai'
void __fastcall ItemsPopup::ItemsPopup(_QWORD *a1, int a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // x8
  char *v8; // x1
  __int64 v12; // x24
  __int64 MovieClip; // x0
  _BYTE *v14; // x20
  char *v15; // x1
  _BYTE *v16; // x0
  __int64 v17; // x0
  _BYTE v18[16]; // [xsp+8h] [xbp-B8h] BYREF
  _BYTE v19[16]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v23[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v24[16]; // [xsp+68h] [xbp-58h] BYREF
  __int64 v25; // [xsp+78h] [xbp-48h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a5 == 5 )
    v8 = "item_popup";
  else
    v8 = "star_powers_popup";
  v25 = v5;
  String::String(v24, v8);
  String::String(v23, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7563);
  String::String(v22, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7563);
  String::String(v21, str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7563);
  GenericPopup::GenericPopup(a1, v24, 0, 0, v23, v22, v21);
  String::~String(v21);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  *a1 = off_D4FBD8;
  a1[12] = &off_D4FE50;
  a1[46] = off_D4FE70;
  a1[47] = 0;
  v12 = ___Znwm(0x78u);
  MovieClip = GUIContainer::getMovieClip(a1);
  Items::Items(v12, (a1 + 46), a2, a3, MovieClip, a4, a5);
  a1[47] = v12;
  if ( a5 == 5 )
  {
    if ( Items::getNumItems(v12) == 1 )
    {
      v14 = v20;
      v15 = "TID_ACCESSORY_TITLE";
      v16 = v20;
    }
    else
    {
      v14 = v19;
      v15 = "TID_ACCESSORIES_TITLE";
      v16 = v19;
    }
  }
  else
  {
    v14 = v18;
    v15 = "TID_STAR_POWERS_TITLE";
    v16 = v18;
  }
  String::String(v16, v15);
  GenericPopup::setTitleTid(a1, v14);
  String::~String(v14);
  PopupBase::addCloseButton(a1);
  v17 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v17, "ranked_pick_ban_header_anim", 0);
  Items::refresh(a1[47]);
}
// D4FBD8: using guessed type void (__fastcall *off_D4FBD8[2])(ItemsPopup *__hidden this);
// D4FE50: using guessed type __int64 (__fastcall *off_D4FE50)(GUIContainer *__hidden this);
// D4FE70: using guessed type __int64 (__fastcall *off_D4FE70[2])();

//----- (00000000008B66E8) ----------------------------------------------------
__int64 __fastcall ItemsPopup::getRankedTimeClip(__int64 a1)
{
  __int64 MovieClip; // x0

  MovieClip = GUIContainer::getMovieClip(a1);
  return MovieClip::getMovieClipByName(MovieClip, "ranked_pick_ban_header_anim");
}

//----- (00000000008CA480) ----------------------------------------------------
// Alternative name is '_ZN10ItemsPopupD1Ev'
double __fastcall ItemsPopup::~ItemsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[47];
  *a1 = off_D4FBD8;
  a1[12] = &off_D4FE50;
  a1[46] = off_D4FE70;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  a1[47] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D4FBD8: using guessed type void (__fastcall *off_D4FBD8[2])(ItemsPopup *__hidden this);
// D4FE50: using guessed type __int64 (__fastcall *off_D4FE50)(GUIContainer *__hidden this);
// D4FE70: using guessed type __int64 (__fastcall *off_D4FE70[2])();

//----- (00000000009DCAE0) ----------------------------------------------------
__int64 ItemsPopup::getPopupType()
{
  return 73;
}

//----- (0000000000A5DF08) ----------------------------------------------------
__int64 __fastcall ItemsPopup::itemEquipped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}
