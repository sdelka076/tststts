//
// Group: AllianceWarPopup
// Total functions: 16
//

//----- (00000000002276B0) ----------------------------------------------------
__int64 __fastcall AllianceWarPopup::backButtonPressed(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (00000000002B8BD0) ----------------------------------------------------
void __fastcall AllianceWarPopup::initFactions(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x20
  __int64 v4; // x25
  int v5; // w26
  char *v6; // x23
  char *v7; // x28
  __int64 *v8; // x8
  __int64 MovieClip; // x22
  float v10; // s1
  float v11; // s10
  long double Width; // q0
  __int64 v13; // x0
  __int64 v14; // x20
  int v15; // w27
  int v16; // w21
  __int64 v17; // x0
  char *v18; // x24
  char *v19; // x28
  unsigned __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x9
  unsigned __int64 v23; // x23
  __int64 v24; // x11
  int v25; // w9
  _QWORD *v26; // x10
  __int64 v27; // x9
  bool v28; // cc
  __int64 v29; // x10
  _OWORD *v30; // x14
  __int64 *v31; // x13
  __int128 *v32; // x8
  __int64 v33; // x15
  __int128 v34; // q0
  __int128 v35; // q1
  __int64 v36; // t1
  _BYTE v37[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v38[16]; // [xsp+18h] [xbp-88h] BYREF
  __int64 v39; // [xsp+28h] [xbp-78h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 384) = v2;
  v3 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v3 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v3);
    AllianceManager::sm_pInstance = v3;
  }
  v4 = *(v3 + 168);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    v6 = "sc/ui.sc";
    v7 = "faction_entry";
    while ( 1 )
    {
      String::String(v38, v6);
      String::String(v37, v7);
      MovieClip = HomeScreen::getMovieClip(v38, v37);
      String::~String(v37);
      String::~String(v38);
      v10 = 0.1;
      if ( *(Stage::sm_pInstance + 324) != 0.0 )
        v10 = *(Stage::sm_pInstance + 324);
      v11 = (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v10));
      Width = DisplayObject::getWidth(MovieClip);
      DisplayObject::setPixelSnappedXY(MovieClip, (*&Width - v11) * 0.5, (v5 * 30.0) + 85.0);
      v13 = GUIContainer::getMovieClip(a1);
      Sprite::addChild(v13, MovieClip);
      v14 = *(a1 + 384);
      v15 = *(v14 + 12);
      if ( v15 != *(v14 + 8) )
        goto LABEL_6;
      v16 = 2 * v15 ? 2 * v15 : 5;
      if ( v15 >= v16 )
        goto LABEL_6;
      v17 = v16 >> 61 ? -1LL : 8LL * v16;
      v18 = v7;
      v19 = v6;
      v20 = ___Znam(v17);
      v21 = *v14;
      v22 = (v15 - 1);
      v23 = v20;
      if ( v15 >= 1 )
        break;
LABEL_27:
      if ( v21 )
      {
        ___ZdaPv(v21);
        v15 = *(v14 + 12);
      }
      *v14 = v23;
      v6 = v19;
      v7 = v18;
      *(v14 + 8) = v16;
LABEL_6:
      v8 = *v14;
      *(v14 + 12) = v15 + 1;
      ++v5;
      v8[v15] = MovieClip;
      if ( v5 >= *(v4 + 12) )
        return;
    }
    v24 = v22 + 1;
    if ( (v22 + 1) >= 4 )
    {
      v27 = v22;
      if ( v20 >= &v21[v27 + 1] || (v28 = v20 + v27 * 8 + 8 > v21, v25 = v15, v26 = v20, !v28) )
      {
        v29 = v24 & 0x1FFFFFFFCLL;
        v30 = (v20 + 16);
        v25 = v15 - (v24 & 0xFFFFFFFC);
        v31 = &v21[v29];
        v26 = (v20 + v29 * 8);
        v32 = (v21 + 2);
        v33 = v24 & 0x1FFFFFFFCLL;
        do
        {
          v34 = *(v32 - 1);
          v35 = *v32;
          v33 -= 4;
          v32 += 2;
          *(v30 - 1) = v34;
          *v30 = v35;
          v30 += 2;
        }
        while ( v33 );
        v21 = v31;
        if ( v24 == (v24 & 0x1FFFFFFFCLL) )
          goto LABEL_26;
      }
    }
    else
    {
      v25 = v15;
      v26 = v20;
    }
    do
    {
      v36 = *v21++;
      --v25;
      *v26++ = v36;
    }
    while ( v25 > 0 );
