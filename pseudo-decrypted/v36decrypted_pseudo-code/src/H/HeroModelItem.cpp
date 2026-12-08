//
// Group: HeroModelItem
// Total functions: 10
//

//----- (00000000002D8F48) ----------------------------------------------------
void __fastcall HeroModelItem::update(_QWORD *a1, long double a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  v3 = a1[4];
  if ( v3 )
    SceneRenderer::update(v3, a2);
  v5 = a1[3];
  if ( v5 )
    SceneRenderer::update(v5, a2);
  v6 = a1[1];
  if ( v6 )
    RotateHeroButton::update(v6, *&a2);
}

//----- (00000000004150D0) ----------------------------------------------------
// Alternative name is '_ZN13HeroModelItemD1Ev'
long double __fastcall HeroModelItem::~HeroModelItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  long double result; // q0

  v2 = a1[3];
  *a1 = &off_D734C0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[4];
  a1[3] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[1];
  a1[4] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[5];
  a1[1] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 3) = 0u;
  *(a1 + 5) = 0u;
  *(a1 + 1) = 0u;
  *&result = 0u;
  return result;
}
// D734C0: using guessed type __int64 (__fastcall *off_D734C0)(HeroModelItem *__hidden this);

//----- (00000000004484A4) ----------------------------------------------------
void __fastcall HeroModelItem::setCurrentSkin(_QWORD *a1, __int64 a2, long double a3)
{
  __int64 v5; // x21
  __int64 SummonedCharacter; // x22
  __int64 v7; // x20
  _QWORD *v8; // x8
  __int64 v9; // x23
  __int64 v10; // x24
  float v11; // s9
  long double Height; // q0
  __int64 HeroSprite; // x0
  __int64 v14; // x8
  __int64 DefaultSkin; // x24
  __int64 MovieClipByName; // x0
  __int64 v17; // x23
  float v18; // s9
  long double v19; // q0
  __int64 v20; // x0
  void *Name; // x0
  _QWORD *CharacterByName; // x21
  __int64 SkinByName; // x22
  void *v24; // x0
  _QWORD *v25; // x21
  __int64 v26; // x22
  __int64 v27; // x8
  char v28; // w0
  __int64 v29; // x8
  const char *v30; // [xsp+0h] [xbp-A0h]
  _QWORD v31[2]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v32[16]; // [xsp+18h] [xbp-88h] BYREF
  _QWORD v33[2]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-68h] BYREF
  __int64 v35; // [xsp+48h] [xbp-58h]

  v35 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[2] = a2;
  v5 = *(*(a2 + 168) + 88LL);
  SummonedCharacter = LogicSkillData::getSummonedCharacter(*(v5 + 440));
  v7 = *(a1[1] + 48LL);
  v8 = a1[3];
  v9 = *(v7 + 48);
  if ( v8 )
    (*(*v8 + 8LL))(v8, a1[3]);
  v10 = a1[2];
  a1[3] = 0;
  LODWORD(v11) = COERCE_UNSIGNED_INT128(DisplayObject::getHeight(v7));
  Height = DisplayObject::getHeight(v7);
  HeroSprite = createHeroSprite(3, v5, v10, 0, v11, *&Height);
  v14 = a1[1];
  a1[3] = HeroSprite;
  RotateHeroButton::setHeroSprite(v14, HeroSprite);
  if ( SummonedCharacter && LogicCharacterData::getShowPetInHeroScreen(v5) )
  {
    DefaultSkin = *(a1[2] + 176LL);
    if ( !DefaultSkin )
      DefaultSkin = LogicCharacterData::getDefaultSkin(SummonedCharacter);
    MovieClipByName = MovieClip::getMovieClipByName(v9, "pet_area");
    if ( *(*(a1[2] + 168LL) + 453LL) )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      SceneRenderer::addCharacter(
        a1[3],
        SummonedCharacter,
        DefaultSkin,
        2,
        **(a1[3] + 160LL),
        0,
        0,
        1,
        0.0,
        0.0,
        0.0,
        0.0);
      SceneCharacter::setScale(*(*(a1[3] + 160LL) + 24LL), 3);
    }
    else
    {
      v17 = MovieClipByName;
      if ( MovieClipByName )
      {
        LODWORD(v18) = COERCE_UNSIGNED_INT128(DisplayObject::getWidth(MovieClipByName));
        v19 = DisplayObject::getHeight(v17);
        v20 = createHeroSprite(3, SummonedCharacter, DefaultSkin, 0, v18, *&v19);
        a1[4] = v20;
        SceneRenderer::setDefaultAnimation(v20, 9, a3);
        SceneRenderer::changeAnimationTo(a1[4], 8, 9, -1.0);
        Sprite::addChild(v17, a1[4]);
      }
    }
  }
  Name = LogicData::getName(v5);
  if ( String::equals(Name, "BeeSniper") )
  {
    String::String(v34, "Bee");
    CharacterByName = LogicDataTables::getCharacterByName(v34, 0);
    String::~String(v34);
    LogicData::getName(a1[2]);
    String::format(v33, "%sAddonBee", v30);
    SkinByName = LogicDataTables::getSkinByName(v33, 0);
    String::~String(v33);
    if ( !SkinByName )
      SkinByName = LogicCharacterData::getDefaultSkin(CharacterByName);
    SceneRenderer::addCharacter(a1[3], CharacterByName, SkinByName, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    v24 = LogicData::getName(v5);
    if ( !String::equals(v24, "Controller") )
      goto LABEL_24;
    String::String(v32, "ControllerAddon");
    v25 = LogicDataTables::getCharacterByName(v32, 0);
    String::~String(v32);
    LogicData::getName(a1[2]);
    String::format(v31, "%sAddon", v30);
    v26 = LogicDataTables::getSkinByName(v31, 0);
    String::~String(v31);
    if ( !v26 )
      v26 = LogicCharacterData::getDefaultSkin(v25);
    SceneRenderer::addCharacter(a1[3], v25, v26, 2, 0, 0, 0, 1, 0.0, 0.0, 0.0, 0.0);
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  SceneCharacter::setScale(*(*(a1[3] + 160LL) + 24LL), 3);
LABEL_24:
  SceneRenderer::setDefaultAnimation(a1[3], 9, a3);
  SceneRenderer::changeAnimationTo(a1[3], 8, 9, -1.0);
  Sprite::addChildAt(v7, a1[3], 0);
  v27 = a1[5];
  if ( v27 )
  {
    v28 = EntryInfo::setupSkinInfoIcon(*(v27 + 96), a1[2], a1[6]);
    v29 = a1[5];
    *(v29 + 8) = v28 & 1;
    *(v29 + 64) = v28 & 1;
  }
}
// 4486D4: variable 'v30' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005F48BC) ----------------------------------------------------
// Alternative name is '_ZN13HeroModelItemC1EPK13LogicSkinDataP9MovieClipf'
void __fastcall HeroModelItem::HeroModelItem(__int64 a1, __int64 a2, __int64 a3, long double a4)
{
  __int64 MovieClipByName; // x22
  const char *v9; // x23
  const char *v10; // x1
  __int64 v11; // x0
  __int64 v12; // x0
  int v13; // w24
  __int64 v14; // x23
  __int64 v15; // x25
  __int64 v16; // x0
  int v17; // w23
  __int64 v18; // x22
  __int64 v19; // x24

  *a1 = &off_D734C0;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 16) = a2;
  if ( LogicSkillData::getSummonedCharacter(*(*(*(a2 + 168) + 88LL) + 440LL)) && !*(*(*(a1 + 16) + 168LL) + 453LL) )
  {
    MovieClipByName = MovieClip::getMovieClipByName(a3, "hero_pet_area");
    v9 = "hero_area";
    v10 = "hero_shadow";
  }
  else
  {
    MovieClipByName = MovieClip::getMovieClipByName(a3, "hero_area");
    MovieClip::setChildVisible(a3, "pet_shadow", 0);
    MovieClip::setChildVisible(a3, "hero_pet_shadow", 0);
    v9 = "hero_pet_area";
    v10 = "pet_area";
  }
  MovieClip::setChildVisible(a3, v10, 0);
  MovieClip::setChildVisible(a3, v9, 0);
  v11 = MovieClip::getMovieClipByName(a3, "glow");
  if ( v11 )
    *(v11 + 64) = 0;
  v12 = MovieClip::getMovieClipByName(MovieClipByName, "hero_rotate");
  v13 = *(v12 + 56);
  v14 = v12;
  v15 = ___Znwm(0x188u);
  RotateHeroButton::RotateHeroButton(v15, v14);
  *(a1 + 8) = v15;
  CustomButton::setButtonListener(v15, a1);
  Sprite::addChildAt(MovieClipByName, *(a1 + 8), v13);
  v16 = MovieClip::getMovieClipByName(a3, "skin_source_icon");
  if ( v16 )
  {
    v17 = *(v16 + 56);
    v18 = v16;
    v19 = ___Znwm(0x150u);
    GameButton::GameButton(v19);
    *(a1 + 40) = v19;
    (*(*v19 + 296LL))(v19, v18, 1);
    CustomButton::setButtonListener(*(a1 + 40), a1);
    Sprite::addChildAt(a3, *(a1 + 40), v17);
  }
  HeroModelItem::setCurrentSkin(a1, a2, a4);
}
// D734C0: using guessed type __int64 (__fastcall *off_D734C0)(HeroModelItem *__hidden this);

