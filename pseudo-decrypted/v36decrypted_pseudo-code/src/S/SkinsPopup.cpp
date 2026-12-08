//
// Group: SkinsPopup
// Total functions: 12
//

//----- (0000000000480BA8) ----------------------------------------------------
__int64 __fastcall SkinsPopup::customButtonTapped(__int64 a1)
{
  SkinsPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 368), 100.0);
}

//----- (00000000005974F0) ----------------------------------------------------
__int64 __fastcall SkinsPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000068FAF0) ----------------------------------------------------
void __fastcall SkinsPopup::refreshItems(__int64 a1)
{
  __int64 v1; // x19
  __int64 **v2; // x20
  int v3; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  _QWORD *v13; // x0
  __int64 Table; // x20
  __int64 v15; // x21
  long double v16; // q2
  unsigned int v17; // w22
  __int64 v18; // x24
  __int64 Instance; // x0
  unsigned int v20; // w25
  __int64 *v21; // x8
  __int64 v22; // x26
  __int64 v23; // x0
  __int64 v24; // x27
  __int64 v25; // x23
  int v26; // w28
  int v27; // w19
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x9
  __int64 v32; // x11
  int v33; // w9
  _QWORD *v34; // x10
  __int64 v35; // x9
  bool v36; // cc
  __int64 v37; // x10
  _OWORD *v38; // x14
  __int64 *v39; // x13
  __int128 *v40; // x8
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // t1
  unsigned __int64 v45; // x28
  const char *v46; // [xsp+0h] [xbp-80h]
  __int64 v47; // [xsp+10h] [xbp-70h]
  _QWORD v48[3]; // [xsp+18h] [xbp-68h] BYREF

  v1 = a1;
  v48[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ListContainer::clearEntries(*(a1 + 368));
  v2 = *(v1 + 376);
  if ( !v2 )
    goto LABEL_20;
  v3 = *(v2 + 3);
  if ( !v3 )
  {
LABEL_16:
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
    goto LABEL_19;
  }
  do
  {
    v4 = *v2;
    v5 = v3 - 1;
    v6 = **v2;
    *(v2 + 3) = v3 - 1;
    if ( v3 - 1 < 1 )
      goto LABEL_13;
    v7 = (v3 - 2) + 1LL;
    if ( v7 < 4 )
    {
      v8 = v4;
LABEL_11:
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v2 = *(v1 + 376);
    v3 = *(v2 + 3);
  }
  while ( v3 );
  if ( v2 )
    goto LABEL_16;
LABEL_19:
  *(v1 + 376) = 0;
LABEL_20:
  v13 = ___Znwm(0x10u);
  *v13 = 0;
  v13[1] = 0;
  *(v1 + 376) = v13;
  Table = LogicDataTables::getTable(16);
  v15 = LogicDataTables::getTable(29);
  if ( (*(*Table + 32LL))(Table) >= 1 )
  {
    v17 = 0;
    v47 = v1;
    while ( 1 )
    {
      v18 = (*(*Table + 40LL))(Table, v17);
      if ( LogicCharacterData::isHero(v18) )
      {
        Instance = HomeMode::getInstance();
        if ( LogicDataTables::isHeroAvailable(*(Instance + 48), v18) && (*(*v15 + 32LL))(v15) >= 1 )
          break;
      }
LABEL_22:
      if ( ++v17 >= (*(*Table + 32LL))(Table) )
        goto LABEL_54;
    }
    v20 = 0;
    while ( 2 )
    {
      v22 = (*(*v15 + 40LL))(v15, v20);
      v23 = *(*(v22 + 168) + 88LL);
      if ( v23 && LogicCharacterData::isHero(v23) && *(*(v22 + 168) + 88LL) == v18 )
      {
        v24 = ___Znwm(0xF8u);
        SkinListItem::SkinListItem(v24, v1, v22);
        v25 = *(v1 + 376);
        v26 = *(v25 + 12);
        if ( v26 == *(v25 + 8) )
        {
          if ( 2 * v26 )
            v27 = 2 * v26;
          else
            v27 = 5;
          if ( v26 < v27 )
          {
            if ( v27 >> 61 )
              v28 = -1;
            else
              v28 = 8LL * v27;
            v29 = ___Znam(v28);
            v30 = *v25;
            v31 = (v26 - 1);
            if ( v26 >= 1 )
            {
              v32 = v31 + 1;
              if ( (v31 + 1) < 4 )
              {
                v33 = v26;
                v34 = v29;
                goto LABEL_50;
              }
              v35 = v31;
              if ( v29 < &v30[v35 + 1] )
              {
                v36 = v29 + v35 * 8 + 8 > v30;
                v33 = v26;
                v34 = v29;
                if ( v36 )
                  goto LABEL_57;
              }
              v37 = v32 & 0x1FFFFFFFCLL;
              v38 = (v29 + 16);
              v33 = v26 - (v32 & 0xFFFFFFFC);
              v39 = &v30[v37];
              v34 = (v29 + v37 * 8);
              v40 = (v30 + 2);
              v41 = v32 & 0x1FFFFFFFCLL;
              do
              {
                v42 = *(v40 - 1);
                v43 = *v40;
                v41 -= 4;
                v40 += 2;
                *(v38 - 1) = v42;
                *v38 = v43;
                v38 += 2;
              }
              while ( v41 );
              v30 = v39;
              if ( v32 != (v32 & 0x1FFFFFFFCLL) )
              {
LABEL_57:
                do
                {
LABEL_50:
                  v44 = *v30++;
                  --v33;
                  *v34++ = v44;
                }
                while ( v33 > 0 );
              }
              v30 = *v25;
            }
            if ( v30 )
            {
              v45 = v29;
              ___ZdaPv(v30);
              v29 = v45;
              v26 = *(v25 + 12);
            }
            *v25 = v29;
            *(v25 + 8) = v27;
          }
          v1 = v47;
        }
        v21 = *v25;
        *(v25 + 12) = v26 + 1;
        v21[v26] = v24;
        ListContainer::addEntry(*(v1 + 368), v24);
        LogicData::getName(v22);
        String::format(v48, "\n\nAdding: %s\n\n", v46);
        String::~String(v48);
      }
      if ( ++v20 >= (*(*v15 + 32LL))(v15) )
        goto LABEL_22;
      continue;
    }
  }
LABEL_54:
  LODWORD(v16) = 0;
  ListContainer::refreshEntryPositions(*(v1 + 368), 6, 0, 0, 70.0, 20.0, v16);
}
// 68FD04: variable 'v46' is possibly undefined
// 68FEA4: variable 'v16' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000069D1C0) ----------------------------------------------------
__int64 __fastcall SkinsPopup::refresh(__int64 a1)
{
  SkinsPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 368), 100.0);
}

