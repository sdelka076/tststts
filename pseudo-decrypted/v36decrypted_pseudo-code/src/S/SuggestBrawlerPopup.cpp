//
// Group: SuggestBrawlerPopup
// Total functions: 19
//

//----- (0000000000255F10) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::~SuggestBrawlerPopup(void *a1)
{
  SuggestBrawlerPopup::~SuggestBrawlerPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000002D8D88) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::deleteAllPages(__int64 a1)
{
  __int64 v1; // x20
  int v3; // s0
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v1 = *(a1 + 376);
  if ( v1 )
  {
    HeroList::getScrollPos(*(a1 + 376));
    v1 = *(a1 + 376);
    *(a1 + 400) = v3;
  }
  if ( v1 )
  {
    Sprite::removeChild(a1, v1);
    *(v1 + 8) = 0;
    v4 = *(a1 + 356);
    if ( v4 != *(a1 + 352) || (2 * v4 ? (v5 = 2 * v4) : (v5 = 5), v4 >= v5) )
    {
LABEL_25:
      v24 = *(a1 + 344);
      *(a1 + 356) = v4 + 1;
      *(v24 + 8LL * v4) = v1;
      goto LABEL_26;
    }
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 344);
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 < 1 )
    {
LABEL_22:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v4 = *(a1 + 356);
      }
      *(a1 + 344) = v10;
      *(a1 + 352) = v5;
      goto LABEL_25;
    }
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_21;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_21:
    v8 = *(a1 + 344);
    goto LABEL_22;
  }
LABEL_26:
  *(a1 + 376) = 0;
}
// 2D8DB4: variable 'v3' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000038F788) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x19
  _BYTE v6[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v7; // [xsp+18h] [xbp-18h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1[23] == a2 )
  {
    (*(*a1 + 392LL))(a1);
  }
  else if ( a1[24] == a2 )
  {
    (*(*a1 + 456LL))(a1);
  }
  else if ( a1[25] == a2 )
  {
    (*(*a1 + 464LL))(a1);
  }
  else if ( a1[48] == a2 )
  {
    v3 = a1[47];
    if ( v3 )
    {
      HeroList::toggleSorting(v3, 0);
      v4 = a1[47];
      v5 = a1[48];
      HeroList::getSortText(v4, v6);
      (*(*v5 + 368LL))(v5, v6, 1);
      String::~String(v6);
    }
  }
}

//----- (000000000041BA48) ----------------------------------------------------
// Alternative name is '_ZN19SuggestBrawlerPopupD1Ev'
double __fastcall SuggestBrawlerPopup::~SuggestBrawlerPopup(__int64 a1)
{
  int v1; // w8
  __int64 i; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x0
  void *v10; // x0

  v1 = *(a1 + 356);
  *a1 = off_D6C060;
  *(a1 + 96) = &off_D6C2F0;
  *(a1 + 336) = off_D6C310;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v4 = *(*(a1 + 344) + 8 * i);
      if ( v4 )
      {
        (*(*v4 + 8LL))(v4);
        v1 = *(a1 + 356);
      }
    }
  }
  v5 = *(a1 + 376);
  *(a1 + 356) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 384);
  *(a1 + 376) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 368);
  *(a1 + 384) = 0;
  if ( v7 )
  {
    (*(*v7 + 56LL))(v7);
    v8 = *(a1 + 368);
    if ( v8 )
      (*(*v8 + 8LL))(v8);
    *(a1 + 368) = 0;
  }
  v9 = *(a1 + 360);
  if ( v9 )
    ___ZdlPv(v9);
  *(a1 + 389) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 376) = 0u;
  v10 = *(a1 + 344);
  if ( v10 )
    ___ZdaPv(v10);
  *(a1 + 344) = 0;
  *(a1 + 352) = 0;
  return PopupBase::~PopupBase(a1);
}
// D6C060: using guessed type void (__fastcall *off_D6C060[2])(SuggestBrawlerPopup *__hidden this);
// D6C2F0: using guessed type __int64 (__fastcall *off_D6C2F0)(GUIContainer *__hidden this);
// D6C310: using guessed type void (__fastcall *off_D6C310[2])(SuggestBrawlerPopup *__hidden this);

