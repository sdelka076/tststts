//
// Group: EmotesPopup
// Total functions: 8
//

//----- (000000000025F0B0) ----------------------------------------------------
// Alternative name is '_ZN11EmotesPopupC1EPK18LogicCharacterData'
__int64 __fastcall EmotesPopup::EmotesPopup(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  _BYTE v6[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v11; // [xsp+58h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v10, "emote_config_popup");
  String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6901);
  String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6901);
  String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6901);
  GenericPopup::GenericPopup(a1, v10, 0, 0, v9, v8, v7);
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  *a1 = off_D32B50;
  a1[12] = &off_D32DC0;
  a1[46] = 0;
  String::String(v6, "TID_EMOTES_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v6);
  String::~String(v6);
  v4 = ___Znwm(0x70u);
  EmotePanel::EmotePanel(v4, a2, a1[14]);
  a1[46] = v4;
  return PopupBase::addCloseButton(a1);
}
// D32B50: using guessed type void (__fastcall *off_D32B50[2])(EmotesPopup *__hidden this);
// D32DC0: using guessed type __int64 (__fastcall *off_D32DC0)(GUIContainer *__hidden this);

//----- (00000000003E6C68) ----------------------------------------------------
// Alternative name is '_ZN11EmotesPopupD1Ev'
double __fastcall EmotesPopup::~EmotesPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D32B50;
  a1[12] = &off_D32DC0;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  a1[46] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D32B50: using guessed type void (__fastcall *off_D32B50[2])(EmotesPopup *__hidden this);
// D32DC0: using guessed type __int64 (__fastcall *off_D32DC0)(GUIContainer *__hidden this);

//----- (00000000006DF2E8) ----------------------------------------------------
_QWORD *__fastcall EmotesPopup::refreshEmotes(__int64 a1)
{
  return EmotePanel::refresh(*(a1 + 368), 0);
}

//----- (000000000070F504) ----------------------------------------------------
__int64 __fastcall EmotesPopup::update(__int64 a1)
{
  return EmotePanel::update(*(a1 + 368));
}

//----- (000000000073CA38) ----------------------------------------------------
_QWORD *__fastcall EmotesPopup::buttonClicked(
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
// 73CA80: variable 'v43' is possibly undefined
// 73CA80: variable 'v44' is possibly undefined
// 73CA80: variable 'v45' is possibly undefined
// 73CA80: variable 'v46' is possibly undefined
// 73CA80: variable 'v47' is possibly undefined
// 73CA80: variable 'v48' is possibly undefined

//----- (00000000007655B8) ----------------------------------------------------
__int64 __fastcall EmotesPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000007BD0F0) ----------------------------------------------------
void __fastcall EmotesPopup::~EmotesPopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[46];
  *a1 = off_D32B50;
  a1[12] = &off_D32DC0;
  if ( v2 )
    (*(*v2 + 24LL))(v2);
  a1[46] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D32B50: using guessed type void (__fastcall *off_D32B50[2])(EmotesPopup *__hidden this);
// D32DC0: using guessed type __int64 (__fastcall *off_D32DC0)(GUIContainer *__hidden this);

//----- (0000000000A4B2C0) ----------------------------------------------------
__int64 EmotesPopup::getPopupType()
{
  return 99;
}