//----- (00000000007CDBE8) ----------------------------------------------------
__int64 __fastcall SkinsPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  float v7; // s0
  __int64 *v8; // x9
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  _QWORD *v12; // x19
  __int64 MovieClip; // x0
  __int64 v14; // x0

  result = (*(**(a1 + 368) + 16LL))(*(a1 + 368));
  v5 = *(a1 + 376);
  if ( v5 )
  {
    if ( *(v5 + 12) >= 1 )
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
    v7 = *(a1 + 384) - *&a2;
    *(a1 + 384) = v7;
    if ( v7 < 0.0 )
    {
      result = ScrollArea::isPanning(*(*(a1 + 368) + 8LL));
      if ( (result & 1) == 0 )
      {
        v8 = *(a1 + 376);
        *(a1 + 384) = 1028443341;
        v9 = *(v8 + 3);
        if ( v9 >= 1 )
        {
          v10 = *v8;
          v11 = 0;
          while ( 1 )
          {
            v12 = *(v10 + 8 * v11);
            if ( !v12[25] )
              break;
            if ( ++v11 >= v9 )
              return result;
          }
          SkinListItem::createSprites(*(v10 + 8 * v11));
          (*(*v12 + 360LL))(v12, 0.0);
          MovieClip = GUIContainer::getMovieClip(v12);
          *(MovieClip::getMovieClipByName(MovieClip, "loading") + 8) = 0;
          v14 = GUIContainer::getMovieClip(v12);
          result = MovieClip::getMovieClipByName(v14, "brawler_area");
          *(result + 8) = 1;
        }
      }
    }
  }
  return result;
}