//----- (0000000000523BEC) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::refresh(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 Instance; // x0
  __int64 v4; // x0
  __int64 PopupByType; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 MovieClipByName; // x0
  __int64 v10; // x20
  _BYTE *TextFieldByName; // x21
  float v12; // s8
  _BYTE *v13; // x22
  void *String; // x0
  float v15; // s9
  long double TextWidth; // q0
  _BYTE v17[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v19; // [xsp+28h] [xbp-48h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = a1[47];
  if ( v2 )
    HeroList::refresh(v2);
  Instance = GUI::getInstance();
  if ( GUI::getPopupByType(Instance, 35) )
  {
    v4 = GUI::getInstance();
    PopupByType = GUI::getPopupByType(v4, 35);
    EntryInfo::refresh(PopupByType);
    v6 = GUI::getInstance();
    v7 = GUI::getPopupByType(v6, 35);
    MovieClipHelper::autoAdjustChildTexts(v7, 1, 0, 1);
  }
  v8 = a1[26];
  if ( v8 )
  {
    MovieClipByName = MovieClip::getMovieClipByName(v8, "header_brawlers");
    *(MovieClipByName + 8) = 1;
    v10 = MovieClipByName;
    *(a1[26] + 64LL) = 1;
    *(MovieClipByName + 64) = 1;
    TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "title_brawlers_txt");
    v12 = 0.0;
    if ( !a1[48] )
    {
      String::String(v18, "button_sorting");
      a1[48] = DropGUIContainer::addGameButton(a1, v10, v18);
      String::~String(v18);
      LODWORD(v12) = COERCE_UNSIGNED_INT128((*(*TextFieldByName + 88LL))(TextFieldByName));
    }
    MovieClip::setChildVisible(v10, "button_quests", 0);
    CustomButton::setButtonListener(a1[48], (a1 + 12));
    v13 = a1[48];
    v13[64] = 1;
    HeroList::getSortText(a1[47], v17);
    (*(*v13 + 368LL))(v13, v17, 1);
    String::~String(v17);
    TextFieldByName[78] = 1;
    String = StringTable::getString("TID_SUGGEST_BRAWLER_TITLE_SHORT");
    TextField::setText(TextFieldByName, String);
    if ( v12 > 0.0 )
    {
      v15 = DisplayObject::getX(v10);
      TextWidth = TextField::getTextWidth(TextFieldByName);
      DisplayObject::setX(v10, v15 + ((*&TextWidth - v12) * 0.5));
    }
  }
}

//----- (000000000055CC7C) ----------------------------------------------------
_DWORD *__fastcall SuggestBrawlerPopup::handleDeletions(_DWORD *result)
{
  int v1; // w8
  _DWORD *v2; // x19
  __int64 i; // x20

  v1 = result[89];
  v2 = result;
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      result = *(*(v2 + 43) + 8 * i);
      if ( result )
      {
        result = (*(*result + 8LL))(result);
        v1 = v2[89];
      }
    }
  }
  v2[89] = 0;
  return result;
}

//----- (00000000005F9BE4) ----------------------------------------------------
__int64 SuggestBrawlerPopup::getHeroItemMode()
{
  return 5;
}

//----- (0000000000623670) ----------------------------------------------------
__int64 __fastcall SuggestBrawlerPopup::update(__int64 a1, long double a2)
{
  __int64 result; // x0

  PopupBase::update(a1, *&a2);
  result = *(a1 + 376);
  if ( result )
    return (*(*result + 360LL))(result, a2);
  return result;
}

//----- (000000000062873C) ----------------------------------------------------
__int64 SuggestBrawlerPopup::getEntryInfo()
{
  __int64 Instance; // x0

  Instance = GUI::getInstance();
  return GUI::getPopupByType(Instance, 35);
}

//----- (0000000000709A10) ----------------------------------------------------
__int64 __fastcall SuggestBrawlerPopup::touchPressed(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0

  if ( HomeMode::getInstance() )
  {
    Instance = HomeMode::getInstance();
    HomeMode::closeCustomPopovers(Instance, 0);
  }
  return PopupBase::touchPressed(a1, a2);
}