//----- (0000000000748068) ----------------------------------------------------
void __fastcall HeroModelItem::playSignatureSound(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 UnlockSound; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  int UnlockSoundIndex; // w0
  float v9; // s2
  int v10; // w2
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x20
  __int64 v14; // x21
  int v15; // w0

  if ( LogicSkinConfData::getUnlockSound(*(a1 + 168)) )
  {
    v4 = SoundManager::sm_pInstance;
    UnlockSound = LogicSkinConfData::getUnlockSound(*(a1 + 168));
    v6 = *(a1 + 168);
    v7 = UnlockSound;
    UnlockSoundIndex = LogicSkinConfData::getUnlockSoundIndex(v6);
    v9 = 1.0;
    v10 = UnlockSoundIndex;
    v11 = v4;
    v12 = v7;
LABEL_3:
    SoundManager::playSound(v11, v12, v10, -1, a2, 0.0, v9);
    return;
  }
  if ( !LogicSkinConfData::getUltiSound(*(a1 + 168)) && LogicCharacterData::getUnlockSound(*(*(a1 + 168) + 88LL), a1) )
  {
    v13 = SoundManager::sm_pInstance;
    v14 = LogicCharacterData::getUnlockSound(*(*(a1 + 168) + 88LL), a1);
    v15 = LogicCharacterData::getUnlockSoundIndex(*(*(a1 + 168) + 88LL), a1);
    v9 = 1.0;
    v10 = v15;
    v11 = v13;
    v12 = v14;
    goto LABEL_3;
  }
  HeroModelItem::playRandomSound(a1, a2);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000075920C) ----------------------------------------------------
