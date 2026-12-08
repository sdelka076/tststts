//
// Group: SeasonRewardsPopup
// Total functions: 14
//

//----- (00000000001940A4) ----------------------------------------------------
__int64 __fastcall SeasonRewardsPopup::refresh(__int64 a1)
{
  SeasonRewardsPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 376), 30.0);
}

//----- (00000000001AD4C0) ----------------------------------------------------
__int64 __fastcall SeasonRewardsPopup::setBg(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // w19
  __int64 result; // x0

  v4 = a4 & 1;
  result = MovieClip::getMovieClipByName(a2, a3);
  *(result + 8) = v4;
  return result;
}

//----- (0000000000252484) ----------------------------------------------------
__int64 __fastcall SeasonRewardsPopup::update(__int64 a1, long double a2)
{
  if ( !*(a1 + 384) && MessageManager::getSeasonRewards(MessageManager::sm_pInstance, *(a1 + 364)) )
  {
    SeasonRewardsPopup::refreshItems(a1);
    ListContainer::refreshBounds(*(a1 + 376), 30.0);
  }
  return (*(**(a1 + 376) + 16LL))(*(a1 + 376), a2);
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000003F1FD4) ----------------------------------------------------
// Alternative name is '_ZN18SeasonRewardsPopupC1EiiP6String'
__int64 __fastcall SeasonRewardsPopup::SeasonRewardsPopup(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 MovieClip; // x0
  __int64 v9; // x0
  __int64 TextFieldByName; // x22
  char *v11; // x1
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x21
  void *String; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  void *v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  void *v22; // x0
  char *v23; // x20
  __int64 v24; // x21
  void *v25; // x0
  int v27; // [xsp+0h] [xbp-F0h]
  int v28; // [xsp+0h] [xbp-F0h]
  _BYTE v29[16]; // [xsp+8h] [xbp-E8h] BYREF
  _QWORD v30[2]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v31[2]; // [xsp+28h] [xbp-C8h] BYREF
  _DWORD v32[4]; // [xsp+38h] [xbp-B8h] BYREF
  _BYTE v33[16]; // [xsp+48h] [xbp-A8h] BYREF
  _DWORD v34[4]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v35[16]; // [xsp+68h] [xbp-88h] BYREF
  _BYTE v36[16]; // [xsp+78h] [xbp-78h] BYREF
  _BYTE v37[16]; // [xsp+88h] [xbp-68h] BYREF
  _BYTE v38[16]; // [xsp+98h] [xbp-58h] BYREF
  _BYTE v39[16]; // [xsp+A8h] [xbp-48h] BYREF
  __int64 v40; // [xsp+B8h] [xbp-38h]

  v40 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v39, "season_rewards_popup");
  String::String(v38, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
  String::String(v37, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
  String::String(v36, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
  GenericPopup::GenericPopup(a1, v39, 0, 0, v38, v37, v36);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  String::~String(v39);
  *a1 = off_D5C8E8;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 364) = a2;
  *(a1 + 368) = a3;
  *(a1 + 96) = &off_D5CB58;
  MovieClip = GUIContainer::getMovieClip(a1);
  *(MovieClip::getMovieClipByName(MovieClip, "info_icon") + 8) = a4 != 0;
  if ( a4 )
  {
    v9 = GUIContainer::getMovieClip(a1);
    TextFieldByName = MovieClip::getTextFieldByName(v9, "desc_txt");
    v11 = (a4 + 8);
    if ( *(a4 + 4) > 7 )
      v11 = *v11;
    String::String(v35, v11);
    TextField::setText(TextFieldByName, v35);
    String::~String(v35);
    MovieClipHelper::scaleMultilineText(TextFieldByName);
  }
  v12 = ___Znwm(0x58u);
  v13 = GUIContainer::getMovieClip(a1);
  String::String(v34, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
  String::String(v33, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
  String::String(v32, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
  ListContainer::ListContainer(v12, v13, 1, 1, 1, v34, v33, v32);
  *(a1 + 376) = v12;
  String::~String(v32);
  String::~String(v33);
  String::~String(v34);
  v14 = GUIContainer::getMovieClip(a1);
  v15 = MovieClip::getTextFieldByName(v14, "title_txt");
  String::format(v31, "TID_RANK_INFO_POPUP_SEASON_REWARDS_%i", v27);
  String = StringTable::getString(v31);
  MovieClipHelper::setTextAndScaleIfNecessary(v15, String, 0, 0);
  String::~String(v31);
  v17 = GUIContainer::getMovieClip(a1);
  v18 = MovieClip::getTextFieldByName(v17, "trophies_label_txt");
  String::format(v30, "TID_RANK_INFO_POPUP_POINTS_LABEL_%i", v28);
  v19 = StringTable::getString(v30);
  MovieClipHelper::setTextAndScaleIfNecessary(v18, v19, 0, 0);
  String::~String(v30);
  v20 = GUIContainer::getMovieClip(a1);
  if ( a2 == 1 )
  {
    v21 = MovieClip::getTextFieldByName(v20, "starpoints_label_txt");
    v22 = StringTable::getString("TID_RANK_INFO_POPUP_LABEL_STAR_POINTS");
    MovieClipHelper::setTextAndScaleIfNecessary(v21, v22, 0, 0);
    v20 = GUIContainer::getMovieClip(a1);
    v23 = "TID_RANK_INFO_POPUP_LABEL_END_TROPHIES";
  }
  else
  {
    v23 = "TID_RANK_INFO_POPUP_LABEL_STAR_POINTS";
  }
  v24 = MovieClip::getTextFieldByName(v20, "end_trophies_label_txt");
  v25 = StringTable::getString(v23);
  MovieClipHelper::setTextAndScaleIfNecessary(v24, v25, 0, 0);
  String::String(v29, "button_close");
  GenericPopup::addButton(a1, v29, 0);
  String::~String(v29);
  SeasonRewardsPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 376), 30.0);
}
// 3F21C4: variable 'v27' is possibly undefined
// 3F2214: variable 'v28' is possibly undefined
// D5C8E8: using guessed type void (__fastcall *off_D5C8E8[2])(SeasonRewardsPopup *__hidden this);
// D5CB58: using guessed type __int64 (__fastcall *off_D5CB58)(GUIContainer *__hidden this);

//----- (00000000003F23C8) ----------------------------------------------------
_QWORD *__fastcall SeasonRewardsPopup::buttonClicked(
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
// 3F2410: variable 'v43' is possibly undefined
// 3F2410: variable 'v44' is possibly undefined
// 3F2410: variable 'v45' is possibly undefined
// 3F2410: variable 'v46' is possibly undefined
// 3F2410: variable 'v47' is possibly undefined
// 3F2410: variable 'v48' is possibly undefined

//----- (000000000048DB70) ----------------------------------------------------
__int64 __fastcall SeasonRewardsPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000005FED88) ----------------------------------------------------
void __fastcall SeasonRewardsPopup::destroyItems(__int64 a1)
{
  void ***v1; // x21
  int v2; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x20
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 384);
  if ( !v1 )
    return;
  v2 = *(v1 + 3);
  if ( !v2 )
  {
LABEL_16:
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
    goto LABEL_19;
  }
  do
  {
    v4 = *v1;
    v5 = v2 - 1;
    v6 = **v1;
    *(v1 + 3) = v2 - 1;
    if ( v2 - 1 < 1 )
      goto LABEL_13;
    v7 = (v2 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 1;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
      goto LABEL_13;
    }
    v5 -= (v2 - 1) & 0xFFFFFFFC;
    v8 = &v4[v7 & 0x1FFFFFFFCLL];
    v9 = v4 + 2;
    v10 = v7 & 0x1FFFFFFFCLL;
    do
    {
      v11 = *(v9 + 8);
      v10 -= 4;
      *(v9 - 1) = *(v9 - 8);
      *v9 = v11;
      v9 += 2;
    }
    while ( v10 );
    if ( v7 != (v7 & 0x1FFFFFFFCLL) )
      goto LABEL_11;
LABEL_13:
    if ( v6 )
    {
      MovieClip::~MovieClip(v6);
      ___ZdlPv(v6);
    }
    v1 = *(a1 + 384);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 384) = 0;
}

//----- (00000000006078C8) ----------------------------------------------------
// Alternative name is '_ZN18SeasonRewardsPopupD1Ev'
double __fastcall SeasonRewardsPopup::~SeasonRewardsPopup(__int64 a1)
{
  __int64 v2; // x0

  *a1 = off_D5C8E8;
  *(a1 + 96) = &off_D5CB58;
  SeasonRewardsPopup::destroyItems(a1);
  v2 = *(a1 + 376);
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 368) = 0;
  *(a1 + 364) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D5C8E8: using guessed type void (__fastcall *off_D5C8E8[2])(SeasonRewardsPopup *__hidden this);
// D5CB58: using guessed type __int64 (__fastcall *off_D5CB58)(GUIContainer *__hidden this);

//----- (0000000000627EB0) ----------------------------------------------------
void __fastcall SeasonRewardsPopup::~SeasonRewardsPopup(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D5C8E8;
  a1[12] = &off_D5CB58;
  SeasonRewardsPopup::destroyItems(a1);
  v2 = a1[47];
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 92) = 0;
  *(a1 + 91) = 0;
  a1[47] = 0;
  a1[48] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D5C8E8: using guessed type void (__fastcall *off_D5C8E8[2])(SeasonRewardsPopup *__hidden this);
// D5CB58: using guessed type __int64 (__fastcall *off_D5CB58)(GUIContainer *__hidden this);

//----- (00000000006C42A0) ----------------------------------------------------
void __fastcall SeasonRewardsPopup::refreshItems(__int64 a1)
{
  __int64 SeasonRewards; // x0
  __int64 v3; // x21
  _QWORD *v4; // x0
  long double v5; // q2
  __int64 v6; // x27
  __int64 v7; // x20
  const char *v8; // x28
  __int64 *v9; // x8
  long double v10; // q2
  __int64 v11; // x26
  char *v12; // x1
  __int64 MovieClip; // x25
  __int64 TextFieldByName; // x0
  int v15; // w23
  __int64 v16; // x22
  __int64 Locale; // x0
  _BYTE *v18; // x0
  void *String; // x23
  int v20; // w24
  __int64 v21; // x0
  int v22; // w23
  __int64 v23; // x0
  __int64 v24; // x22
  int v25; // w23
  __int64 v26; // x0
  __int64 *v27; // x0
  __int64 v28; // x0
  int v29; // w22
  __int64 v30; // x23
  __int64 v31; // x0
  int v32; // w8
  _BOOL4 v33; // w23
  __int64 v34; // x24
  int v35; // w26
  const char *v36; // x21
  int v37; // w28
  __int64 v38; // x0
  unsigned __int64 v39; // x0
  __int64 *v40; // x8
  __int64 v41; // x9
  unsigned __int64 v42; // x22
  __int64 v43; // x11
  int v44; // w9
  _QWORD *v45; // x10
  __int64 v46; // x9
  bool v47; // cc
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1
  float v56; // s8
  __int64 v57; // x19
  __int64 DragHandler; // x0
  float v59; // s9
  __int64 v60; // x0
  float v61; // s0
  __int64 v62; // [xsp+10h] [xbp-150h]
  _BYTE v63[16]; // [xsp+20h] [xbp-140h] BYREF
  _BYTE v64[16]; // [xsp+30h] [xbp-130h] BYREF
  _BYTE v65[16]; // [xsp+40h] [xbp-120h] BYREF
  _QWORD v66[2]; // [xsp+50h] [xbp-110h] BYREF
  __int64 v67; // [xsp+60h] [xbp-100h] BYREF
  _QWORD v68[2]; // [xsp+70h] [xbp-F0h] BYREF
  _QWORD v69[2]; // [xsp+80h] [xbp-E0h] BYREF
  _BYTE v70[16]; // [xsp+90h] [xbp-D0h] BYREF
  _QWORD v71[2]; // [xsp+A0h] [xbp-C0h] BYREF
  _BYTE v72[16]; // [xsp+B0h] [xbp-B0h] BYREF
  _BYTE v73[16]; // [xsp+C0h] [xbp-A0h] BYREF
  _BYTE v74[16]; // [xsp+D0h] [xbp-90h] BYREF
  _QWORD v75[4]; // [xsp+E0h] [xbp-80h] BYREF

  v75[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  SeasonRewards = MessageManager::getSeasonRewards(MessageManager::sm_pInstance, *(a1 + 364));
  if ( !SeasonRewards )
    return;
  v3 = SeasonRewards;
  ListContainer::clearEntries(*(a1 + 376));
  SeasonRewardsPopup::destroyItems(a1);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  *(a1 + 384) = v4;
  if ( *(v3 + 148) <= 0 )
  {
    LODWORD(v5) = 0;
    ListContainer::refreshEntryPositions(*(a1 + 376), 1, 0, 0, 5.0, 0.0, v5);
    return;
  }
  v6 = 0;
  v7 = 0;
  v8 = "season_rewards_popup_2col_entry";
  v62 = v3;
  do
  {
    v11 = *(*(v3 + 136) + 8 * v6);
    if ( *(a1 + 364) == 1 )
      v12 = "season_rewards_popup_entry";
    else
      v12 = v8;
    MovieClip = ResourceManager::getMovieClip("sc/ui.sc", v12);
    TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "trophies_txt");
    v15 = *v11;
    v16 = TextFieldByName;
    if ( *v11 == *(v11 + 4) )
    {
      Locale = StringTable::getLocale();
      LogicStringUtil::intToString(v15, *(Locale + 126), v75);
      TextField::setText(v16, v75);
      v18 = v75;
    }
    else
    {
      String = StringTable::getString("TID_RANK_INFO_POPUP_SEASON_REWARD_ENTRY");
      String::String(v72, "<START>");
      v20 = *v11;
      v21 = StringTable::getLocale();
      LogicStringUtil::intToString(v20, *(v21 + 126), v71);
      String::replace(String, v72, v71, v73);
      String::String(v70, "<END>");
      v22 = *(v11 + 4);
      if ( v22 == -1 )
      {
        String::String(v69, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7856);
      }
      else
      {
        v23 = StringTable::getLocale();
        LogicStringUtil::intToString(v22, *(v23 + 126), v69);
      }
      String::replace(v73, v70, v69, v74);
      TextField::setText(v16, v74);
      String::~String(v74);
      String::~String(v69);
      String::~String(v70);
      String::~String(v73);
      String::~String(v71);
      v18 = v72;
    }
    String::~String(v18);
    v24 = MovieClip::getTextFieldByName(MovieClip, "star_points_txt");
    v25 = *(*(v11 + 16) + 4LL);
    if ( v25 < 1 )
    {
      String::String(v68, "0");
      TextField::setText(v24, v68);
      v27 = v68;
    }
    else
    {
      v26 = StringTable::getLocale();
      LogicStringUtil::intToString(v25, *(v26 + 126), &v67);
      String::format(v68, "%s");
      TextField::setText(v24, v68);
      String::~String(v68);
      v27 = &v67;
    }
    String::~String(v27);
    if ( *(a1 + 364) == 1 )
    {
      v28 = MovieClip::getTextFieldByName(MovieClip, "end_trophies_txt");
      v29 = *(v11 + 8);
      v30 = v28;
      v31 = StringTable::getLocale();
      LogicStringUtil::intToString(v29, *(v31 + 126), v66);
      TextField::setText(v30, v66);
      String::~String(v66);
    }
    v32 = *(a1 + 368);
    v33 = v32 >= *v11 && (*(v11 + 4) == -1 || v32 <= *(v11 + 4));
    String::String(v65, "bg_own");
    *(MovieClip::getMovieClipByName(MovieClip, v65) + 8) = v33;
    String::~String(v65);
    String::String(v64, "bg_odd");
    *(MovieClip::getMovieClipByName(MovieClip, v64) + 8) = v6 & !v33;
    String::~String(v64);
    String::String(v63, "bg_even");
    *(MovieClip::getMovieClipByName(MovieClip, v63) + 8) = (v6 & 1) == 0 && !v33;
    String::~String(v63);
    v34 = *(a1 + 384);
    v35 = *(v34 + 12);
    if ( v35 == *(v34 + 8) )
    {
      v36 = v8;
      if ( 2 * v35 )
        v37 = 2 * v35;
      else
        v37 = 5;
      if ( v35 >= v37 )
      {
LABEL_5:
        v8 = v36;
        v3 = v62;
        goto LABEL_6;
      }
      if ( v37 >> 61 )
        v38 = -1;
      else
        v38 = 8LL * v37;
      v39 = ___Znam(v38);
      v40 = *v34;
      v41 = (v35 - 1);
      v42 = v39;
      if ( v35 < 1 )
      {
LABEL_44:
        if ( v40 )
        {
          ___ZdaPv(v40);
          v35 = *(v34 + 12);
        }
        *v34 = v42;
        *(v34 + 8) = v37;
        goto LABEL_5;
      }
      v43 = v41 + 1;
      if ( (v41 + 1) >= 4 )
      {
        v46 = v41;
        if ( v39 >= &v40[v46 + 1] || (v47 = v39 + v46 * 8 + 8 > v40, v44 = v35, v45 = v39, !v47) )
        {
          v48 = v43 & 0x1FFFFFFFCLL;
          v49 = (v39 + 16);
          v44 = v35 - (v43 & 0xFFFFFFFC);
          v50 = &v40[v48];
          v45 = (v39 + v48 * 8);
          v51 = (v40 + 2);
          v52 = v43 & 0x1FFFFFFFCLL;
          do
          {
            v53 = *(v51 - 1);
            v54 = *v51;
            v52 -= 4;
            v51 += 2;
            *(v49 - 1) = v53;
            *v49 = v54;
            v49 += 2;
          }
          while ( v52 );
          v40 = v50;
          if ( v43 == (v43 & 0x1FFFFFFFCLL) )
            goto LABEL_43;
        }
      }
      else
      {
        v44 = v35;
        v45 = v39;
      }
      do
      {
        v55 = *v40++;
        --v44;
        *v45++ = v55;
      }
      while ( v44 > 0 );
LABEL_43:
      v40 = *v34;
      goto LABEL_44;
    }
LABEL_6:
    v9 = *v34;
    *(v34 + 12) = v35 + 1;
    v9[v35] = MovieClip;
    ListContainer::addEntry(*(a1 + 376), MovieClip);
    ++v6;
    if ( v33 )
      v7 = MovieClip;
  }
  while ( v6 < *(v3 + 148) );
  LODWORD(v10) = 0;
  v56 = 0.0;
  ListContainer::refreshEntryPositions(*(a1 + 376), 1, 0, 0, 5.0, 0.0, v10);
  if ( v7 )
  {
    v57 = *(*(a1 + 376) + 8LL);
    DragHandler = ScrollArea::getDragHandler(v57);
    LODWORD(v59) = COERCE_UNSIGNED_INT128((*(*DragHandler + 136LL))(DragHandler));
    if ( DisplayObject::getY(v7) >= 0.0 )
      v56 = DisplayObject::getY(v7);
    v60 = ScrollArea::getDragHandler(v57);
    v61 = (*(*v60 + 152LL))(v60);
    ScrollArea::scrollTo(v57, v59, v56, v61, 0.0);
  }
}
// 6C4798: variable 'v10' is possibly undefined
// 6C482C: variable 'v5' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (0000000000978114) ----------------------------------------------------
void __usercall SeasonRewardsPopup::formatIntegerString(int a1@<W0>, _QWORD *a2@<X8>)
{
  char v4; // w1

  v4 = *(StringTable::getLocale() + 126);
  LogicStringUtil::intToString(a1, v4, a2);
}

//----- (00000000009B289C) ----------------------------------------------------
__int64 SeasonRewardsPopup::showResourceHUD()
{
  return 0;
}

//----- (0000000000A1B130) ----------------------------------------------------
__int64 SeasonRewardsPopup::getPopupType()
{
  return 79;
}

//----- (0000000000A4DC6C) ----------------------------------------------------
__int64 __fastcall SeasonRewardsPopup::customButtonTapped(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}