//----- (000000000071A254) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::createCustomItemList(__int64 a1, int *a2)
{
  __int64 v2; // x8
  __int64 v3; // x23
  __int64 v5; // x20
  __int64 v6; // x28
  __int64 v7; // x22
  unsigned __int64 v8; // x0
  char *v9; // x21
  __int64 *v10; // x8
  __int64 v11; // x9
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x22
  void *v16; // x25
  __int64 v17; // x9
  bool v18; // cc
  __int64 v19; // x10
  _OWORD *v20; // x14
  __int64 *v21; // x13
  __int128 *v22; // x8
  __int64 v23; // x15
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // t1
  unsigned __int64 v27; // x25
  __int64 v28; // x23
  int v29; // w20
  int v30; // w8
  void *v31; // x24
  __int64 v32; // x26
  int v33; // w27
  __int64 v34; // x0
  unsigned __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x10
  int v38; // w8
  __int64 *v39; // x9
  _QWORD *v40; // x11
  __int64 v41; // t1
  __int64 v42; // x11
  _OWORD *v43; // x13
  __int64 v44; // x14
  __int128 *v45; // x15
  __int128 v46; // q0
  __int128 v47; // q1
  __int64 v48; // x24
  __int64 v49; // x27
  __int64 *v50; // x8
  __int64 v51; // x26
  __int64 v52; // x8
  __int64 v53; // x9
  __int64 v54; // x25
  __int64 v55; // x23
  bool v56; // w0
  __int64 v57; // x23
  __int64 v58; // x26
  int v59; // w23
  int v60; // w25
  __int64 v61; // x0
  unsigned __int64 v62; // x0
  __int64 *v63; // x8
  __int64 v64; // x9
  unsigned __int64 v65; // x27
  __int64 v66; // x11
  int v67; // w9
  _QWORD *v68; // x10
  __int64 v69; // x9
  __int64 v70; // x10
  _OWORD *v71; // x14
  __int64 *v72; // x13
  __int128 *v73; // x8
  __int64 v74; // x15
  __int128 v75; // q0
  __int128 v76; // q1
  __int64 v77; // t1
  __int64 v78; // [xsp+38h] [xbp-78h]
  void *v79; // [xsp+48h] [xbp-68h]

  v2 = *(a1 + 368);
  if ( !v2 )
    return;
  v3 = a1;
  v5 = *(*(v2 + 136) + 16LL);
  v6 = *(v5 + 12);
  if ( v6 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = v8;
  if ( v6 <= 0 )
  {
    v15 = ___Znam(v7);
    v16 = v15;
    goto LABEL_67;
  }
  v10 = *v5;
  v11 = (v6 - 1);
  v12 = v11 + 1;
  if ( (v11 + 1) >= 4 )
  {
    v17 = 8 * v11 + 8;
    if ( v8 >= v10 + v17 || (v18 = v8 + v17 > v10, v13 = v6, v14 = v8, !v18) )
    {
      v19 = v12 & 0x1FFFFFFFCLL;
      v20 = (v8 + 16);
      v13 = v6 - (v12 & 0xFFFFFFFC);
      v21 = &v10[v19];
      v14 = (v8 + v19 * 8);
      v22 = (v10 + 2);
      v23 = v12 & 0x1FFFFFFFCLL;
      do
      {
        v24 = *(v22 - 1);
        v25 = *v22;
        v23 -= 4;
        v22 += 2;
        *(v20 - 1) = v24;
        *v20 = v25;
        v20 += 2;
      }
      while ( v23 );
      v10 = v21;
      if ( v12 == (v12 & 0x1FFFFFFFCLL) )
        goto LABEL_16;
    }
  }
  else
  {
    v13 = v6;
    v14 = v8;
  }
  do
  {
    v26 = *v10++;
    --v13;
    *v14++ = v26;
  }
  while ( v13 > 0 );
LABEL_16:
  v27 = ___Znam(v7);
  v78 = v3;
  v28 = 0;
  v29 = -1;
  v30 = v6;
  v15 = v27;
  v79 = v27;
  do
  {
    v32 = **&v9[8 * v28];
    if ( v28 != v30 || (v28 ? (v33 = 2 * v28) : (v33 = 5), v28 >= v33) )
    {
      v31 = v27;
      goto LABEL_18;
    }
    if ( v33 >> 61 )
      v34 = -1;
    else
      v34 = 8LL * v33;
    v35 = ___Znam(v34);
    v31 = v35;
    if ( v28 )
    {
      v36 = v28 - 1 - ((v28 - 1) & ((v28 - 1) >> 31));
      v37 = v36 + 1;
      if ( (v36 + 1) >= 4 && (v35 >= v15 + 8 * v36 + 8 || v27 >= v35 + 8 * v36 + 8) )
      {
        v42 = 8 * (v37 & 0x1FFFFFFFCLL);
        v43 = (v35 + 16);
        v38 = v28 - (v37 & 0xFFFFFFFC);
        v39 = (v15 + v42);
        v40 = (v35 + v42);
        v44 = (v29 - (v29 & (v29 >> 31)) + 1LL) & 0x1FFFFFFFCLL;
        v45 = (v15 + 16);
        do
        {
          v46 = *(v45 - 1);
          v47 = *v45;
          v44 -= 4;
          v45 += 2;
          *(v43 - 1) = v46;
          *v43 = v47;
          v43 += 2;
        }
        while ( v44 );
        if ( v37 == (v37 & 0x1FFFFFFFCLL) )
          goto LABEL_33;
      }
      else
      {
        v38 = v28;
        v39 = v15;
        v40 = v35;
      }
      do
      {
        v41 = *v39++;
        --v38;
        *v40++ = v41;
      }
      while ( v38 > 0 );
    }
LABEL_33:
    if ( v15 )
      ___ZdaPv(v79);
    v15 = v31;
    v30 = v33;
    v79 = v31;
LABEL_18:
    *(v15 + 8 * v28++) = v32;
    ++v29;
    v27 = v31;
  }
  while ( v28 != v6 );
  v48 = 0;
  v49 = v78 + 336;
  while ( 2 )
  {
    v51 = *(v15 + 8 * v48);
    v53 = (v6 << 32) - 0x100000000LL;
    v52 = v6 - 1LL;
    do
    {
      v54 = v52 - 1;
      v55 = v53;
      if ( v52 < 1 )
        break;
      v56 = LogicData::equals(v51, **&v9[8 * v52]);
      v53 = v55 - 0x100000000LL;
      v52 = v54;
    }
    while ( !v56 );
    v57 = *&v9[v55 >> 29];
    v58 = ___Znwm(0x1C8u);
    HeroItem::HeroItem(v58, v49, 5, v48, *v57, *(v57 + 8), *(v57 + 16), *(v57 + 20), 0, *(v57 + 24), 1, 0, 0, 0, 0);
    v59 = a2[3];
    if ( v59 == a2[2] )
    {
      v60 = 2 * v59 ? 2 * v59 : 5;
      if ( v59 < v60 )
      {
        if ( v60 >> 61 )
          v61 = -1;
        else
          v61 = 8LL * v60;
        v62 = ___Znam(v61);
        v63 = *a2;
        v64 = (v59 - 1);
        v65 = v62;
        if ( v59 >= 1 )
        {
          v66 = v64 + 1;
          if ( (v64 + 1) < 4 )
          {
            v67 = v59;
            v68 = v62;
            goto LABEL_62;
          }
          v69 = v64;
          if ( v62 < &v63[v69 + 1] )
          {
            v18 = v62 + v69 * 8 + 8 > v63;
            v67 = v59;
            v68 = v62;
            if ( v18 )
              goto LABEL_72;
          }
          v70 = v66 & 0x1FFFFFFFCLL;
          v71 = (v62 + 16);
          v67 = v59 - (v66 & 0xFFFFFFFC);
          v72 = &v63[v70];
          v68 = (v62 + v70 * 8);
          v73 = (v63 + 2);
          v74 = v66 & 0x1FFFFFFFCLL;
          do
          {
            v75 = *(v73 - 1);
            v76 = *v73;
            v74 -= 4;
            v73 += 2;
            *(v71 - 1) = v75;
            *v71 = v76;
            v71 += 2;
          }
          while ( v74 );
          v63 = v72;
          if ( v66 != (v66 & 0x1FFFFFFFCLL) )
          {
LABEL_72:
            do
            {
LABEL_62:
              v77 = *v63++;
              --v67;
              *v68++ = v77;
            }
            while ( v67 > 0 );
          }
          v63 = *a2;
        }
        if ( v63 )
        {
          ___ZdaPv(v63);
          v59 = a2[3];
        }
        *a2 = v65;
        v49 = v78 + 336;
        a2[2] = v60;
      }
    }
    v50 = *a2;
    ++v48;
    a2[3] = v59 + 1;
    v50[v59] = v58;
    if ( v48 != v6 )
      continue;
    break;
  }
  v16 = v79;
  v3 = v78;
LABEL_67:
  HeroList::sortHeroItems(*(v3 + 376), a2);
  if ( v15 )
    ___ZdaPv(v16);
  ___ZdaPv(v9);
}
// 71A398: conditional instruction was optimized away because w28.4>=1
// 71A4E4: conditional instruction was optimized away because w28.4>=1
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000750954) ----------------------------------------------------
__int64 __fastcall SuggestBrawlerPopup::setData(__int64 a1, _DWORD **a2)
{
  if ( (*(*a2 + 5))(a2) != 24113 || *(a1 + 368) || !LogicLong::equals(*(a1 + 360), a2[17]) )
    return 0;
  *(a1 + 368) = a2;
  SuggestBrawlerPopup::refresh(a1);
  return 1;
}