//----- (00000000007CF818) ----------------------------------------------------
double __fastcall SkinsPopup::~SkinsPopup(__int64 a1)
{
  __int64 **v1; // x20
  int v3; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  __int64 v13; // x0

  v1 = *(a1 + 376);
  *a1 = off_D5BEC8;
  *(a1 + 96) = &off_D5C138;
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
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D5BEC8: using guessed type void (__fastcall *off_D5BEC8[2])(SkinsPopup *__hidden this);
// D5C138: using guessed type __int64 (__fastcall *off_D5C138)(GUIContainer *__hidden this);

//----- (000000000086E524) ----------------------------------------------------
// Alternative name is '_ZN10SkinsPopupC1Ev'
__int64 __fastcall SkinsPopup::SkinsPopup(__int64 a1)
{
  float v2; // s1
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v5; // x21
  __int64 MovieClip; // x22
  _DWORD v8[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v9[16]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v10[4]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v11[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v15; // [xsp+78h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, "skins_popup");
  String::String(v13, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8007);
  String::String(v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8007);
  String::String(v11, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8007);
  GenericPopup::GenericPopup(a1, v14, 1, 0, v13, v12, v11);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  *a1 = off_D5BEC8;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 384) = 0;
  *(a1 + 96) = &off_D5C138;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  (*(*a1 + 584LL))(a1);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 208), "title_txt");
  String = StringTable::getString("TID_SKINS_TITLE");
  TextField::setText(TextFieldByName, String);
  v5 = ___Znwm(0x58u);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8007);
  String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8007);
  String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8007);
  ListContainer::ListContainer(v5, MovieClip, 1, 3, 1, v10, v9, v8);
  *(a1 + 368) = v5;
  String::~String(v8);
  String::~String(v9);
  String::~String(v10);
  SkinsPopup::refreshItems(a1);
  return ListContainer::refreshBounds(*(a1 + 368), 100.0);
}
// D5BEC8: using guessed type void (__fastcall *off_D5BEC8[2])(SkinsPopup *__hidden this);
// D5C138: using guessed type __int64 (__fastcall *off_D5C138)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000086E72C) ----------------------------------------------------
void __fastcall SkinsPopup::destroyItems(__int64 a1)
{
  __int64 **v1; // x20
  int v2; // w9
  char *v4; // x12
  int v5; // w8
  __int64 v6; // x0
  unsigned __int64 v7; // x10
  char *v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9

  v1 = *(a1 + 376);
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
      v12 = v8 + 8;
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
    v8 = &v4[8 * (v7 & 0x1FFFFFFFCLL)];
    v9 = v4 + 16;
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
      (*(*v6 + 8LL))(v6);
    v1 = *(a1 + 376);
    v2 = *(v1 + 3);
  }
  while ( v2 );
  if ( v1 )
    goto LABEL_16;
LABEL_19:
  *(a1 + 376) = 0;
}

//----- (000000000089031C) ----------------------------------------------------
void __fastcall SkinsPopup::~SkinsPopup(void *a1)
{
  SkinsPopup::~SkinsPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000008F164C) ----------------------------------------------------
_QWORD *__fastcall SkinsPopup::buttonClicked(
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
// 8F1694: variable 'v43' is possibly undefined
// 8F1694: variable 'v44' is possibly undefined
// 8F1694: variable 'v45' is possibly undefined
// 8F1694: variable 'v46' is possibly undefined
// 8F1694: variable 'v47' is possibly undefined
// 8F1694: variable 'v48' is possibly undefined

//----- (0000000000A10058) ----------------------------------------------------
__int64 SkinsPopup::showResourceHUD()
{
  return 0;
}

//----- (0000000000A3F1B4) ----------------------------------------------------
__int64 SkinsPopup::getPopupType()
{
  return 75;
}