void __fastcall HeroModelItem::~HeroModelItem(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = a1[3];
  *a1 = &off_D734C0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[4];
  a1[3] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[1];
  a1[4] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[5];
  a1[1] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  ___ZdlPv(a1);
}
// D734C0: using guessed type __int64 (__fastcall *off_D734C0)(HeroModelItem *__hidden this);

//----- (00000000007C3960) ----------------------------------------------------
void __fastcall HeroModelItem::playIntroSingleItemOfferConfirmation(__int64 a1)
{
  HeroModelItem::playRandomSound(*(a1 + 16), 1.0);
}

//----- (000000000089A5F8) ----------------------------------------------------
void __fastcall HeroModelItem::playRandomSound(__int64 a1, float a2)
{
  __int64 v3; // x21
  __int64 UltiSound; // x0
  __int64 v6; // x22
  __int64 *v7; // x19
  __int64 *v8; // x27
  __int64 StartSound; // x0
  __int64 v10; // x22
  __int64 *v11; // x26
  signed __int64 v12; // x23
  __int64 v13; // x26
  unsigned __int64 v14; // x27
  char *v15; // x24
  __int64 *v16; // x26
  __int64 KillCelebrationSound; // x0
  __int64 v18; // x20
  signed __int64 v19; // x22
  unsigned __int64 v20; // x24
  int v21; // w0
  __int64 v22; // x21
  int v23; // w20
  char *v24; // x0
  char *v25; // x23
  char isPlayingSoundOfTypes; // w21
  unsigned __int64 v27; // x8
  signed __int64 v28; // x21
  __int64 v29; // x23
  unsigned __int64 v30; // x8
  char *v31; // x22
  __int64 *v32; // x26
  char *v33; // x26
  void *v34; // [xsp+8h] [xbp-68h] BYREF
  void *v35; // [xsp+10h] [xbp-60h]
  char *v36; // [xsp+18h] [xbp-58h]

  v3 = *(*(a1 + 168) + 88LL);
  *(SoundManager::sm_pInstance + 208) = 0;
  UltiSound = LogicCharacterData::getUltiSound(v3, a1);
  if ( UltiSound )
  {
    v6 = UltiSound;
    v7 = ___Znwm(8u);
    *v7 = v6;
    v8 = v7 + 1;
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  StartSound = LogicCharacterData::getStartSound(v3, a1);
  if ( !StartSound )
  {
    v11 = v8;
    goto LABEL_22;
  }
  v10 = StartSound;
  v12 = v8 - v7;
  v13 = v8 - v7;
  if ( (v13 + 1) >> 61 )
LABEL_40:
    __abort();
  if ( (v12 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v14 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    if ( v12 >> 2 >= (v13 + 1) )
      v14 = v12 >> 2;
    else
      v14 = v13 + 1;
    if ( !v14 )
    {
      v15 = 0;
      goto LABEL_17;
    }
    if ( v14 >> 61 )
      goto LABEL_40;
  }
  v15 = ___Znwm(8 * v14);
LABEL_17:
  v16 = &v15[8 * v13];
  v8 = &v15[8 * v14];
  *v16 = v10;
  v11 = v16 + 1;
  if ( v12 >= 1 )
    __memcpy(v15, v7, v12);
  if ( v7 )
    ___ZdlPv(v7);
  v7 = v15;
LABEL_22:
  KillCelebrationSound = LogicCharacterData::getKillCelebrationSound(v3, a1);
  if ( !KillCelebrationSound )
    goto LABEL_25;
  v18 = KillCelebrationSound;
  if ( v11 == v8 )
  {
    v28 = v11 - v7;
    v29 = v11 - v7;
    v30 = v29 + 1;
    if ( (v29 + 1) >> 61 )
      goto LABEL_40;
    if ( (v8 - v7) > 0xFFFFFFFFFFFFFFELL )
    {
      v30 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v8 - v7) >> 2 >= v30 )
        v30 = (v8 - v7) >> 2;
      if ( !v30 )
      {
        v31 = 0;
LABEL_43:
        v32 = &v31[8 * v29];
        *v32 = v18;
        v33 = (v32 + 1);
        if ( v28 >= 1 )
          __memcpy(v31, v7, v28);
        if ( v7 )
          ___ZdlPv(v7);
        v7 = v31;
        v19 = v33 - v31;
        if ( !v19 )
          goto LABEL_48;
        goto LABEL_26;
      }
      if ( v30 >> 61 )
        goto LABEL_40;
    }
    v31 = ___Znwm(8 * v30);
    goto LABEL_43;
  }
  *v11++ = KillCelebrationSound;
LABEL_25:
  v19 = v11 - v7;
  if ( v11 == v7 )
    goto LABEL_48;
LABEL_26:
  v20 = v19 >> 3;
  v21 = __rand();
  v22 = SoundManager::sm_pInstance;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( (v19 >> 3) >> 61 )
    goto LABEL_40;
  v23 = v21;
  v24 = ___Znwm(v19);
  v25 = v24;
  v35 = v24;
  v36 = &v24[8 * v20];
  v34 = v24;
  if ( v19 >= 1 )
  {
    __memcpy(v24, v7, v19);
    v25 += v19;
  }
  v35 = v25;
  isPlayingSoundOfTypes = SoundManager::isPlayingSoundOfTypes(v22, &v34);
  if ( v34 )
  {
    v35 = v34;
    ___ZdlPv(v34);
  }
  if ( (isPlayingSoundOfTypes & 1) == 0 )
  {
    v27 = (v23 % v20);
    if ( v20 <= v27 )
      goto LABEL_40;
    SoundManager::playSound(SoundManager::sm_pInstance, v7[v27], -1, -1, a2, 0.0, 1.0);
  }
LABEL_48:
  *(SoundManager::sm_pInstance + 208) = 1;
  if ( v7 )
    ___ZdlPv(v7);
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000008BD0E4) ----------------------------------------------------
void __fastcall HeroModelItem::buttonClicked(__int64 *a1, __int64 a2)
{
  if ( a1[5] == a2 )
    EntryInfo::displaySkinInfoForData(a2, a1[2], a1[6]);
  else
    HeroModelItem::playRandomSound(a1[2], 1.0);
}

//----- (000000000091BDC4) ----------------------------------------------------
void *HeroModelItem::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'HeroModelItem::getAnalyticsName(void)::NAME);
  if ( (v0 & 1) == 0 && ____cxa_guard_acquire(&`guard variable for'HeroModelItem::getAnalyticsName(void)::NAME) )
  {
    String::String(&HeroModelItem::getAnalyticsName(void)const::NAME, "hero_model");
    ____cxa_atexit(String::~String, &HeroModelItem::getAnalyticsName(void)const::NAME, &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'HeroModelItem::getAnalyticsName(void)::NAME);
  }
  return &HeroModelItem::getAnalyticsName(void)const::NAME;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F3188: using guessed type char `guard variable for'HeroModelItem::getAnalyticsName(void)::NAME;