//----- (00000000007B6BFC) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::goBackToList(__int64 a1)
{
  _QWORD *v2; // x20

  SuggestBrawlerPopup::deleteAllPages(a1);
  v2 = ___Znwm(0xE0u);
  HeroList::HeroList(v2, a1 + 336, *(a1 + 400));
  *(a1 + 376) = v2;
  PopupBase::addContent(a1, v2);
}

//----- (00000000007FE664) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::deletePage(__int64 a1, __int64 a2)
{
  int v4; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  if ( a2 )
  {
    Sprite::removeChild(a1, a2);
    *(a2 + 8) = 0;
    v4 = *(a1 + 356);
    if ( v4 != *(a1 + 352) )
      goto LABEL_23;
    v5 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 >= v5 )
      goto LABEL_23;
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *(a1 + 344);
    v9 = (v4 - 1);
    v10 = v7;
    if ( v4 < 1 )
    {
LABEL_20:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v4 = *(a1 + 356);
      }
      *(a1 + 344) = v10;
      *(a1 + 352) = v5;
LABEL_23:
      v24 = *(a1 + 344);
      *(a1 + 356) = v4 + 1;
      *(v24 + 8LL * v4) = a2;
      return;
    }
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v4, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v4 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v12 = v4;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_19:
    v8 = *(a1 + 344);
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008F2C8C) ----------------------------------------------------
void __fastcall SuggestBrawlerPopup::toggleSorting(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  _BYTE v5[16]; // [xsp+8h] [xbp-28h] BYREF
  __int64 v6; // [xsp+18h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 376);
  if ( v2 )
  {
    HeroList::toggleSorting(v2, 0);
    v3 = *(a1 + 376);
    v4 = *(a1 + 384);
    HeroList::getSortText(v3, v5);
    (*(*v4 + 368LL))(v4, v5, 1);
    String::~String(v5);
  }
}

//----- (0000000000930B78) ----------------------------------------------------
__int64 __fastcall SuggestBrawlerPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000A45580) ----------------------------------------------------
__int64 SuggestBrawlerPopup::getCustomSort()
{
  return 2;
}

//----- (0000000000A6DEB8) ----------------------------------------------------
__int64 SuggestBrawlerPopup::hasCustomItemList()
{
  return 1;
}

//----- (0000000000A71C08) ----------------------------------------------------
__int64 SuggestBrawlerPopup::getPopupType()
{
  return 86;
}
