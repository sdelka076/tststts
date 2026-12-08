//
// Group: InboxPopup
// Total functions: 23
//

//----- (00000000001AFE60) ----------------------------------------------------
__int64 __fastcall InboxPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x20

  result = (*(**(a1 + 368) + 16LL))(*(a1 + 368));
  v5 = *(a1 + 376);
  if ( v5 && *(v5 + 12) >= 1 )
  {
    v6 = 0;
    do
    {
      result = (*(**(*v5 + 8 * v6) + 360LL))(*(*v5 + 8 * v6), a2);
      v5 = *(a1 + 376);
      ++v6;
    }
    while ( v6 < *(v5 + 12) );
  }
  return result;
}

//----- (00000000001C09EC) ----------------------------------------------------
void __fastcall InboxPopup::refreshItems(__int64 a1, char a2)
{
  _QWORD *v4; // x0
  int v5; // w8
  unsigned __int64 *EntriesForTab; // x0
  long double v7; // q2
  __int64 v8; // x21
  unsigned __int64 *v9; // x19
  __int64 v10; // x23
  __int64 *v11; // x8
  _QWORD *v12; // x21
  __int64 v13; // x25
  int v14; // w26
  int v15; // w27
  __int64 v16; // x0
  unsigned __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x22
  __int64 v21; // x11
  int v22; // w9
  _QWORD *v23; // x10
  __int64 v24; // x9
  bool v25; // cc
  __int64 v26; // x10
  _OWORD *v27; // x14
  __int64 *v28; // x13
  __int128 *v29; // x8
  __int64 v30; // x15
  __int128 v31; // q0
  __int128 v32; // q1
  __int64 v33; // t1
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0

  ListContainer::clearEntries(*(a1 + 368));
  InboxPopup::destroyItems(a1, a2 & 1);
  v4 = ___Znwm(0x10u);
  *v4 = 0;
  v4[1] = 0;
  v5 = *(a1 + 364);
  *(a1 + 376) = v4;
  EntriesForTab = InboxPopup::getEntriesForTab(v5);
  LODWORD(v8) = *(EntriesForTab + 3);
  v9 = EntriesForTab;
  if ( v8 >= 1 )
  {
    v10 = 0;
    while ( 1 )
    {
      v12 = ___Znwm(0xD8u);
      InboxItem::InboxItem(v12, a1, *(*v9 + 8 * v10));
      v13 = *(a1 + 376);
      v14 = *(v13 + 12);
      if ( v14 == *(v13 + 8) )
      {
        v15 = 2 * v14 ? 2 * v14 : 5;
        if ( v14 < v15 )
          break;
      }
LABEL_4:
      v11 = *v13;
      *(v13 + 12) = v14 + 1;
      v11[v14] = v12;
      ListContainer::addEntry(*(a1 + 368), v12);
      v8 = *(v9 + 3);
      if ( ++v10 >= v8 )
        goto LABEL_25;
    }
    if ( v15 >> 61 )
      v16 = -1;
    else
      v16 = 8LL * v15;
    v17 = ___Znam(v16);
    v18 = *v13;
    v19 = (v14 - 1);
    v20 = v17;
    if ( v14 < 1 )
    {
LABEL_23:
      if ( v18 )
      {
        ___ZdaPv(v18);
        v14 = *(v13 + 12);
      }
      *v13 = v20;
      *(v13 + 8) = v15;
      goto LABEL_4;
    }
    v21 = v19 + 1;
    if ( (v19 + 1) >= 4 )
    {
      v24 = v19;
      if ( v17 >= &v18[v24 + 1] || (v25 = v17 + v24 * 8 + 8 > v18, v22 = v14, v23 = v17, !v25) )
      {
        v26 = v21 & 0x1FFFFFFFCLL;
        v27 = (v17 + 16);
        v22 = v14 - (v21 & 0xFFFFFFFC);
        v28 = &v18[v26];
        v23 = (v17 + v26 * 8);
        v29 = (v18 + 2);
        v30 = v21 & 0x1FFFFFFFCLL;
        do
        {
          v31 = *(v29 - 1);
          v32 = *v29;
          v30 -= 4;
          v29 += 2;
          *(v27 - 1) = v31;
          *v27 = v32;
          v27 += 2;
        }
        while ( v30 );
        v18 = v28;
        if ( v21 == (v21 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v22 = v14;
      v23 = v17;
    }
    do
    {
      v33 = *v18++;
      --v22;
      *v23++ = v33;
    }
    while ( v22 > 0 );
LABEL_22:
    v18 = *v13;
    goto LABEL_23;
  }
LABEL_25:
  LODWORD(v7) = 0;
  ListContainer::refreshEntryPositions(*(a1 + 368), 1, 0, 0, 5.0, 0.0, v7);
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "empty_txt");
  *(TextFieldByName + 8) = v8 == 0;
  String = StringTable::getString("TID_INBOX_NO_ENTRIES");
  TextField::setText(TextFieldByName, String);
  if ( *v9 )
    ___ZdaPv(*v9);
  ___ZdlPv(v9);
}
// 1C0BC4: variable 'v7' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000259ECC) ----------------------------------------------------
void __fastcall InboxPopup::refreshTabs(__int64 a1)
{
  InboxPopup::refreshTab(a1, 0);
  InboxPopup::refreshTab(a1, 1);
}

//----- (0000000000426344) ----------------------------------------------------
void __fastcall InboxPopup::customButtonTapped(__int64 a1, __int64 a2, int a3)
{
  *(a1 + 364) = a3;
  InboxPopup::refreshItems(a1, 1);
  ListContainer::refreshBounds(*(a1 + 368), 30.0);
  InboxPopup::refreshTab(a1, 0);
  InboxPopup::refreshTab(a1, 1);
}

//----- (000000000042AFAC) ----------------------------------------------------
void __fastcall InboxPopup::refresh(__int64 a1, char a2)
{
  InboxPopup::refreshItems(a1, a2 & 1);
  ListContainer::refreshBounds(*(a1 + 368), 30.0);
  InboxPopup::refreshTab(a1, 0);
  InboxPopup::refreshTab(a1, 1);
}

//----- (000000000044615C) ----------------------------------------------------
_QWORD *__fastcall InboxPopup::buttonClicked(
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
// 4461A4: variable 'v43' is possibly undefined
// 4461A4: variable 'v44' is possibly undefined
// 4461A4: variable 'v45' is possibly undefined
// 4461A4: variable 'v46' is possibly undefined
// 4461A4: variable 'v47' is possibly undefined
// 4461A4: variable 'v48' is possibly undefined

//----- (000000000045B5AC) ----------------------------------------------------
bool __fastcall InboxPopup::hasTicker(__int64 a1)
{
  return *(a1 + 12) == 0;
}

//----- (0000000000533030) ----------------------------------------------------
unsigned __int64 *__fastcall InboxPopup::getEntriesForTab(int a1)
{
  unsigned __int64 *v2; // x0
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 v5; // x20
  unsigned __int64 v6; // x24
  unsigned __int64 v7; // x22
  void *v8; // x19
  int v9; // w27
  int v10; // w28
  __int64 v11; // x25
  int v12; // w26
  __int64 v13; // x23
  int v14; // w0
  int v15; // w8
  __int64 ConfData; // x0
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 *v22; // x8
  _QWORD *v23; // x9
  __int64 v24; // t1
  void *v25; // x0
  __int64 v26; // x9
  _OWORD *v27; // x12
  __int128 *v28; // x13
  __int64 v29; // x14
  __int128 v30; // q0
  __int128 v31; // q1
  char *v32; // x21
  unsigned __int64 v33; // x19
  void *v34; // x23
  char *v35; // x25
  int v36; // w27
  int v37; // w26
  __int64 v38; // x24
  int v39; // w28
  __int64 v40; // x22
  __int64 v41; // x0
  unsigned __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x10
  __int64 v45; // x8
  char *v46; // x8
  _QWORD *v47; // x9
  __int64 v48; // t1
  __int64 v49; // x9
  _OWORD *v50; // x12
  __int128 *v51; // x13
  __int64 v52; // x14
  __int128 v53; // q0
  __int128 v54; // q1
  unsigned __int64 v56; // [xsp+0h] [xbp-60h]
  unsigned __int64 v57; // [xsp+0h] [xbp-60h]
  unsigned __int64 *v58; // [xsp+8h] [xbp-58h]

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  v58 = v2;
  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  if ( *(Home + 52) >= 1 )
  {
    v5 = Home;
    if ( a1 )
    {
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v56 = 0;
      while ( 1 )
      {
        v13 = *(*(v5 + 40) + 8 * v11);
        v14 = (*(*v13 + 16LL))(v13);
        switch ( v14 )
        {
          case 'R':
            v15 = 0;
            if ( a1 != 1 )
              goto LABEL_6;
            break;
          case 'S':
            v15 = 3;
            if ( a1 != 1 )
              goto LABEL_6;
            break;
          case 'V':
            v15 = 2;
            if ( a1 != 1 )
              goto LABEL_6;
            break;
          default:
            if ( (v14 & 0xFFFFFFFB) - 89 < 2 || (v14 - 64) < 0x1D && ((0x1933FFE3u >> (v14 - 64)) & 1) != 0 )
            {
              v15 = 1;
              if ( a1 != 1 )
                goto LABEL_6;
            }
            else if ( (v14 - 67) >= 2 )
            {
              if ( v14 == 63 )
                v15 = 6;
              else
                v15 = 4;
              if ( a1 != 1 )
                goto LABEL_6;
            }
            else
            {
              v15 = 5;
              if ( a1 != 1 )
                goto LABEL_6;
            }
            break;
        }
        if ( v15 != 1 )
        {
          if ( v15 != 5 )
            goto LABEL_6;
          if ( (*(*v13 + 16LL))(v13) == 67 )
          {
            ConfData = HomeMode::getConfData();
            if ( !ConfData || LogicConfData::getIntValue(ConfData, 74, 0) != 1 )
              goto LABEL_6;
          }
        }
        if ( v10 == v9 )
        {
          v12 = 2 * v9 ? 2 * v9 : 5;
          if ( v9 < v12 )
            break;
        }
        v12 = v9;
LABEL_5:
        v8 = v6;
        v9 = v12;
        *(v58 + 3) = v10 + 1;
        *(v7 + 8LL * v10++) = v13;
LABEL_6:
        if ( ++v11 >= *(v5 + 52) )
          return v58;
      }
      if ( v12 >> 61 )
        v17 = -1;
      else
        v17 = 8LL * v12;
      v18 = ___Znam(v17);
      v19 = (v9 - 1);
      v6 = v18;
      if ( v9 < 1 )
      {
        v25 = v8;
        if ( !v7 )
          goto LABEL_32;
        goto LABEL_31;
      }
      v20 = v19 + 1;
      if ( (v19 + 1) >= 4 && ((v21 = 8 * v19, v18 >= v7 + v21 + 8) || v56 >= v18 + v21 + 8) )
      {
        v26 = 8 * (v20 & 0x1FFFFFFFCLL);
        v27 = (v18 + 16);
        v9 -= v20 & 0xFFFFFFFC;
        v22 = (v7 + v26);
        v23 = (v18 + v26);
        v28 = (v7 + 16);
        v29 = v20 & 0x1FFFFFFFCLL;
        do
        {
          v30 = *(v28 - 1);
          v31 = *v28;
          v29 -= 4;
          v28 += 2;
          *(v27 - 1) = v30;
          *v27 = v31;
          v27 += 2;
        }
        while ( v29 );
        if ( v20 == (v20 & 0x1FFFFFFFCLL) )
        {
LABEL_30:
          v25 = *v58;
          if ( !*v58 )
          {
LABEL_32:
            v7 = v6;
            v56 = v6;
            *v58 = v6;
            *(v58 + 2) = v12;
            goto LABEL_5;
          }
LABEL_31:
          ___ZdaPv(v25);
          goto LABEL_32;
        }
      }
      else
      {
        v22 = v7;
        v23 = v18;
      }
      do
      {
        v24 = *v22++;
        --v9;
        *v23++ = v24;
      }
      while ( v9 > 0 );
      goto LABEL_30;
    }
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v57 = 0;
    while ( 1 )
    {
      v40 = *(*(v5 + 40) + 8 * v38);
      if ( (*(*v40 + 16LL))(v40) != 82 )
        goto LABEL_59;
      if ( v37 == v36 )
      {
        v39 = 2 * v36 ? 2 * v36 : 5;
        if ( v36 < v39 )
          break;
      }
      v39 = v36;
LABEL_58:
      v34 = v32;
      v35 = v32;
      *(v58 + 3) = v37 + 1;
      *&v32[8 * v37] = v40;
      v36 = v39;
      ++v37;
      v57 = v33;
LABEL_59:
      if ( ++v38 >= *(v5 + 52) )
        return v58;
    }
    if ( v39 >> 61 )
      v41 = -1;
    else
      v41 = 8LL * v39;
    v42 = ___Znam(v41);
    v43 = (v36 - 1);
    v32 = v42;
    if ( v36 < 1 )
    {
LABEL_76:
      if ( v35 )
        ___ZdaPv(v34);
      v33 = v32;
      *v58 = v32;
      *(v58 + 2) = v39;
      goto LABEL_58;
    }
    v44 = v43 + 1;
    if ( (v43 + 1) >= 4 && ((v45 = 8 * v43, v42 >= &v35[v45 + 8]) || v57 >= v42 + v45 + 8) )
    {
      v49 = 8 * (v44 & 0x1FFFFFFFCLL);
      v50 = (v42 + 16);
      v36 -= v44 & 0xFFFFFFFC;
      v46 = &v35[v49];
      v47 = (v42 + v49);
      v51 = (v35 + 16);
      v52 = v44 & 0x1FFFFFFFCLL;
      do
      {
        v53 = *(v51 - 1);
        v54 = *v51;
        v52 -= 4;
        v51 += 2;
        *(v50 - 1) = v53;
        *v50 = v54;
        v50 += 2;
      }
      while ( v52 );
      if ( v44 == (v44 & 0x1FFFFFFFCLL) )
        goto LABEL_75;
    }
    else
    {
      v46 = v35;
      v47 = v42;
    }
    do
    {
      v48 = *v46;
      v46 += 8;
      --v36;
      *v47++ = v48;
    }
    while ( v36 > 0 );
LABEL_75:
    v34 = *v58;
    v35 = *v58;
    goto LABEL_76;
  }
  return v58;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005ECB00) ----------------------------------------------------
__int64 InboxPopup::getTickerCount()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  unsigned int v3; // w19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x22
  _BYTE *v8; // x21
  int v9; // w0
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v3 = 0;
  if ( LogicDailyData::getIntValue(PlayerData, 6, 0) != 1 )
  {
    v4 = HomeMode::getInstance();
    v5 = LogicHomeMode::getHome(*(v4 + 48));
    if ( *(v5 + 52) < 1 )
    {
      return 0;
    }
    else
    {
      v6 = v5;
      v7 = 0;
      v3 = 0;
      do
      {
        v8 = *(*(v6 + 40) + 8 * v7);
        if ( !v8[12] )
        {
          if ( (*(*v8 + 16LL))(*(*(v6 + 40) + 8 * v7)) == 82
            || ((v9 = (*(*v8 + 16LL))(v8), (v9 - 82) > 4) || ((1 << (v9 - 82)) & 0x13) == 0)
            && ((v9 & 0xFFFFFFFB) - 89 < 2
             || (v9 - 64) <= 0x1C && ((1 << (v9 - 64)) & 0x1933FFE3) != 0
             || (v9 - 67) <= 1
             && ((*(*v8 + 16LL))(v8) != 67
              || (ConfData = HomeMode::getConfData()) != 0 && LogicConfData::getIntValue(ConfData, 74, 0) == 1)) )
          {
            ++v3;
          }
        }
        ++v7;
      }
      while ( v7 < *(v6 + 52) );
    }
  }
  return v3;
}

//----- (0000000000663068) ----------------------------------------------------
bool InboxPopup::findTabWithNewEntries()
{
  bool v0; // cc
  _BOOL8 result; // x0

  v0 = InboxPopup::getTickerCount(0) <= 0;
  result = 0;
  if ( v0 )
    return InboxPopup::getTickerCount(1) > 0;
  return result;
}

//----- (000000000066EAE4) ----------------------------------------------------
__int64 __fastcall InboxPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000006825D8) ----------------------------------------------------
void __fastcall InboxPopup::addTab(__int64 a1, int a2)
{
  __int64 MovieClip; // x21
  __int64 v5; // x20
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x20
  void *String; // x0
  int v9; // [xsp+0h] [xbp-80h]
  int v10; // [xsp+0h] [xbp-80h]
  int v11; // [xsp+0h] [xbp-80h]
  _QWORD v12[2]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v14[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v15[3]; // [xsp+38h] [xbp-48h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::format(v15, "tab_%i", v9);
  MovieClip::setChildVisible(MovieClip, v15, 1);
  String::~String(v15);
  String::format(v14, "tab_%i", v10);
  String::String(v13, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  v5 = GenericPopup::addButton(a1, v14, a2, v13);
  String::~String(v13);
  String::~String(v14);
  MovieClipByName = MovieClip::getMovieClipByName(*(v5 + 96), "bg");
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String::format(v12, "TID_INBOX_TAB_%i", v11);
  String = StringTable::getString(v12);
  TextField::setText(TextFieldByName, String);
  String::~String(v12);
}
// 682620: variable 'v9' is possibly undefined
// 682648: variable 'v10' is possibly undefined
// 6826B4: variable 'v11' is possibly undefined

//----- (000000000069CA98) ----------------------------------------------------
__int64 __fastcall InboxPopup::accept(int a1, __int64 a2)
{
  int v4; // w0
  int v5; // w8
  __int64 result; // x0

  v4 = (*(*a2 + 16LL))(a2);
  switch ( v4 )
  {
    case 'R':
      v5 = 0;
      if ( a1 == 1 )
        goto LABEL_11;
      goto LABEL_7;
    case 'S':
      v5 = 3;
      if ( a1 == 1 )
        goto LABEL_11;
      goto LABEL_7;
    case 'V':
      v5 = 2;
      if ( a1 == 1 )
        goto LABEL_11;
LABEL_7:
      if ( a1 )
        return 0;
      return v5 == 0;
  }
  if ( (v4 & 0xFFFFFFFB) - 89 < 2 || (v4 - 64) < 0x1D && ((0x1933FFE3u >> (v4 - 64)) & 1) != 0 )
  {
    v5 = 1;
    if ( a1 != 1 )
      goto LABEL_7;
  }
  else if ( (v4 - 67) >= 2 )
  {
    if ( v4 == 63 )
      v5 = 6;
    else
      v5 = 4;
    if ( a1 != 1 )
      goto LABEL_7;
  }
  else
  {
    v5 = 5;
    if ( a1 != 1 )
      goto LABEL_7;
  }
LABEL_11:
  if ( v5 != 5 )
    return v5 == 1;
  if ( (*(*a2 + 16LL))(a2) != 67 )
    return 1;
  result = HomeMode::getConfData();
  if ( result )
    return LogicConfData::getIntValue(result, 74, 0) == 1;
  return result;
}

//----- (00000000006C7134) ----------------------------------------------------
// Alternative name is '_ZN10InboxPopupC1Ei'
void __fastcall InboxPopup::InboxPopup(__int64 a1, int a2)
{
  float v4; // s1
  __int64 MovieClip; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 TextFieldByName; // x22
  void *String; // x0
  __int64 v10; // x22
  __int64 v11; // x23
  _DWORD v12[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v13[16]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v14[4]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v19; // [xsp+78h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v18, "inbox_popup");
  String::String(v17, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::String(v16, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::String(v15, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  GenericPopup::GenericPopup(a1, v18, 1, 0, v17, v16, v15);
  String::~String(v15);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  *a1 = off_D3C818;
  *(a1 + 96) = &off_D3CA88;
  *(a1 + 372) = 0;
  *(a1 + 380) = 0;
  *(a1 + 364) = 0;
  *(a1 + 388) = 0;
  v4 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v4 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v4)) * 0.5);
  (*(*a1 + 584LL))(a1);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(MovieClip, "tab_1", 0);
  v6 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v6, "tab_2", 0);
  v7 = GUIContainer::getMovieClip(a1);
  MovieClip::setChildVisible(v7, "tab_0", 0);
  InboxPopup::addTab(a1, 1);
  InboxPopup::addTab(a1, 0);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 208), "title_txt");
  String = StringTable::getString("TID_INBOX_TITLE");
  TextField::setText(TextFieldByName, String);
  v10 = ___Znwm(0x58u);
  v11 = GUIContainer::getMovieClip(a1);
  String::String(v14, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::String(v13, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  String::String(v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_7460);
  ListContainer::ListContainer(v10, v11, 1, 3, 1, v14, v13, v12);
  *(a1 + 368) = v10;
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  if ( a2 == -1 )
  {
    a2 = 0;
    if ( InboxPopup::getTickerCount(0) <= 0 )
      a2 = InboxPopup::getTickerCount(1) > 0;
  }
  *(a1 + 364) = a2;
  InboxPopup::refreshItems(a1, 0);
  ListContainer::refreshBounds(*(a1 + 368), 30.0);
  InboxPopup::refreshTab(a1, 0);
  InboxPopup::refreshTab(a1, 1);
}
// D3C818: using guessed type void (__fastcall *off_D3C818[2])(InboxPopup *__hidden this);
// D3CA88: using guessed type __int64 (__fastcall *off_D3CA88)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007201AC) ----------------------------------------------------
// Alternative name is '_ZN10InboxPopupD1Ev'
double __fastcall InboxPopup::~InboxPopup(__int64 a1)
{
  __int64 **v1; // x21
  int v3; // w9
  __int64 *v4; // x12
  int v5; // w8
  __int64 v6; // x20
  unsigned __int64 v7; // x10
  __int64 *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  __int64 v13; // x0
  void *v14; // x20

  v1 = *(a1 + 376);
  *a1 = off_D3C818;
  *(a1 + 96) = &off_D3CA88;
  if ( !v1 )
    goto LABEL_20;
  v3 = *(v1 + 3);
  if ( !v3 )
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
    v5 = v3 - 1;
    v6 = **v1;
    *(v1 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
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
    v5 -= (v3 - 1) & 0xFFFFFFFC;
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
    InboxItem::onDestroy(v6);
    if ( v6 )
      (*(*v6 + 8LL))(v6);
    v1 = *(a1 + 376);
    v3 = *(v1 + 3);
  }
  while ( v3 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 376) = 0;
LABEL_20:
  v13 = *(a1 + 368);
  if ( v13 )
    (*(*v13 + 8LL))(v13);
  v14 = *(a1 + 384);
  *(a1 + 368) = 0;
  if ( v14 )
  {
    MovieClip::~MovieClip(v14);
    ___ZdlPv(v14);
  }
  *(a1 + 372) = 0;
  *(a1 + 364) = 0;
  *(a1 + 388) = 0;
  *(a1 + 380) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D3C818: using guessed type void (__fastcall *off_D3C818[2])(InboxPopup *__hidden this);
// D3CA88: using guessed type __int64 (__fastcall *off_D3CA88)(GUIContainer *__hidden this);

//----- (000000000073B554) ----------------------------------------------------
__int64 __fastcall InboxPopup::getTickerCount(int a1)
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  unsigned int v5; // w20
  unsigned __int64 *EntriesForTab; // x0
  signed __int64 v7; // x8
  unsigned __int64 *v8; // x19
  __int64 *v9; // x0
  signed __int64 v10; // x9
  int v11; // w10
  int v12; // w11
  __int64 *v13; // x12
  unsigned __int64 v14; // x13
  __int64 v15; // x14
  __int64 v16; // x15
  __int64 v17; // x10

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v5 = 0;
  if ( LogicDailyData::getIntValue(PlayerData, 6, 0) != 1 )
  {
    EntriesForTab = InboxPopup::getEntriesForTab(a1);
    v7 = *(EntriesForTab + 3);
    v8 = EntriesForTab;
    v9 = *EntriesForTab;
    if ( v7 < 1 )
    {
      v5 = 0;
      if ( !v9 )
        goto LABEL_12;
      goto LABEL_11;
    }
    if ( v7 == 1 )
    {
      v10 = 0;
      v5 = 0;
    }
    else
    {
      v10 = v7 & 0xFFFFFFFFFFFFFFFELL;
      v11 = 0;
      v12 = 0;
      v13 = v9 + 1;
      v14 = v7 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        v15 = *(v13 - 1);
        v16 = *v13;
        v14 -= 2LL;
        v13 += 2;
        v11 += *(v15 + 12) ^ 1;
        v12 += *(v16 + 12) ^ 1;
      }
      while ( v14 );
      v5 = v12 + v11;
      if ( v10 == v7 )
        goto LABEL_11;
    }
    do
    {
      v17 = v9[v10++];
      v5 += *(v17 + 12) ^ 1;
    }
    while ( v10 < v7 );
LABEL_11:
    ___ZdaPv(v9);
LABEL_12:
    ___ZdlPv(v8);
  }
  return v5;
}

//----- (00000000007B6AB4) ----------------------------------------------------
__int64 InboxPopup::hasPendingDonation()
{
  __int64 Instance; // x0
  __int64 Home; // x0
  __int64 PlayerData; // x0
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 i; // x21
  _BYTE *v8; // x20
  int v9; // w0
  bool v10; // zf
  __int64 ConfData; // x0

  Instance = HomeMode::getInstance();
  Home = LogicHomeMode::getHome(*(Instance + 48));
  PlayerData = LogicClientHome::getPlayerData(Home);
  v10 = LogicDailyData::getIntValue(PlayerData, 6, 0) == 1;
  result = 0;
  if ( !v10 )
  {
    v4 = HomeMode::getInstance();
    v5 = LogicHomeMode::getHome(*(v4 + 48));
    if ( *(v5 + 52) >= 1 )
    {
      v6 = v5;
      for ( i = 0; i < *(v6 + 52); ++i )
      {
        v8 = *(*(v6 + 40) + 8 * i);
        if ( !v8[12] )
        {
          v9 = (*(*v8 + 16LL))(*(*(v6 + 40) + 8 * i));
          v10 = (v9 - 82) > 4 || ((1 << (v9 - 82)) & 0x13) == 0;
          if ( v10 )
          {
            if ( (v9 & 0xFFFFFFFB) - 89 < 2 || (v9 - 64) < 0x1D && ((0x1933FFE3u >> (v9 - 64)) & 1) != 0 )
              return 1;
            if ( (v9 - 67) <= 1 )
            {
              if ( (*(*v8 + 16LL))(v8) != 67 )
                return 1;
              ConfData = HomeMode::getConfData();
              if ( ConfData )
              {
                result = LogicConfData::getIntValue(ConfData, 74, 0);
                if ( result == 1 )
                  return result;
              }
            }
          }
        }
      }
    }
    return 0;
  }
  return result;
}

//----- (00000000007B9014) ----------------------------------------------------
void __fastcall InboxPopup::refreshTab(__int64 a1, int a2)
{
  _BOOL4 v3; // w20
  __int64 ButtonById; // x21
  __int64 MovieClipByName; // x0
  __int64 v6; // x20
  int TickerCount; // w0
  __int64 TextFieldByName; // x20
  int v9; // [xsp+0h] [xbp-40h]
  _QWORD v10[3]; // [xsp+8h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(a1 + 364) == a2;
  ButtonById = GenericPopup::findButtonById(a1, a2);
  MovieClipByName = MovieClip::getMovieClipByName(*(ButtonById + 96), "bg");
  MovieClip::gotoAndStopFrameIndex(MovieClipByName, v3);
  v6 = MovieClip::getMovieClipByName(*(ButtonById + 96), "ticker");
  TickerCount = InboxPopup::getTickerCount(a2);
  if ( v6 )
  {
    *(v6 + 8) = TickerCount > 0;
    if ( TickerCount >= 1 )
    {
      TextFieldByName = MovieClip::getTextFieldByName(v6, "txt");
      String::format(v10, "%i", v9);
      TextField::setText(TextFieldByName, v10);
      String::~String(v10);
    }
  }
}
// 7B90C0: variable 'v9' is possibly undefined

//----- (0000000000868280) ----------------------------------------------------
time_t __fastcall InboxPopup::onNotificationsReceive(time_t result)
{
  int v1; // w8
  time_t v2; // x19
  __int64 i; // x20
  __int64 v4; // x21

  v1 = *(result + 12);
  if ( v1 >= 1 )
  {
    v2 = result;
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*v2 + 8 * i);
      if ( !*(v4 + 40) )
      {
        result = xTimer::getSecondsSince1970();
        *(v4 + 40) = result;
        v1 = *(v2 + 12);
      }
    }
  }
  return result;
}