LABEL_26:
    v21 = *v14;
    goto LABEL_27;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000002E7578) ----------------------------------------------------
void __fastcall AllianceWarPopup::destroyItems(__int64 a1)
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

//----- (00000000003F3364) ----------------------------------------------------
void __fastcall AllianceWarPopup::addItem(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x22
  int v6; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x21
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 *v26; // x8

  v4 = ___Znwm(0x180u);
  WarNode::WarNode(v4, a1, a2);
  v5 = *(a1 + 376);
  v6 = *(v5 + 12);
  if ( v6 != *(v5 + 8) )
    goto LABEL_22;
  v7 = 2 * v6 ? 2 * v6 : 5;
  if ( v6 >= v7 )
    goto LABEL_22;
  if ( v7 >> 61 )
    v8 = -1;
  else
    v8 = 8LL * v7;
  v9 = ___Znam(v8);
  v10 = *v5;
  v11 = (v6 - 1);
  v12 = v9;
  if ( v6 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v6, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v6 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = v6;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_18:
    v10 = *v5;
  }
  if ( v10 )
  {
    ___ZdaPv(v10);
    v6 = *(v5 + 12);
  }
  *v5 = v12;
  *(v5 + 8) = v7;
LABEL_22:
  v26 = *v5;
  *(v5 + 12) = v6 + 1;
  v26[v6] = v4;
  ListContainer::addEntry(*(a1 + 368), v4);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004149C0) ----------------------------------------------------
// Alternative name is '_ZN16AllianceWarPopupC1Ev'
void __fastcall AllianceWarPopup::AllianceWarPopup(__int64 a1)
{
  float v2; // s1
  __int64 TextFieldByName; // x21
  void *String; // x0
  __int64 v5; // x21
  __int64 MovieClip; // x22
  _DWORD v7[4]; // [xsp+8h] [xbp-A8h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-98h] BYREF
  _DWORD v9[4]; // [xsp+28h] [xbp-88h] BYREF
  _BYTE v10[16]; // [xsp+38h] [xbp-78h] BYREF
  _BYTE v11[16]; // [xsp+48h] [xbp-68h] BYREF
  _BYTE v12[16]; // [xsp+58h] [xbp-58h] BYREF
  _BYTE v13[16]; // [xsp+68h] [xbp-48h] BYREF
  __int64 v14; // [xsp+78h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v13, "skins_popup");
  String::String(v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6740);
  String::String(v11, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6740);
  String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6740);
  GenericPopup::GenericPopup(a1, v13, 1, 0, v12, v11, v10);
  String::~String(v10);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
  *a1 = off_D6C5F0;
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  *(a1 + 96) = &off_D6C860;
  v2 = 0.1;
  if ( *(Stage::sm_pInstance + 324) != 0.0 )
    v2 = *(Stage::sm_pInstance + 324);
  DisplayObject::setX(
    a1,
    (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v2)) * 0.5);
  (*(*a1 + 584LL))(a1);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 208), "title_txt");
  String = StringTable::getString("TID_ALLIANCE_WAR_TITLE");
  TextField::setText(TextFieldByName, String);
  v5 = ___Znwm(0x58u);
  MovieClip = GUIContainer::getMovieClip(a1);
  String::String(v9, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6740);
  String::String(v8, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6740);
  String::String(v7, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6740);
  ListContainer::ListContainer(v5, MovieClip, 3, 3, 1, v9, v8, v7);
  *(a1 + 368) = v5;
  String::~String(v7);
  String::~String(v8);
  String::~String(v9);
  AllianceWarPopup::initMap(a1);
  AllianceWarPopup::initFactions(a1);
  AllianceWarPopup::refreshFactions(a1);
}
// D6C5F0: using guessed type void (__fastcall *off_D6C5F0[2])(AllianceWarPopup *__hidden this);
// D6C860: using guessed type __int64 (__fastcall *off_D6C860)(GUIContainer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000443CEC) ----------------------------------------------------
__int64 __fastcall AllianceWarPopup::update(__int64 a1, long double a2)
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
      result = (*(**(*v5 + 8 * v6) + 376LL))(*(*v5 + 8 * v6), a2);
      v5 = *(a1 + 376);
      ++v6;
    }
    while ( v6 < *(v5 + 12) );
  }
  return result;
}

//----- (000000000044F934) ----------------------------------------------------
__int64 __fastcall AllianceWarPopup::initMap(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x21

  v2 = ___Znwm(0x10u);
  *v2 = 0;
  v2[1] = 0;
  *(a1 + 376) = v2;
  v3 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v3 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v3);
    AllianceManager::sm_pInstance = v3;
  }
  v4 = *(v3 + 160);
  if ( *(v4 + 12) >= 1 )
  {
    v5 = 0;
    do
      AllianceWarPopup::addItem(a1, *(*v4 + 8 * v5++));
    while ( v5 < *(v4 + 12) );
  }
  ListContainer::populateList(*(a1 + 368));
  return ListContainer::refreshBounds(*(a1 + 368), 100.0);
}
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (0000000000452134) ----------------------------------------------------
// Alternative name is '_ZN16AllianceWarPopupD1Ev'
double __fastcall AllianceWarPopup::~AllianceWarPopup(__int64 a1)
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
  *a1 = off_D6C5F0;
  *(a1 + 96) = &off_D6C860;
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
  *(a1 + 368) = 0u;
  *(a1 + 384) = 0u;
  return GenericPopup::~GenericPopup(a1);
}
// D6C5F0: using guessed type void (__fastcall *off_D6C5F0[2])(AllianceWarPopup *__hidden this);
// D6C860: using guessed type __int64 (__fastcall *off_D6C860)(GUIContainer *__hidden this);

//----- (0000000000594FE4) ----------------------------------------------------
void __fastcall AllianceWarPopup::~AllianceWarPopup(void *a1)
{
  AllianceWarPopup::~AllianceWarPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000005D1988) ----------------------------------------------------