//----- (00000000008BCDB4) ----------------------------------------------------
void __fastcall InboxPopup::destroyItems(__int64 a1, char a2)
{
  void **v2; // x21
  int v3; // w9
  __int64 *v5; // x12
  int v6; // w8
  __int64 v7; // x20
  unsigned __int64 v8; // x10
  __int64 *v9; // x9
  _OWORD *v10; // x12
  __int64 v11; // x13
  __int128 v12; // q1
  _QWORD *v13; // x9
  __int64 *v14; // x12
  int v15; // w8
  __int64 v16; // x0
  unsigned __int64 v17; // x10
  __int64 *v18; // x9
  _OWORD *v19; // x12
  __int64 v20; // x13
  __int128 v21; // q1
  _QWORD *v22; // x9

  v2 = *(a1 + 376);
  if ( !v2 )
    return;
  v3 = *(v2 + 3);
  if ( !v3 )
    goto LABEL_28;
  if ( (a2 & 1) != 0 )
  {
    while ( 1 )
    {
      v5 = *v2;
      v6 = v3 - 1;
      v7 = **v2;
      *(v2 + 3) = v3 - 1;
      if ( v3 - 1 >= 1 )
      {
        v8 = (v3 - 2) + 1LL;
        if ( v8 >= 4 )
        {
          v6 -= (v3 - 1) & 0xFFFFFFFC;
          v9 = &v5[v8 & 0x1FFFFFFFCLL];
          v10 = v5 + 2;
          v11 = v8 & 0x1FFFFFFFCLL;
          do
          {
            v12 = *(v10 + 8);
            v11 -= 4;
            *(v10 - 1) = *(v10 - 8);
            *v10 = v12;
            v10 += 2;
          }
          while ( v11 );
          if ( v8 == (v8 & 0x1FFFFFFFCLL) )
            goto LABEL_14;
        }
        else
        {
          v9 = v5;
        }
        v13 = v9 + 1;
        do
        {
          --v6;
          *(v13 - 1) = *v13;
          ++v13;
        }
        while ( v6 > 0 );
      }
LABEL_14:
      InboxItem::onDestroy(v7);
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      v2 = *(a1 + 376);
      v3 = *(v2 + 3);
      if ( !v3 )
        goto LABEL_27;
    }
  }
  do
  {
    v14 = *v2;
    v15 = v3 - 1;
    v16 = **v2;
    *(v2 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_25;
    v17 = (v3 - 2) + 1LL;
    if ( v17 < 4 )
    {
      v18 = v14;
LABEL_23:
      v22 = v18 + 1;
      do
      {
        --v15;
        *(v22 - 1) = *v22;
        ++v22;
      }
      while ( v15 > 0 );
      goto LABEL_25;
    }
    v15 -= (v3 - 1) & 0xFFFFFFFC;
    v18 = &v14[v17 & 0x1FFFFFFFCLL];
    v19 = v14 + 2;
    v20 = v17 & 0x1FFFFFFFCLL;
    do
    {
      v21 = *(v19 + 8);
      v20 -= 4;
      *(v19 - 1) = *(v19 - 8);
      *v19 = v21;
      v19 += 2;
    }
    while ( v20 );
    if ( v17 != (v17 & 0x1FFFFFFFCLL) )
      goto LABEL_23;
LABEL_25:
    if ( v16 )
      (*(*v16 + 8LL))(v16);
    v2 = *(a1 + 376);
    v3 = *(v2 + 3);
  }
  while ( v3 );
LABEL_27:
  if ( v2 )
  {
LABEL_28:
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  *(a1 + 376) = 0;
}

//----- (000000000091E7DC) ----------------------------------------------------
void __fastcall InboxPopup::~InboxPopup(void *a1)
{
  InboxPopup::~InboxPopup(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A018F8) ----------------------------------------------------
__int64 InboxPopup::showResourceHUD()
{
  return 0;
}

//----- (0000000000A6B564) ----------------------------------------------------
__int64 InboxPopup::getPopupType()
{
  return 55;
}