void __fastcall AllianceWarPopup::refreshFactions(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x27
  __int64 v4; // x28
  _DWORD *v5; // x26
  __int64 v6; // x24
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x25
  __int64 v9; // x25
  __int64 v10; // x25
  __int64 v11; // x25
  __int64 v12; // x25
  __int64 v13; // x25
  __int64 v14; // x25
  __int64 v15; // x25
  __int64 v16; // x25
  __int64 v17; // x24
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-80h]
  int v19; // [xsp+0h] [xbp-80h]
  int v20; // [xsp+0h] [xbp-80h]
  int v21; // [xsp+0h] [xbp-80h]
  int v22; // [xsp+0h] [xbp-80h]
  int v23; // [xsp+0h] [xbp-80h]
  int v24; // [xsp+0h] [xbp-80h]
  int v25; // [xsp+0h] [xbp-80h]
  int v26; // [xsp+0h] [xbp-80h]
  int v27; // [xsp+0h] [xbp-80h]
  _QWORD v28[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v29[3]; // [xsp+18h] [xbp-68h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v29[2] = *(StatusReg + 40);
  v2 = AllianceManager::sm_pInstance;
  if ( !AllianceManager::sm_pInstance )
  {
    v2 = ___Znwm(0xB0u);
    AllianceManager::AllianceManager(v2);
    AllianceManager::sm_pInstance = v2;
  }
  v3 = *(v2 + 168);
  if ( *(v3 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*v3 + 8 * v4);
      v6 = *(**(a1 + 384) + 8 * v4);
      MovieClipByName = MovieClip::getMovieClipByName(v6, "vps");
      TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
      String::format(v29, "%i", StatusReg);
      TextField::setText(TextFieldByName, v29);
      String::~String(v29);
      String::format(v28, "fac_%i", v19);
      v9 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v9 )
        *(v9 + 8) = *v5 == 1;
      String::format(v28, "fac_%i", v20);
      v10 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v10 )
        *(v10 + 8) = *v5 == 2;
      String::format(v28, "fac_%i", v21);
      v11 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v11 )
        *(v11 + 8) = *v5 == 3;
      String::format(v28, "fac_%i", v22);
      v12 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v12 )
        *(v12 + 8) = *v5 == 4;
      String::format(v28, "fac_%i", v23);
      v13 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v13 )
        *(v13 + 8) = *v5 == 5;
      String::format(v28, "fac_%i", v24);
      v14 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v14 )
        *(v14 + 8) = *v5 == 6;
      String::format(v28, "fac_%i", v25);
      v15 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v15 )
        *(v15 + 8) = *v5 == 7;
      String::format(v28, "fac_%i", v26);
      v16 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v16 )
        *(v16 + 8) = *v5 == 8;
      String::format(v28, "fac_%i", v27);
      v17 = MovieClip::getMovieClipByName(v6, v28);
      String::~String(v28);
      if ( v17 )
        *(v17 + 8) = *v5 == 9;
      ++v4;
    }
    while ( v4 < *(v3 + 12) );
  }
}
// 5D1A60: variable 'StatusReg' is possibly undefined
// 5D1A84: variable 'v19' is possibly undefined
// 5D1AC0: variable 'v20' is possibly undefined
// 5D1AFC: variable 'v21' is possibly undefined
// 5D1B38: variable 'v22' is possibly undefined
// 5D1B74: variable 'v23' is possibly undefined
// 5D1BB0: variable 'v24' is possibly undefined
// 5D1BEC: variable 'v25' is possibly undefined
// 5D1C28: variable 'v26' is possibly undefined
// 5D1C64: variable 'v27' is possibly undefined
// 11F6738: using guessed type __int64 AllianceManager::sm_pInstance;

//----- (00000000008A0770) ----------------------------------------------------
__int64 __fastcall AllianceWarPopup::removeItem(__int64 result, _DWORD *a2)
{
  __int64 v2; // x11
  __int64 v3; // x8
  int v4; // w12
  __int64 v5; // x9
  __int64 v6; // x10
  unsigned int i; // w13
  _DWORD *v8; // x19
  int v9; // w11
  unsigned __int64 v10; // x14
  __int64 v11; // x8
  __int64 v12; // x16
  _OWORD *v13; // x13
  unsigned __int64 v14; // x15
  int v15; // w11
  __int64 v16; // x9
  __int128 v17; // q1
  _QWORD *v18; // x8

  v2 = *(result + 376);
  v3 = *(v2 + 12);
  if ( v3 >= 1 )
  {
    v4 = v3 - 2;
    v5 = 0;
    v6 = -*v2;
    for ( i = v3 - 2; ; --i )
    {
      v8 = *(*v2 + 8 * v5);
      if ( v8[84] == *a2 )
        break;
      ++v5;
      v6 -= 8;
      if ( v5 >= v3 )
        return result;
    }
    *(v2 + 12) = v3 - 1;
    if ( v3 - 1 <= v5 )
      goto LABEL_15;
    v9 = v3 - 1 - v5;
    if ( v9 < 1 )
      goto LABEL_15;
    v10 = (v3 - v5 - 2) + 1LL;
    if ( v10 > 3 )
    {
      v12 = i;
      v13 = (16 - v6);
      v14 = (v12 + 1) >> 2;
      v15 = ~(4 * v14) + v3;
      v11 = 32 * v14 - v6;
      v9 = v15 - v5;
      v16 = ((v4 - v5) + 1LL) & 0x1FFFFFFFCLL;
      do
      {
        v17 = *(v13 + 8);
        v16 -= 4;
        *(v13 - 1) = *(v13 - 8);
        *v13 = v17;
        v13 += 2;
      }
      while ( v16 );
      if ( v10 == (v10 & 0x1FFFFFFFCLL) )
        goto LABEL_15;
    }
    else
    {
      v11 = -v6;
    }
    v18 = (v11 + 8);
    do
    {
      --v9;
      *(v18 - 1) = *v18;
      ++v18;
    }
    while ( v9 > 0 );
LABEL_15:
    result = ListContainer::removeEntry(*(result + 368), v8);
    if ( v8 )
      return (*(*v8 + 8LL))(v8);
  }
  return result;
}

//----- (00000000008B5A8C) ----------------------------------------------------
_QWORD *__fastcall AllianceWarPopup::buttonClicked(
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
// 8B5AD4: variable 'v43' is possibly undefined
// 8B5AD4: variable 'v44' is possibly undefined
// 8B5AD4: variable 'v45' is possibly undefined
// 8B5AD4: variable 'v46' is possibly undefined
// 8B5AD4: variable 'v47' is possibly undefined
// 8B5AD4: variable 'v48' is possibly undefined

//----- (00000000008F6AF4) ----------------------------------------------------
void __fastcall AllianceWarPopup::refreshItem(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // x11
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x9
  int v8; // w13
  _DWORD *v9; // x21
  int v10; // w11
  unsigned __int64 v11; // x15
  __int64 v12; // x12
  __int64 v13; // x8
  _OWORD *v14; // x9
  __int128 v15; // q1
  _QWORD *v16; // x8

  v2 = *(a1 + 376);
  v5 = *(v2 + 3);
  if ( v5 >= 1 )
  {
    v6 = *v2;
    v7 = 0;
    v8 = v5 - 2;
    while ( 1 )
    {
      v9 = *(v6 + 8 * v7);
      if ( v9[84] == *a2 )
        break;
      ++v7;
      --v8;
      if ( v5 == v7 )
        goto LABEL_16;
    }
    *(v2 + 3) = v5 - 1;
    if ( v5 - 1 > v7 )
    {
      v10 = v5 - 1 - v7;
      if ( v10 >= 1 )
      {
        v11 = (v5 - v7 - 2) + 1LL;
        v12 = v6 + 8LL * v7;
        if ( v11 <= 3 )
          goto LABEL_12;
        v12 += 8 * (v11 & 0x1FFFFFFFCLL);
        v10 = (~(v8 + 1) | 3) + v5 - v7;
        v13 = ((v5 - 2 - v7) + 1LL) & 0x1FFFFFFFCLL;
        v14 = (v6 + 8LL * v7 + 16);
        do
        {
          v15 = *(v14 + 8);
          v13 -= 4;
          *(v14 - 1) = *(v14 - 8);
          *v14 = v15;
          v14 += 2;
        }
        while ( v13 );
        if ( v11 != (v11 & 0x1FFFFFFFCLL) )
        {
LABEL_12:
          v16 = (v12 + 8);
          do
          {
            --v10;
            *(v16 - 1) = *v16;
            ++v16;
          }
          while ( v10 > 0 );
        }
      }
    }
    ListContainer::removeEntry(*(a1 + 368), v9);
    if ( v9 )
      (*(*v9 + 8LL))(v9);
  }
LABEL_16:
  AllianceWarPopup::addItem(a1, a2);
}

//----- (00000000009623D0) ----------------------------------------------------
void __fastcall AllianceWarPopup::afterMapChange(__int64 a1)
{
  ListContainer::populateList(*(a1 + 368));
  ListContainer::refreshBounds(*(a1 + 368), 100.0);
  AllianceWarPopup::refreshFactions(a1);
}

//----- (00000000009A5D7C) ----------------------------------------------------
__int64 AllianceWarPopup::showResourceHUD()
{
  return 0;
}

//----- (0000000000A0DA04) ----------------------------------------------------
__int64 AllianceWarPopup::getPopupType()
{
  return 76;
}
