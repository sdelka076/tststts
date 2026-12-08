//
// Group: EnvironmentRenderer
// Total functions: 51
//

//----- (00000000001C9D14) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::getTile(__int64 a1, int a2, int a3)
{
  __int64 v3; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = *(*(a1 + 424) + 8LL * (a2 + *(a1 + 104) * a3));
  if ( v3 )
    return *(*v3 + 152LL);
  else
    return 0;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000001C9D4C) ----------------------------------------------------
void __fastcall EnvironmentRenderer::renderSprites(__int64 a1, long double a2)
{
  int *EffectManager; // x0
  _QWORD **v5; // x22
  _QWORD **i; // x23
  __int64 Instance; // x0
  __int64 v8; // x0
  __int64 *v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 *v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 *v15; // x0
  __int64 shouldRenderIndicators; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 *v19; // x0
  __int64 v20; // x8
  __int64 *v21; // x10
  __int64 *v22; // x8
  __int64 *v23; // x20
  float TileZ; // s0
  float32x2_t *v25; // x0
  float v26; // s2
  float TileY; // [xsp+0h] [xbp-120h]
  float TileX; // [xsp+10h] [xbp-110h]
  __int64 v29; // [xsp+28h] [xbp-F8h] BYREF
  int v30; // [xsp+30h] [xbp-F0h]
  __int64 v31; // [xsp+38h] [xbp-E8h] BYREF
  int v32; // [xsp+40h] [xbp-E0h]
  _QWORD *v33; // [xsp+48h] [xbp-D8h] BYREF
  __int64 v34; // [xsp+50h] [xbp-D0h] BYREF
  int v35; // [xsp+58h] [xbp-C8h]
  __int64 v36; // [xsp+60h] [xbp-C0h] BYREF
  int v37; // [xsp+68h] [xbp-B8h]
  _QWORD *v38; // [xsp+70h] [xbp-B0h] BYREF
  __int64 v39; // [xsp+78h] [xbp-A8h] BYREF
  int v40; // [xsp+80h] [xbp-A0h]
  __int64 v41; // [xsp+88h] [xbp-98h] BYREF
  int v42; // [xsp+90h] [xbp-90h]
  _QWORD *v43; // [xsp+98h] [xbp-88h] BYREF
  __int64 v44; // [xsp+A0h] [xbp-80h] BYREF
  float v45; // [xsp+A8h] [xbp-78h]
  int v46; // [xsp+B0h] [xbp-70h] BYREF
  float v47[3]; // [xsp+B4h] [xbp-6Ch]
  _QWORD *v48; // [xsp+C0h] [xbp-60h] BYREF
  __int64 v49; // [xsp+C8h] [xbp-58h] BYREF
  float v50; // [xsp+D0h] [xbp-50h]
  __int64 v51; // [xsp+D8h] [xbp-48h]

  v51 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  EffectManager = RenderSystem::getEffectManager(*(a1 + 96));
  EffectManager::updateFlyParticles(EffectManager, a2);
  v5 = *(a1 + 608);
  for ( i = *(a1 + 616); i != v5; v5 += 2 )
  {
    if ( *(*v5 + 8) )
    {
      v20 = *(a1 + 864);
      v21 = (v20 + 264);
      v22 = (v20 + 288);
      if ( *(v5 + 12) )
        v23 = v21;
      else
        v23 = v22;
      TileX = GameObjectSprite::getTileX(*v5);
      TileY = GameObjectSprite::getTileY(*v5);
      TileZ = GameObjectSprite::getTileZ(*v5);
      v25 = *(a1 + 864);
      v26 = v25[40].n64_f32[0];
      v49 = vmul_f32(v25[39], __PAIR64__(LODWORD(TileY), LODWORD(TileX))).n64_i64[0];
      v50 = v26 * TileZ;
      wendelstein::renderSprite(v25, *v5, &v49, v23, *(v5 + 2), a2);
    }
  }
  if ( BattleScreen::getInstance() )
  {
    Instance = BattleScreen::getInstance();
    if ( (BattleScreen::shouldRenderIndicators(Instance) & 1) != 0 )
    {
      v48 = 0;
      *v47 = 0;
      v46 = 0;
      v8 = BattleScreen::getInstance();
      BattleScreen::getWeaponRangeIndicator(v8, &v48, &v46);
      if ( v48 )
      {
        if ( *(v48 + 8) )
        {
          v9 = *(a1 + 864);
          *(&v44 + 1) = -v47[0];
          LODWORD(v44) = v46;
          v45 = v47[1];
          wendelstein::renderSprite(v9, v48, &v44, v9 + 33, 5, a2);
        }
      }
    }
  }
  if ( BattleScreen::getInstance() )
  {
    v10 = BattleScreen::getInstance();
    if ( (BattleScreen::shouldRenderIndicators(v10) & 1) != 0 )
    {
      v43 = 0;
      v42 = 0;
      v41 = 0;
      v11 = BattleScreen::getInstance();
      BattleScreen::getSpecialSkillIndicator(v11, &v43, &v41);
      if ( v43 )
      {
        if ( *(v43 + 8) )
        {
          v12 = *(a1 + 864);
          *(&v39 + 1) = -*(&v41 + 1);
          LODWORD(v39) = v41;
          v40 = v42;
          wendelstein::renderSprite(v12, v43, &v39, v12 + 33, 5, a2);
        }
      }
    }
  }
  if ( BattleScreen::getInstance() )
  {
    v13 = BattleScreen::getInstance();
    if ( (BattleScreen::shouldRenderIndicators(v13) & 1) != 0 )
    {
      v38 = 0;
      v37 = 0;
      v36 = 0;
      v14 = BattleScreen::getInstance();
      BattleScreen::getSpecialSkillIndicator2(v14, &v38, &v36);
      if ( v38 )
      {
        if ( *(v38 + 8) )
        {
          v15 = *(a1 + 864);
          *(&v34 + 1) = -*(&v36 + 1);
          LODWORD(v34) = v36;
          v35 = v37;
          wendelstein::renderSprite(v15, v38, &v34, v15 + 33, 5, a2);
        }
      }
    }
  }
  shouldRenderIndicators = BattleScreen::getInstance();
  if ( shouldRenderIndicators )
  {
    v17 = BattleScreen::getInstance();
    shouldRenderIndicators = BattleScreen::shouldRenderIndicators(v17);
    if ( (shouldRenderIndicators & 1) != 0 )
    {
      v33 = 0;
      v32 = 0;
      v31 = 0;
      v18 = BattleScreen::getInstance();
      shouldRenderIndicators = BattleScreen::getGadgetRangeIndicator(v18, &v33, &v31);
      if ( v33 )
      {
        if ( *(v33 + 8) )
        {
          v19 = *(a1 + 864);
          *(&v29 + 1) = -*(&v31 + 1);
          LODWORD(v29) = v31;
          v30 = v32;
          wendelstein::renderSprite(v19, v33, &v29, v19 + 33, 5, a2);
        }
      }
    }
  }
  EnvironmentRenderer::sortMovieClipRendererBucketRanges(shouldRenderIndicators, *(a1 + 864));
}
// 1C9F70: variable 'shouldRenderIndicators' is possibly undefined

//----- (000000000023B4E4) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::removeImpostor(__int64 result, __int64 a2)
{
  __int64 *v2; // x20
  __int64 *v3; // x8
  __int64 v4; // x19
  __int64 *v5; // x8
  __int64 *v6; // x9
  __int64 v7; // x10
  void *v8; // x21
  __int64 *v9; // x8
  signed __int64 v10; // x2
  unsigned __int64 v11; // x21

  v2 = *(result + 816);
  v3 = *(result + 824);
  if ( v3 != v2 )
  {
    v4 = result;
    if ( *v2 == a2 )
    {
LABEL_6:
      ImpostorAtlas::removeImpostor(*(result + 168), v2[1]);
      v8 = v2[1];
      if ( v8 )
      {
        Impostor::~Impostor(v2[1]);
        ___ZdlPv(v8);
      }
      result = sc3dWorldObject::setVisible(*v2, 1);
      v9 = *(v4 + 824);
      v10 = v9 - (v2 + 3);
      v11 = 0xAAAAAAAAAAAAAAABLL * (v10 >> 3);
      if ( v9 != v2 + 3 )
        result = __memmove(v2, v2 + 3, v10);
      *(v4 + 824) = &v2[3 * v11];
    }
    else
    {
      v5 = v3 - 3;
      v6 = *(result + 816);
      while ( v5 != v6 )
      {
        v7 = v6[3];
        v2 = v6 + 3;
        v6 += 3;
        if ( v7 == a2 )
          goto LABEL_6;
      }
    }
  }
  return result;
}

//----- (0000000000262C78) ----------------------------------------------------
void __fastcall EnvironmentRenderer::renderTile(float a1, __int64 a2, float32x4_t **a3)
{
  float v3; // s9
  float v4; // s10
  float32x4_t *v7; // x20
  float v8; // s4
  float v9; // s5
  int v10; // w8
  float v11; // s9
  float v12; // s10
  float32x4_t v13[2]; // [xsp+0h] [xbp-C0h] BYREF
  __int128 v14; // [xsp+20h] [xbp-A0h]
  __int128 v15; // [xsp+30h] [xbp-90h]
  float32x4_t v16[4]; // [xsp+48h] [xbp-78h] BYREF
  __int64 v17; // [xsp+88h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a3 + 4) )
  {
    v3 = *(a3 + 5);
    v4 = *(a3 + 6);
    sc3dWorldObject::updateModelTransform(*a3, 0);
    if ( v4 <= v3 )
    {
      v7 = *a3 + 10;
      CustomWorldObject::setShadowModelTransform(*a3, v7);
      v8 = *(a3 + 5);
      v9 = *(a3 + 6);
      v13[0] = ZN9xMatrix448identityE;
      v13[1] = xmmword_BA4EC4;
      v14 = xmmword_BA4ED4;
      v15 = xmmword_BA4EE4;
      v10 = *(a3 + 4);
      v11 = v9 / v8;
      switch ( v10 )
      {
        case 3:
          *&v14 = 0.05 - (__cosf(v11 * 6.2832) * 0.05);
          break;
        case 2:
          *(&v15 + 2) = (__sinf(v11 * 1.5708) * 300.0) + -300.0;
          break;
        case 1:
          v12 = 0.05 - (v11 * 0.05);
          *&v14 = v12 * __sinf(v11 * 6.2832);
          *(&v14 + 1) = v12 * __sinf(v11 * 12.566);
          break;
      }
      xMatrix44::xMatrix44(v16);
      xMatrix44::multiply(v13, v7, v16);
      sc3dWorldObject::setModelTransform(*a3, v16);
      *(a3 + 6) = *(a3 + 6) + a1;
    }
    else
    {
      CustomWorldObject::clearShadowModelTransform(*a3);
      *(a3 + 4) = 0;
    }
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000285200) ----------------------------------------------------
_BYTE *__fastcall EnvironmentRenderer::addCharacter(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x24
  _BYTE *v7; // x19
  __int64 CharacterData; // x0
  _QWORD *v9; // x22
  __int64 v10; // x25
  void *Name; // x0
  bool v12; // w0
  __int64 v13; // x25
  int v14; // t1
  bool v15; // w23
  __int64 v16; // x0
  char *v17; // x2
  _BYTE *v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  int v21; // w26
  __int64 LogicCharacter; // x25
  float v23; // s8
  float v24; // s9
  int v25; // w0
  float *v26; // x0
  float *v27; // x0
  float v28; // s8
  float v29; // s9
  int v30; // w0
  float *v31; // x9
  unsigned __int64 v32; // x8
  float v33; // s10
  char v34; // w26
  __int64 **MovieClipTextures; // x0
  __int64 **v36; // x24
  __int64 v37; // x27
  __int64 **v38; // x21
  __int64 *v39; // x1
  unsigned __int64 v40; // x25
  __int64 *v41; // x22
  __int64 **v42; // x28
  unsigned __int64 v43; // x8
  __int64 *v44; // x0
  __int64 v45; // x8
  unsigned __int64 v46; // x8
  unsigned __int64 v47; // x9
  __int16 v48; // w10
  void *v49; // x24
  signed __int64 v50; // x25
  unsigned __int64 v51; // x22
  __int64 v52; // x21
  unsigned __int64 v53; // x9
  unsigned __int64 v54; // x9
  __int64 v55; // x0
  __int64 v56; // x9
  __int16 v57; // w11
  __int64 v58; // x22
  __int64 v59; // x23
  __int64 v60; // x21
  _BYTE *v62; // x25
  signed __int64 v63; // x26
  unsigned __int64 v64; // x21
  __int64 v65; // x22
  unsigned __int64 v66; // x8
  unsigned __int64 v67; // x8
  __int64 v68; // x0
  float *v69; // x9
  __int64 v70; // x21
  float *v71; // x22
  char *v72; // x27
  _QWORD *v73; // [xsp+0h] [xbp-190h]
  __int64 v74; // [xsp+8h] [xbp-188h]
  __int64 v75; // [xsp+18h] [xbp-178h] BYREF
  int v76; // [xsp+20h] [xbp-170h]
  char v77[4]; // [xsp+24h] [xbp-16Ch] BYREF
  _BYTE v78[64]; // [xsp+28h] [xbp-168h] BYREF
  _BYTE v79[64]; // [xsp+68h] [xbp-128h] BYREF
  float32x4_t v80[4]; // [xsp+A8h] [xbp-E8h] BYREF
  __int64 v81; // [xsp+E8h] [xbp-A8h] BYREF
  char *v82; // [xsp+F0h] [xbp-A0h] BYREF
  _BYTE v83[20]; // [xsp+F8h] [xbp-98h] BYREF
  __int16 v84; // [xsp+10Ch] [xbp-84h]
  char v85; // [xsp+10Eh] [xbp-82h]
  __int64 v86; // [xsp+110h] [xbp-80h]

  v86 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(*(a2 + 1720) + 24LL);
  v7 = ___Znwm(0x140u);
  CustomWorldObject::CustomWorldObject(v7, *(a1 + 144));
  sc3dWorldObject::setSprite3D(v7, v6);
  (*(*v7 + 16LL))(v7);
  CharacterData = Character::getCharacterData(a2);
  if ( LogicCharacterData::isTrain(CharacterData) )
  {
    v9 = 0;
  }
  else
  {
    v77[0] = 0;
    v10 = *(a2 + 1768);
    Name = LogicData::getName(v10);
    v12 = String::equals(Name, "StickyBombDefault");
    v14 = *(v10 + 152);
    v13 = v10 + 152;
    v15 = v12;
    if ( v14 )
    {
      getImpostorShaderVariation(&v81, v13, v7, a3 & 1, v77);
    }
    else
    {
      String::String(v83, "shader/impostor_outline");
      getImpostorShaderVariation(&v81, v83, v7, a3 & 1, v77);
      String::~String(v83);
    }
    v16 = ___Znwm(0x118u);
    if ( SHIDWORD(v81) >= 8 )
      v17 = v82;
    else
      v17 = &v82;
    v9 = v16;
    Impostor::Impostor(v16, *(a1 + 160), v17, *(*(a1 + 168) + 32LL));
    Impostor::addObject(v9, v7);
    *(v9[7] + 91LL) = 0;
    sc3dWorldObject::setVisible(v7, 0);
    ImpostorAtlas::addImpostor(*(a1 + 168), v9, v77[0], v15);
    String::~String(&v81);
  }
  if ( *(*(a2 + 1720) + 32LL) )
  {
    v18 = ___Znwm(0x140u);
    CustomWorldObject::CustomWorldObject(v18, *(a1 + 144));
    sc3dWorldObject::setSprite3D(v18, *(*(a2 + 1720) + 32LL));
    (*(*v18 + 16LL))(v18);
    Impostor::addObject(v9, v18);
    *(v9[7] + 91LL) = 0;
    sc3dWorldObject::setVisible(v18, 0);
    v18[91] = 0;
  }
  else
  {
    v18 = 0;
  }
  v74 = a2;
  v73 = v9;
  if ( *(v6 + 224)
    || (v19 = Character::getCharacterData(a2), LogicCharacterData::isCarryable(v19))
    || (v20 = Character::getCharacterData(a2), LogicCharacterData::isTrain(v20))
    || Scene::getMeshCount((v6 + 104)) < 1 )
  {
LABEL_27:
    v34 = 0;
  }
  else
  {
    v21 = 0;
    while ( (Scene::getMeshVisibility((v6 + 104), v21) & 1) == 0
         || (Scene::getMeshAnimated((v6 + 104), v21) & 1) != 0
         || Sprite3D::getDynamicMesh(v6, v21) )
    {
      if ( ++v21 >= Scene::getMeshCount((v6 + 104)) )
        goto LABEL_27;
    }
    LogicCharacter = Character::getLogicCharacter(a2);
    v23 = LogicGameObjectClient::getX(LogicCharacter);
    v24 = -LogicGameObjectClient::getY(LogicCharacter);
    v25 = LogicGameObjectClient::getZ(LogicCharacter);
    xMatrix44::createTranslation(v80, v23, v24, v25);
    if ( *(Character::getCharacterData(a2) + 412) == 6 && CombatHUD::s_mirrorPlayfield )
    {
      v76 = 1065353216;
      v75 = 0;
      xMatrix44::createRotation(&v75, v79, 180.0);
      v26 = xMatrix44::operator float *(v79);
      xMatrix44::operator*=(v80, v26);
    }
    xMatrix44::createScaling(v78, 300.0);
    v27 = xMatrix44::operator float *(v78);
    xMatrix44::operator*=(v80, v27);
    CustomWorldObject::setShadowModelTransform(v7, v80);
    v28 = LogicGameObjectClient::getX(LogicCharacter);
    v29 = LogicGameObjectClient::getY(LogicCharacter);
    v30 = LogicGameObjectClient::getZ(LogicCharacter);
    v31 = *(a1 + 928);
    v32 = *(a1 + 936);
    v33 = v30;
    if ( v31 >= v32 )
    {
      v62 = *(a1 + 920);
      v63 = v31 - v62;
      v64 = 0xAAAAAAAAAAAAAAABLL * ((v31 - v62) >> 2);
      v65 = 0x1555555555555555LL;
      if ( v64 + 1 > 0x1555555555555555LL )
        goto LABEL_74;
      v66 = 0xAAAAAAAAAAAAAAABLL * ((v32 - v62) >> 2);
      if ( v66 > 0xAAAAAAAAAAAAAA9LL || ((v67 = 2 * v66, v67 >= v64 + 1) ? (v65 = v67) : (v65 = v64 + 1), v65) )
        v68 = ___Znwm(12 * v65);
      else
        v68 = 0;
      v69 = (v68 + 12 * v64);
      v70 = v68 + 12 * v65;
      v71 = v69 + 3;
      v72 = v69 - v63;
      *v69 = v28;
      v69[1] = v29;
      v69[2] = v33;
      if ( v63 >= 1 )
        __memcpy(v69 - v63, v62, v63);
      *(a1 + 920) = v72;
      *(a1 + 928) = v71;
      *(a1 + 936) = v70;
      if ( v62 )
        ___ZdlPv(v62);
    }
    else
    {
      *v31 = v28;
      v31[1] = v29;
      v31[2] = v33;
      *(a1 + 928) = v31 + 3;
    }
    v34 = 1;
  }
  v7[91] = v34;
  MovieClipTextures = Sprite3D::getMovieClipTextures(v6);
  if ( *(MovieClipTextures + 3) >= 1 )
  {
    v36 = MovieClipTextures;
    v37 = 0;
    v38 = (a1 + 568);
    do
    {
      v40 = (*v36)[v37];
      MovieClipTexture::preCacheFrames(v40);
      v41 = *v38;
      if ( *v38 )
      {
        v42 = (a1 + 568);
        while ( 1 )
        {
          while ( 1 )
          {
            v43 = v41[4];
            if ( v43 > v40 )
              break;
            if ( v43 >= v40 )
              goto LABEL_42;
            v42 = (v41 + 1);
            if ( !v41[1] )
              goto LABEL_42;
            v41 = v41[1];
          }
          if ( !*v41 )
            break;
          v42 = v41;
          v41 = *v41;
        }
        v42 = v41;
      }
      else
      {
        v41 = (a1 + 568);
        v42 = (a1 + 568);
LABEL_42:
        if ( *v42 )
          goto LABEL_32;
      }
      v44 = ___Znwm(0x28u);
      v44[4] = v40;
      *v44 = 0;
      v44[1] = 0;
      v44[2] = v41;
      *v42 = v44;
      v45 = **(a1 + 560);
      if ( v45 )
      {
        *(a1 + 560) = v45;
        v39 = *v42;
      }
      else
      {
        v39 = v44;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 568), v39);
      ++*(a1 + 576);
LABEL_32:
      ++v37;
    }
    while ( v37 < *(v36 + 3) );
  }
  v46 = *(a1 + 592);
  v47 = *(a1 + 600);
  if ( v46 < v47 )
  {
    *v46 = v7;
    *(v46 + 8) = v18;
    *(v46 + 32) = 0;
    *(v46 + 36) = v34;
    *(v46 + 16) = v73;
    *(v46 + 24) = v74;
    v48 = v84;
    *(v46 + 39) = v85;
    *(v46 + 37) = v48;
    *(a1 + 592) = v46 + 40;
    return v7;
  }
  v49 = *(a1 + 584);
  v50 = v46 - v49;
  v51 = 0xCCCCCCCCCCCCCCCDLL * ((v46 - v49) >> 3);
  v52 = 0x666666666666666LL;
  if ( v51 + 1 > 0x666666666666666LL )
LABEL_74:
    __abort();
  v53 = 0xCCCCCCCCCCCCCCCDLL * ((v47 - v49) >> 3);
  if ( v53 > 0x333333333333332LL || ((v54 = 2 * v53, v54 >= v51 + 1) ? (v52 = v54) : (v52 = v51 + 1), v52) )
    v55 = ___Znwm(40 * v52);
  else
    v55 = 0;
  v56 = v55 + 40 * v51;
  *v56 = v7;
  *(v56 + 8) = v18;
  *(v56 + 32) = 0;
  *(v56 + 36) = v34;
  *(v56 + 16) = v73;
  *(v56 + 24) = v74;
  v57 = v84;
  v58 = v55 + 40 * v52;
  v59 = v56 + 40;
  v60 = v56 - v50;
  *(v56 + 39) = v85;
  *(v56 + 37) = v57;
  if ( v50 >= 1 )
    __memcpy((v56 - v50), v49, v50);
  *(a1 + 584) = v60;
  *(a1 + 592) = v59;
  *(a1 + 600) = v58;
  if ( v49 )
    ___ZdlPv(v49);
  return v7;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;

//----- (000000000028BD10) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::updateTileIndex(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 v3; // x10
  float **v4; // x9
  float **v5; // x10
  float **v6; // x13
  float *v7; // t1
  float v8; // s3
  float v9; // s2
  float v10; // s1

  v1 = *(result + 104);
  v2 = *(result + 108) * v1;
  if ( v2 >= 1 )
  {
    v3 = 0;
    do
      *(*(result + 424) + 8 * v3++) = 0;
    while ( v3 < v2 );
  }
  v4 = *(result + 400);
  v5 = *(result + 408);
  if ( v4 != v5 )
  {
    v6 = *(result + 400);
    do
    {
      v7 = *v6;
      v6 += 4;
      v8 = v7[27];
      v9 = v7[26];
      v10 = 150.0;
      if ( v7[28] >= 0.0 )
        v10 = 0.0;
      *(*(result + 424) + 8LL * (((v9 - v10) * 0.0033333) + v1 * ((v8 - v10) * 0.0033333))) = v4;
      v4 = v6;
    }
    while ( v5 != v6 );
  }
  return result;
}

//----- (00000000002BE9B4) ----------------------------------------------------
void __fastcall EnvironmentRenderer::~EnvironmentRenderer(void *a1)
{
  EnvironmentRenderer::~EnvironmentRenderer(a1);
  ___ZdlPv(a1);
}

//----- (0000000000325550) ----------------------------------------------------
void __fastcall EnvironmentRenderer::removeCharacter(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x8
  _QWORD *v5; // x8
  _QWORD *v6; // x9
  __int64 v7; // x10
  __int64 LogicCharacter; // x21
  float v9; // s8
  float v10; // s9
  int v11; // w0
  float *v12; // x9
  unsigned __int64 v13; // x8
  float v14; // s10
  _BYTE *v15; // x21
  signed __int64 v16; // x22
  unsigned __int64 v17; // x23
  __int64 v18; // x24
  unsigned __int64 v19; // x8
  unsigned __int64 v20; // x8
  __int64 v21; // x0
  float *v22; // x9
  __int64 v23; // x24
  float *v24; // x25
  char *v25; // x23
  __int64 v26; // x0
  __int64 v27; // x0
  void *v28; // x21
  char *v29; // x8
  signed __int64 v30; // x2
  unsigned __int64 v31; // x21

  v2 = *(a1 + 584);
  v3 = *(a1 + 592);
  if ( v3 != v2 )
  {
    if ( v2[3] == a2 )
    {
LABEL_6:
      if ( *(v2 + 36) )
      {
        LogicCharacter = Character::getLogicCharacter(a2);
        v9 = LogicGameObjectClient::getX(LogicCharacter);
        v10 = LogicGameObjectClient::getY(LogicCharacter);
        v11 = LogicGameObjectClient::getZ(LogicCharacter);
        v12 = *(a1 + 928);
        v13 = *(a1 + 936);
        v14 = v11;
        if ( v12 >= v13 )
        {
          v15 = *(a1 + 920);
          v16 = v12 - v15;
          v17 = 0xAAAAAAAAAAAAAAABLL * ((v12 - v15) >> 2);
          v18 = 0x1555555555555555LL;
          if ( v17 + 1 > 0x1555555555555555LL )
            __abort();
          v19 = 0xAAAAAAAAAAAAAAABLL * ((v13 - v15) >> 2);
          if ( v19 > 0xAAAAAAAAAAAAAA9LL || ((v20 = 2 * v19, v20 >= v17 + 1) ? (v18 = v20) : (v18 = v17 + 1), v18) )
            v21 = ___Znwm(12 * v18);
          else
            v21 = 0;
          v22 = (v21 + 12 * v17);
          v23 = v21 + 12 * v18;
          v24 = v22 + 3;
          v25 = v22 - v16;
          *v22 = v9;
          v22[1] = v10;
          v22[2] = v14;
          if ( v16 >= 1 )
            __memcpy(v22 - v16, v15, v16);
          *(a1 + 920) = v25;
          *(a1 + 928) = v24;
          *(a1 + 936) = v23;
          if ( v15 )
            ___ZdlPv(v15);
        }
        else
        {
          *v12 = v9;
          v12[1] = v10;
          v12[2] = v14;
          *(a1 + 928) = v12 + 3;
        }
      }
      ImpostorAtlas::removeImpostor(*(a1 + 168), v2[2]);
      sc3dWorldObject::detachSprite3D(*v2);
      if ( *v2 )
        (*(**v2 + 8LL))(*v2);
      v26 = v2[1];
      if ( v26 )
      {
        sc3dWorldObject::detachSprite3D(v26);
        v27 = v2[1];
        if ( v27 )
          (*(*v27 + 8LL))(v27);
      }
      v28 = v2[2];
      if ( v28 )
      {
        Impostor::~Impostor(v2[2]);
        ___ZdlPv(v28);
      }
      v29 = *(a1 + 592);
      v30 = v29 - (v2 + 5);
      v31 = 0xCCCCCCCCCCCCCCCDLL * (v30 >> 3);
      if ( v29 != (v2 + 5) )
        __memmove(v2, v2 + 5, v30);
      *(a1 + 592) = &v2[5 * v31];
    }
    else
    {
      v5 = v3 - 5;
      v6 = *(a1 + 584);
      while ( v5 != v6 )
      {
        v7 = v6[8];
        v2 = v6 + 5;
        v6 += 5;
        if ( v7 == a2 )
          goto LABEL_6;
      }
    }
  }
}
// 7F9540: using guessed type __int64 __fastcall Character::getLogicCharacter(_QWORD);

//----- (000000000035BCCC) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::setObjectLayer(__int64 result, _QWORD *a2, int a3)
{
  __int64 *v4; // x8
  __int64 v5; // x20
  __int64 v6; // x8

  switch ( a3 )
  {
    case 0:
      v4 = (result + 120);
      goto LABEL_8;
    case 1:
      v4 = (result + 128);
      goto LABEL_8;
    case 2:
      v4 = (result + 136);
      goto LABEL_8;
    case 3:
      v4 = (result + 144);
      goto LABEL_8;
    case 4:
      v4 = (result + 152);
LABEL_8:
      v5 = *v4;
      break;
    default:
      v5 = 0;
      break;
  }
  if ( a2[12] != v5 )
  {
    (*(*a2 + 24LL))(a2);
    v6 = *a2;
    a2[12] = v5;
    return (*(v6 + 16))(a2);
  }
  return result;
}

//----- (000000000039F418) ----------------------------------------------------
void __fastcall EnvironmentRenderer::addGameObjectSprite(_QWORD *a1, __int64 a2, int a3, char a4)
{
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x9
  char v9; // w26
  void *v10; // x20
  signed __int64 v11; // x22
  __int64 v12; // x27
  __int64 v13; // x9
  unsigned __int64 v14; // x9
  unsigned __int64 v15; // x28
  char *v16; // x24
  char *v17; // x8
  char *v18; // x23
  __int16 v19; // [xsp+4h] [xbp-5Ch]
  char v20; // [xsp+6h] [xbp-5Ah]

  _ReadStatusReg(TPIDR_EL0);
  v7 = a1[77];
  v8 = a1[78];
  v9 = a4 & 1;
  if ( v7 < v8 )
  {
    *v7 = a2;
    *(v7 + 8) = a3;
    *(v7 + 12) = v9;
    *(v7 + 15) = v20;
    *(v7 + 13) = v19;
    a1[77] = v7 + 16;
    return;
  }
  v10 = a1[76];
  v11 = v7 - v10;
  v12 = (v7 - v10) >> 4;
  if ( (v12 + 1) >> 60 )
LABEL_10:
    __abort();
  v13 = v8 - v10;
  if ( (v13 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v15 = 0xFFFFFFFFFFFFFFFLL;
  }
  else
  {
    v14 = v13 >> 3;
    if ( v14 >= v12 + 1 )
      v15 = v14;
    else
      v15 = v12 + 1;
    if ( !v15 )
    {
      v16 = 0;
      goto LABEL_13;
    }
    if ( v15 >> 60 )
      goto LABEL_10;
  }
  v16 = ___Znwm(16 * v15);
LABEL_13:
  v17 = &v16[16 * v12];
  *v17 = a2;
  *(v17 + 2) = a3;
  v17[12] = v9;
  v18 = v17 + 16;
  v17[15] = v20;
  *(v17 + 13) = v19;
  if ( v11 >= 1 )
    __memcpy(v16, v10, v11);
  a1[76] = v16;
  a1[77] = v18;
  a1[78] = &v16[16 * v15];
  if ( v10 )
    ___ZdlPv(v10);
}
// 39F47C: variable 'v20' is possibly undefined
// 39F480: variable 'v19' is possibly undefined

//----- (00000000003EAB54) ----------------------------------------------------
void __fastcall EnvironmentRenderer::setMapEditorTile(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        float a8)
{
  float32x4_t *v12; // x0
  float v13; // s0
  _QWORD *v14; // x8
  float32x4_t *v15; // x20
  int v16; // w22
  __int64 Mesh; // x0
  __int64 v18; // x9
  __int64 v19; // x8
  __int8 *v20; // x22
  __int64 v21; // x10
  void *v22; // x20
  signed __int64 v23; // x21
  unsigned __int64 v24; // x23
  __int64 v25; // x24
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x9
  int v30; // w10
  __int64 v31; // x11
  __int64 v32; // x23
  __int64 v33; // x24
  __int64 v34; // x22

  v12 = EnvironmentRenderer::addSprite3D(a1, a2, 3, a7 & 1, 0, a4 + 0.5, a5 + 0.5, a8);
  v13 = 0.0;
  v14 = &a1[4 * a3];
  v15 = v12;
  if ( (a6 & 1) != 0 )
    v13 = 0.26667;
  v14[54] = v12;
  v14[55] = 0;
  *(v14 + 112) = a6 & 1;
  *(v14 + 113) = v13;
  *(v14 + 114) = 0;
  if ( Scene::getMeshCount((a2 + 104)) >= 1 )
  {
    v16 = 0;
    do
    {
      Mesh = Scene::getMesh((a2 + 104), v16++);
      *(Mesh + 588) = *(Mesh + 564);
    }
    while ( v16 < Scene::getMeshCount((a2 + 104)) );
  }
  v18 = a1[116];
  v19 = a1[117];
  v20 = &v15[6].n128_i8[8];
  if ( v18 == v19 )
  {
    v22 = a1[115];
    v23 = v18 - v22;
    v24 = 0xAAAAAAAAAAAAAAABLL * ((v18 - v22) >> 2);
    v25 = 0x1555555555555555LL;
    if ( v24 + 1 > 0x1555555555555555LL )
      __abort();
    v26 = 0xAAAAAAAAAAAAAAABLL * ((v19 - v22) >> 2);
    if ( v26 > 0xAAAAAAAAAAAAAA9LL || ((v27 = 2 * v26, v27 >= v24 + 1) ? (v25 = v27) : (v25 = v24 + 1), v25) )
      v28 = ___Znwm(12 * v25);
    else
      v28 = 0;
    v29 = *v20;
    v30 = *(v20 + 2);
    v31 = v28 + 12 * v24;
    v32 = v28 + 12 * v25;
    v33 = v31 + 12;
    v34 = v31 - v23;
    *(v31 + 8) = v30;
    *v31 = v29;
    if ( v23 >= 1 )
      __memcpy((v31 - v23), v22, v23);
    a1[115] = v34;
    a1[116] = v33;
    a1[117] = v32;
    if ( v22 )
      ___ZdlPv(v22);
  }
  else
  {
    v21 = *v20;
    *(v18 + 8) = v15[7].n128_u32[0];
    *v18 = v21;
    a1[116] = v18 + 12;
  }
}

//----- (00000000003EFF38) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::removeMapEditorTile(_QWORD *result, int a2)
{
  _QWORD *v2; // x8
  __int64 v3; // x10
  _QWORD *v4; // x23
  __int64 v5; // x9
  __int64 v6; // x8
  _QWORD *v7; // x19
  __int64 *v8; // x22
  int v9; // w8
  __int64 v10; // x10
  void *v11; // x20
  signed __int64 v12; // x21
  unsigned __int64 v13; // x24
  __int64 v14; // x25
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x9
  int v19; // w10
  __int64 v20; // x11
  __int64 v21; // x24
  __int64 v22; // x25
  __int64 v23; // x22

  v2 = &result[4 * a2];
  v3 = v2[54];
  v4 = v2 + 54;
  if ( v3 )
  {
    v5 = result[116];
    v6 = result[117];
    v7 = result;
    v8 = (v3 + 104);
    if ( v5 == v6 )
    {
      v11 = result[115];
      v12 = v5 - v11;
      v13 = 0xAAAAAAAAAAAAAAABLL * ((v5 - v11) >> 2);
      v14 = 0x1555555555555555LL;
      if ( v13 + 1 > 0x1555555555555555LL )
        __abort();
      v15 = 0xAAAAAAAAAAAAAAABLL * ((v6 - v11) >> 2);
      if ( v15 > 0xAAAAAAAAAAAAAA9LL || ((v16 = 2 * v15, v16 >= v13 + 1) ? (v14 = v16) : (v14 = v13 + 1), v14) )
        v17 = ___Znwm(12 * v14);
      else
        v17 = 0;
      v18 = *v8;
      v19 = *(v8 + 2);
      v20 = v17 + 12 * v13;
      v21 = v17 + 12 * v14;
      v22 = v20 + 12;
      v23 = v20 - v12;
      *(v20 + 8) = v19;
      *v20 = v18;
      if ( v12 >= 1 )
        __memcpy((v20 - v12), v11, v12);
      v7[115] = v23;
      v7[116] = v22;
      v7[117] = v21;
      if ( v11 )
        ___ZdlPv(v11);
      result = *v4;
      if ( !*v4 )
        goto LABEL_18;
    }
    else
    {
      v9 = *(v3 + 112);
      v10 = *v8;
      *(v5 + 8) = v9;
      *v5 = v10;
      result[116] = v5 + 12;
      result = *v4;
      if ( !*v4 )
        goto LABEL_18;
    }
    result = (*(*result + 8LL))(result);
LABEL_18:
    *v4 = 0;
  }
  *v4 = 0;
  v4[1] = 0;
  *(v4 + 6) = 0;
  v4[2] = 0;
  return result;
}

//----- (00000000004065EC) ----------------------------------------------------
void __fastcall EnvironmentRenderer::mergeMovieClipRendererBuckets(__int64 a1)
{
  __int64 v1; // x8
  unsigned __int64 v3; // x10
  __int64 v4; // x21
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x21

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v1 = *(a1 + 1168);
  v3 = (*(a1 + 1176) - v1) >> 2;
  v4 = *(*(a1 + 864) + 8LL) - **(a1 + 864);
  v5 = (v4 >> 7);
  v6 = v4 >> 7;
  if ( v5 > v3 )
  {
    std::vector<int>::__append(a1 + 1168, v5 - v3);
    if ( v6 < 1 )
      return;
    goto LABEL_9;
  }
  if ( v5 < v3 )
    *(a1 + 1176) = v1 + 4 * v5;
  if ( v6 >= 1 )
  {
LABEL_9:
    v7 = 0;
    v8 = (v4 >> 7);
    do
    {
      *(*(a1 + 1168) + 4 * v7) = -1431655765 * ((*(a1 + 1128) - *(a1 + 1120)) >> 3);
      EnvironmentRenderer::mergeMovieClipRendererBucket(a1, *(a1 + 864), v7);
      EnvironmentRenderer::mergeMovieClipRendererBucket(a1, *(a1 + 872), v7++);
    }
    while ( v8 != v7 );
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000420E9C) ----------------------------------------------------
void __fastcall EnvironmentRenderer::addImpostor(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x0
  _QWORD *v9; // x21
  char *v10; // x2
  unsigned __int64 v11; // x9
  unsigned __int64 v12; // x8
  void *v13; // x22
  signed __int64 v14; // x23
  unsigned __int64 v15; // x25
  __int64 v16; // x26
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x9
  __int64 v21; // x25
  __int64 v22; // x21
  __int64 v23; // x20
  char v24[4]; // [xsp+4h] [xbp-7Ch] BYREF
  _BYTE v25[16]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v26; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v27[2]; // [xsp+20h] [xbp-60h] BYREF

  v27[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *(a1 + 816);
  v7 = *(a1 + 824);
  if ( v6 == v7 )
  {
LABEL_4:
    v24[0] = 0;
    String::String(v25, "shader/impostor_outline");
    getImpostorShaderVariation(&v26, v25, a2, 0, v24);
    String::~String(v25);
    v8 = ___Znwm(0x118u);
    v9 = v8;
    if ( SHIDWORD(v26) >= 8 )
      v10 = v27[0];
    else
      v10 = v27;
    Impostor::Impostor(v8, *(a1 + 160), v10, *(*(a1 + 168) + 32LL));
    Impostor::addObject(v9, a2);
    *(v9[7] + 91LL) = 0;
    sc3dWorldObject::setVisible(a2, 0);
    ImpostorAtlas::addImpostor(*(a1 + 168), v9, v24[0], 0);
    v11 = *(a1 + 824);
    v12 = *(a1 + 832);
    if ( v11 >= v12 )
    {
      v13 = *(a1 + 816);
      v14 = v11 - v13;
      v15 = 0xAAAAAAAAAAAAAAABLL * ((v11 - v13) >> 3);
      v16 = 0xAAAAAAAAAAAAAAALL;
      if ( v15 + 1 > 0xAAAAAAAAAAAAAAALL )
        __abort();
      v17 = 0xAAAAAAAAAAAAAAABLL * ((v12 - v13) >> 3);
      if ( v17 > 0x555555555555554LL || ((v18 = 2 * v17, v18 >= v15 + 1) ? (v16 = v18) : (v16 = v15 + 1), v16) )
        v19 = ___Znwm(24 * v16);
      else
        v19 = 0;
      v20 = v19 + 24 * v15;
      v21 = v19 + 24 * v16;
      *v20 = a2;
      *(v20 + 8) = v9;
      v22 = v20 + 24;
      v23 = v20 - v14;
      *(v20 + 16) = a3;
      *(v20 + 20) = 0;
      if ( v14 >= 1 )
        __memcpy((v20 - v14), v13, v14);
      *(a1 + 816) = v23;
      *(a1 + 824) = v22;
      *(a1 + 832) = v21;
      if ( v13 )
        ___ZdlPv(v13);
    }
    else
    {
      *v11 = a2;
      *(v11 + 8) = v9;
      *(v11 + 16) = a3;
      *(v11 + 20) = 0;
      *(a1 + 824) = v11 + 24;
    }
    String::~String(&v26);
  }
  else
  {
    while ( *v6 != a2 )
    {
      v6 += 24;
      if ( v7 == v6 )
        goto LABEL_4;
    }
    *(v6 + 16) = a3;
  }
}

//----- (00000000004373B8) ----------------------------------------------------
float __fastcall EnvironmentRenderer::updateMovieClipRendererData(__int64 a1, __int64 a2)
{
  __int64 Instance; // x0
  __int128 v4; // q3
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q0
  __int128 v8; // q2
  __int128 v9; // q3
  __int128 v10; // q1
  __int128 v11; // q2
  __int128 v12; // q3
  float result; // s0
  _OWORD v14[4]; // [xsp+0h] [xbp-160h] BYREF
  __int128 v15; // [xsp+40h] [xbp-120h] BYREF
  __int128 v16; // [xsp+50h] [xbp-110h]
  __int128 v17; // [xsp+60h] [xbp-100h]
  __int128 v18; // [xsp+70h] [xbp-F0h]
  _OWORD v19[4]; // [xsp+80h] [xbp-E0h] BYREF
  _BYTE v20[104]; // [xsp+C0h] [xbp-A0h] BYREF
  __int64 v21; // [xsp+128h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  xMatrix44::xMatrix44(v14);
  xMatrix44::xMatrix44(&v15);
  xMatrix44::xMatrix44(v19);
  xMatrix44::xMatrix44(v20);
  memset(&v20[64], 0, 24);
  if ( BattleScreen::getInstance() )
    Instance = BattleScreen::getInstance();
  else
    Instance = MapEditorScreen::getInstance();
  __memmove(v14, (Instance + 8), 0x124u);
  v4 = v14[1];
  v6 = v14[2];
  v5 = v14[3];
  *(a2 + 72) = v14[0];
  *(a2 + 120) = v5;
  *(a2 + 104) = v6;
  *(a2 + 88) = v4;
  v7 = v17;
  v8 = v15;
  v9 = v16;
  *(a2 + 184) = v18;
  *(a2 + 168) = v7;
  *(a2 + 152) = v9;
  *(a2 + 136) = v8;
  v10 = v19[1];
  v11 = v19[2];
  v12 = v19[3];
  *(a2 + 200) = v19[0];
  *(a2 + 216) = v10;
  *(a2 + 232) = v11;
  *(a2 + 248) = v12;
  LODWORD(v10) = battleScreenToWorld;
  *&v11 = *&battleScreenToWorld * *&v16;
  *&v12 = *&battleScreenToWorld * *&v17;
  *(a2 + 288) = *&battleScreenToWorld * *&v15;
  *(a2 + 292) = v11;
  *(a2 + 296) = v12;
  *&v10 = -*&v10;
  result = *(&v15 + 1) * *&v10;
  *&v11 = *(&v16 + 1) * *&v10;
  *&v10 = *(&v17 + 1) * *&v10;
  *(a2 + 300) = result;
  *(a2 + 304) = v11;
  *(a2 + 308) = v10;
  return result;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 1201B08: using guessed type int battleScreenToWorld;

//----- (0000000000445508) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::updateMovieClipTextures(__int64 result, float a2)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x19
  _QWORD *v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9
  _QWORD *v8; // t1

  v2 = *(result + 560);
  v3 = (result + 568);
  while ( v2 != v3 )
  {
    result = MovieClipTexture::update(v2[4], a2);
    v5 = v2[1];
    if ( v5 )
    {
      do
      {
        v2 = v5;
        v5 = *v5;
      }
      while ( v5 );
    }
    else
    {
      v6 = (v2 + 2);
      if ( *v2[2] == v2 )
      {
        v2 = v2[2];
      }
      else
      {
        do
        {
          v7 = *v6;
          v8 = *(*v6 + 16LL);
          v6 = *v6 + 16LL;
          v2 = v8;
        }
        while ( *v8 != v7 );
      }
    }
  }
  return result;
}

//----- (000000000044F23C) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::setMapEditorTilePosition(
        _QWORD *result,
        int a2,
        float a3,
        float a4,
        float a5,
        long double a6)
{
  _QWORD *v6; // x23
  __int64 v7; // x10
  __int64 v8; // x9
  __int64 v9; // x8
  _QWORD *v13; // x19
  __int64 *v15; // x22
  int v16; // w8
  __int64 v17; // x10
  void *v18; // x20
  signed __int64 v19; // x21
  unsigned __int64 v20; // x24
  __int64 v21; // x25
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x9
  int v26; // w10
  __int64 v27; // x11
  __int64 v28; // x24
  __int64 v29; // x25
  __int64 v30; // x22

  v6 = &result[4 * a2];
  v7 = v6[54];
  if ( v7 )
  {
    v8 = result[116];
    v9 = result[117];
    v13 = result;
    v15 = (v7 + 104);
    if ( v8 == v9 )
    {
      v18 = result[115];
      v19 = v8 - v18;
      v20 = 0xAAAAAAAAAAAAAAABLL * ((v8 - v18) >> 2);
      v21 = 0x1555555555555555LL;
      if ( v20 + 1 > 0x1555555555555555LL )
        __abort();
      v22 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v18) >> 2);
      if ( v22 > 0xAAAAAAAAAAAAAA9LL || ((v23 = 2 * v22, v23 >= v20 + 1) ? (v21 = v23) : (v21 = v20 + 1), v21) )
        v24 = ___Znwm(12 * v21);
      else
        v24 = 0;
      v25 = *v15;
      v26 = *(v15 + 2);
      v27 = v24 + 12 * v20;
      v28 = v24 + 12 * v21;
      v29 = v27 + 12;
      v30 = v27 - v19;
      *(v27 + 8) = v26;
      *v27 = v25;
      if ( v19 >= 1 )
        __memcpy((v27 - v19), v18, v19);
      v13[115] = v30;
      v13[116] = v29;
      v13[117] = v28;
      if ( v18 )
        ___ZdlPv(v18);
    }
    else
    {
      v16 = *(v7 + 112);
      v17 = *v15;
      *(v8 + 8) = v16;
      *v8 = v17;
      result[116] = v8 + 12;
    }
    return (*(*v6[54] + 32LL))(v6[54], a5 + a3, a5 + a4, a6);
  }
  return result;
}

//----- (000000000045DD48) ----------------------------------------------------
__int64 EnvironmentRenderer::createMovieClipRendererData()
{
  __int64 v0; // x19
  int v1; // w8
  float v2; // s0
  float v3; // s1
  __int64 v4; // x20
  double v5; // d0
  double v6; // d1
  double v7; // d2
  long double v8; // q3

  v0 = ___Znwm(0x160u);
  wendelstein::MovieClipRendererData::MovieClipRendererData(v0, 7);
  **(v0 + 48) |= 0x50uLL;
  v1 = CombatHUD::s_mirrorPlayfield;
  v2 = *&battleScreenToWorld;
  if ( CombatHUD::s_mirrorPlayfield )
  {
    *(v0 + 272) = 0;
    *(v0 + 264) = -v2;
  }
  else
  {
    *(v0 + 264) = battleScreenToWorld;
    v2 = -v2;
    *(v0 + 272) = 0;
  }
  *(v0 + 268) = 0;
  *(v0 + 280) = v2;
  v3 = 0.0;
  if ( !v1 )
    v3 = 180.0;
  *(v0 + 276) = 0;
  *(v0 + 284) = 0;
  *(v0 + 320) = 1127481344;
  *(v0 + 312) = 0xC396000043960000LL;
  *(v0 + 324) = v3;
  v4 = ___Znwm(0x798u);
  Stage::Stage(v4, 1);
  *(v0 + 344) = v4;
  Stage::init(v4, 0, 0, 1024, 1024, v5, v6, v7, v8);
  return v0;
}
// 45DE10: variable 'v5' is possibly undefined
// 45DE10: variable 'v6' is possibly undefined
// 45DE10: variable 'v7' is possibly undefined
// 45DE10: variable 'v8' is possibly undefined
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 1201B08: using guessed type int battleScreenToWorld;

//----- (0000000000481C24) ----------------------------------------------------
void __fastcall EnvironmentRenderer::sortMovieClipRendererBucketRanges(__int64 a1, __int64 *a2)
{
  __int64 v2; // x9
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x10
  __int64 v8; // x8
  unsigned __int64 v9; // x0
  char *v10; // x1
  __int64 v11; // x11
  __int64 v12; // x9
  __int64 v13; // x11
  int v14; // w9
  __int64 v15; // x10
  int v16; // [xsp+Ch] [xbp-44h] BYREF
  _QWORD v17[2]; // [xsp+10h] [xbp-40h] BYREF

  v17[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *a2;
  if ( ((a2[1] - *a2) >> 7) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = a2[3];
      v8 = v7 + v5;
      v9 = *(v7 + v5);
      v10 = *(v7 + v5 + 8);
      if ( v9 == v10 )
      {
        v11 = v2 + v4;
        v12 = *(v2 + v4 + 80);
        v13 = *(v11 + 88);
        if ( v12 != v13 )
        {
          v14 = -1431655765 * ((v13 - v12) >> 3);
          v17[0] = 0;
          v16 = v14;
          v15 = v7 + v5;
          if ( v9 >= *(v15 + 16) )
          {
            std::vector<wendelstein::MovieClipRendererData::BucketRange>::__emplace_back_slow_path<int,int,int>(
              v8,
              v17 + 1,
              v17,
              &v16);
          }
          else
          {
            *v9 = 0;
            *(v9 + 8) = 0;
            *(v9 + 12) = v14;
            *(v15 + 8) = v9 + 16;
          }
        }
      }
      else
      {
        std::__sort<EnvironmentRenderer::sortMovieClipRendererBucketRanges(wendelstein::MovieClipRendererData *)::$_12 &,wendelstein::MovieClipRendererData::BucketRange *>(
          v9,
          v10);
      }
      v2 = *a2;
      ++v6;
      v5 += 24;
      v4 += 128;
    }
    while ( v6 < ((a2[1] - *a2) >> 7) );
  }
}

//----- (00000000004FFA6C) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::addTile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        float a6,
        float a7,
        __int64 a8,
        char a9)
{
  float32x4_t *v13; // x0
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x9
  float32x4_t *v16; // x24
  char *v17; // x27
  void *v18; // x23
  signed __int64 v19; // x25
  __int64 v20; // x27
  __int64 v21; // x9
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x28
  char *v24; // x26
  char *v25; // x8
  char *v26; // x28
  _QWORD *v27; // x19
  __int64 result; // x0
  int v29; // w20
  __int64 Mesh; // x0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v13 = EnvironmentRenderer::addSprite3D(a1, a2, a5, a7 <= 0.5, a9 & 1, a3 + a7, a4 + a7, a6);
  v14 = *(a1 + 408);
  v15 = *(a1 + 416);
  v16 = v13;
  if ( v14 < v15 )
  {
    v17 = (v14 + 32);
    *(v14 + 8) = 0;
    *(v14 + 16) = 0;
    *v14 = v13;
    *(v14 + 24) = 0;
    *(a1 + 408) = v14 + 32;
    goto LABEL_19;
  }
  v18 = *(a1 + 400);
  v19 = v14 - v18;
  v20 = (v14 - v18) >> 5;
  if ( (v20 + 1) >> 59 )
LABEL_12:
    __abort();
  v21 = v15 - v18;
  if ( (v21 >> 5) > 0x3FFFFFFFFFFFFFELL )
  {
    v23 = 0x7FFFFFFFFFFFFFFLL;
  }
  else
  {
    v22 = v21 >> 4;
    if ( v22 >= v20 + 1 )
      v23 = v22;
    else
      v23 = v20 + 1;
    if ( !v23 )
    {
      v24 = 0;
      goto LABEL_15;
    }
    if ( v23 >> 59 )
      goto LABEL_12;
  }
  v24 = ___Znwm(32 * v23);
LABEL_15:
  v25 = &v24[32 * v20];
  v26 = &v24[32 * v23];
  v17 = v25 + 32;
  *(v25 + 1) = 0;
  *(v25 + 2) = 0;
  *v25 = v16;
  *(v25 + 6) = 0;
  if ( v19 >= 1 )
    __memcpy(v24, v18, v19);
  *(a1 + 400) = v24;
  *(a1 + 408) = v17;
  *(a1 + 416) = v26;
  if ( v18 )
  {
    ___ZdlPv(v18);
    v17 = *(a1 + 408);
  }
LABEL_19:
  v27 = (a2 + 104);
  *(*(a1 + 424) + 8LL * (a3 + *(a1 + 104) * a4)) = v17 - 32;
  result = Scene::getMeshCount(v27);
  if ( result >= 1 )
  {
    v29 = 0;
    do
    {
      Mesh = Scene::getMesh(v27, v29++);
      *(Mesh + 588) = *(Mesh + 564);
      result = Scene::getMeshCount(v27);
    }
    while ( v29 < result );
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000595054) ----------------------------------------------------
void *__fastcall EnvironmentRenderer::addMovieClipTexture(__int64 a1, unsigned __int64 a2)
{
  void *result; // x0
  __int64 *v5; // x22
  __int64 **v6; // x21
  unsigned __int64 v7; // x8
  __int64 *v8; // x0
  __int64 v9; // x8
  __int64 *v10; // x1

  result = MovieClipTexture::preCacheFrames(a2);
  v5 = *(a1 + 568);
  v6 = (a1 + 568);
  if ( v5 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = v5[4];
        if ( v7 > a2 )
          break;
        if ( v7 >= a2 )
          goto LABEL_9;
        v6 = (v5 + 1);
        if ( !v5[1] )
          goto LABEL_9;
        v5 = v5[1];
      }
      if ( !*v5 )
        break;
      v6 = v5;
      v5 = *v5;
    }
    v6 = v5;
    goto LABEL_10;
  }
  v5 = (a1 + 568);
LABEL_9:
  if ( !*v6 )
  {
LABEL_10:
    v8 = ___Znwm(0x28u);
    v8[4] = a2;
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v5;
    *v6 = v8;
    v9 = **(a1 + 560);
    if ( v9 )
    {
      *(a1 + 560) = v9;
      v10 = *v6;
    }
    else
    {
      v10 = v8;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 568), v10);
    ++*(a1 + 576);
  }
  return result;
}

//----- (00000000005DB3BC) ----------------------------------------------------
void __fastcall EnvironmentRenderer::renderEffects(__int64 a1, long double a2)
{
  __int64 EffectManager; // x0
  __int64 v5; // x0

  EffectManager = RenderSystem::getEffectManager(*(a1 + 96));
  v5 = EffectManager::render(EffectManager, *(a1 + 872), a2);
  EnvironmentRenderer::sortMovieClipRendererBucketRanges(v5, *(a1 + 872));
}

//----- (000000000060F35C) ----------------------------------------------------
// Alternative name is '_ZN19EnvironmentRendererD1Ev'
double __fastcall EnvironmentRenderer::~EnvironmentRenderer(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  _DWORD *v6; // x0
  void *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  void *v11; // x21
  __int64 v12; // x20
  void *v13; // x21
  float *v14; // x20
  int Width; // w21
  int Height; // w22
  int SafeMarginLeft; // w23
  int SafeMarginRight; // w24
  int SafeMarginTop; // w25
  int SafeMarginBottom; // w0
  double v21; // d0
  double v22; // d1
  double v23; // d2
  long double v24; // q3
  void *v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x22
  void *v30; // x20
  __int64 v31; // x22
  __int64 v32; // x23
  void *v33; // x20
  void *v34; // x0
  __int64 *v35; // x21
  __int64 *v36; // x22
  __int64 v37; // x0
  void *v38; // x20
  _QWORD *v39; // x22
  _QWORD *v40; // x20
  __int64 v41; // x20
  __int64 v42; // x9
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x9
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x9
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x9
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x9
  __int64 v55; // x0
  __int64 v56; // x20
  __int64 v57; // x9
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  void *v65; // x20
  __int64 v66; // x0
  void *v67; // x0
  void *v68; // x0
  void *v69; // x0
  void *v70; // x0
  void *v71; // x0
  __int64 v72; // x20
  __int64 v73; // x8
  void *v74; // x0
  void *v75; // x0
  __int64 v76; // x21
  __int64 v77; // x20
  __int64 v78; // x8
  void *v79; // x0
  void *v80; // x0
  __int64 v81; // x21
  __int64 v82; // x20
  __int64 v83; // x8
  void *v84; // x0
  void *v85; // x0
  __int64 v86; // x21
  __int64 v87; // x20
  __int64 v88; // x8
  void *v89; // x0
  void *v90; // x0
  __int64 v91; // x21
  __int64 v92; // x20
  __int64 v93; // x8
  void *v94; // x0
  void *v95; // x0
  __int64 v96; // x21
  void *v97; // x0
  void *v98; // x0
  void *v99; // x0
  void *v100; // x0
  void *v101; // x0

  v2 = *(a1 + 432);
  *a1 = off_D64108;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 464);
  *(a1 + 432) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 496);
  *(a1 + 464) = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 528);
  *(a1 + 496) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 1024);
  *(a1 + 528) = 0;
  if ( v6 )
    Mesh::release(v6);
  v7 = *(a1 + 1032);
  if ( v7 )
  {
    RenderQueue::~RenderQueue(*(a1 + 1032));
    ___ZdlPv(v7);
  }
  __glDeleteTextures(1, a1 + 204);
  __glDeleteFramebuffers(1, a1 + 200);
  v8 = *(a1 + 888);
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v9 = *(a1 + 880);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 864);
  v11 = *(v10 + 344);
  if ( v11 )
  {
    Stage::~Stage(*(v10 + 344));
    ___ZdlPv(v11);
    v10 = *(a1 + 864);
  }
  if ( v10 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(v10);
    ___ZdlPv(v10);
  }
  v12 = *(a1 + 872);
  v13 = *(v12 + 344);
  if ( v13 )
  {
    Stage::~Stage(*(v12 + 344));
    ___ZdlPv(v13);
    v12 = *(a1 + 872);
  }
  if ( v12 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(v12);
    ___ZdlPv(v12);
  }
  v14 = Stage::sm_pInstance;
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  SafeMarginLeft = Screen::getSafeMarginLeft();
  SafeMarginRight = Screen::getSafeMarginRight();
  SafeMarginTop = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  Stage::init(
    v14,
    0,
    0,
    Width,
    Height,
    SafeMarginLeft,
    SafeMarginRight,
    SafeMarginTop,
    v21,
    v22,
    v23,
    v24,
    SafeMarginBottom);
  Stage::initViewport(Stage::sm_pInstance);
  v25 = *(a1 + 856);
  if ( v25 )
  {
    RenderQueue::~RenderQueue(*(a1 + 856));
    ___ZdlPv(v25);
  }
  v26 = *(a1 + 840);
  if ( v26 )
    (*(*v26 + 8LL))(v26);
  v27 = *(a1 + 848);
  if ( v27 )
    (*(*v27 + 8LL))(v27);
  v28 = *(a1 + 816);
  v29 = *(a1 + 824);
  if ( v28 != v29 )
  {
    do
    {
      v30 = *(v28 + 8);
      if ( v30 )
      {
        Impostor::~Impostor(*(v28 + 8));
        ___ZdlPv(v30);
      }
      v28 += 24;
    }
    while ( v29 != v28 );
    v28 = *(a1 + 816);
  }
  v31 = *(a1 + 400);
  v32 = *(a1 + 408);
  *(a1 + 824) = v28;
  if ( v31 != v32 )
  {
    do
    {
      v33 = *(v31 + 8);
      if ( v33 )
      {
        Impostor::~Impostor(*(v31 + 8));
        ___ZdlPv(v33);
      }
      v31 += 32;
    }
    while ( v32 != v31 );
    v31 = *(a1 + 400);
  }
  v34 = *(a1 + 424);
  *(a1 + 408) = v31;
  if ( v34 )
    ___ZdaPv(v34);
  v35 = *(a1 + 584);
  v36 = *(a1 + 592);
  if ( v35 != v36 )
  {
    do
    {
      sc3dWorldObject::detachSprite3D(*v35);
      v37 = v35[1];
      if ( v37 )
        sc3dWorldObject::detachSprite3D(v37);
      v38 = v35[2];
      if ( v38 )
      {
        Impostor::~Impostor(v35[2]);
        ___ZdlPv(v38);
      }
      v35 += 5;
    }
    while ( v35 != v36 );
    v35 = *(a1 + 584);
  }
  v39 = *(a1 + 632);
  v40 = *(a1 + 640);
  *(a1 + 592) = v35;
  if ( v39 != v40 )
  {
    do
    {
      if ( *v39 )
        (*(**v39 + 8LL))(*v39);
      v39 += 2;
    }
    while ( v40 != v39 );
    v39 = *(a1 + 632);
  }
  v41 = *(a1 + 120);
  *(a1 + 640) = v39;
LABEL_60:
  v42 = *(v41 + 16);
  while ( *(v41 + 8) != v42 )
  {
    v43 = *(v42 - 8);
    if ( v43 )
    {
      (*(*v43 + 8LL))(v43);
      goto LABEL_60;
    }
  }
  v44 = *(a1 + 128);
LABEL_65:
  v45 = *(v44 + 16);
  while ( *(v44 + 8) != v45 )
  {
    v46 = *(v45 - 8);
    if ( v46 )
    {
      (*(*v46 + 8LL))(v46);
      goto LABEL_65;
    }
  }
  v47 = *(a1 + 136);
LABEL_70:
  v48 = *(v47 + 16);
  while ( *(v47 + 8) != v48 )
  {
    v49 = *(v48 - 8);
    if ( v49 )
    {
      (*(*v49 + 8LL))(v49);
      goto LABEL_70;
    }
  }
  v50 = *(a1 + 144);
LABEL_75:
  v51 = *(v50 + 16);
  while ( *(v50 + 8) != v51 )
  {
    v52 = *(v51 - 8);
    if ( v52 )
    {
      (*(*v52 + 8LL))(v52);
      goto LABEL_75;
    }
  }
  v53 = *(a1 + 152);
LABEL_80:
  v54 = *(v53 + 16);
  while ( *(v53 + 8) != v54 )
  {
    v55 = *(v54 - 8);
    if ( v55 )
    {
      (*(*v55 + 8LL))(v55);
      goto LABEL_80;
    }
  }
  v56 = *(a1 + 160);
LABEL_85:
  v57 = *(v56 + 16);
  while ( *(v56 + 8) != v57 )
  {
    v58 = *(v57 - 8);
    if ( v58 )
    {
      (*(*v58 + 8LL))(v58);
      goto LABEL_85;
    }
  }
  v59 = *(a1 + 120);
  if ( v59 )
    (*(*v59 + 8LL))(v59);
  v60 = *(a1 + 128);
  if ( v60 )
    (*(*v60 + 8LL))(v60);
  v61 = *(a1 + 136);
  if ( v61 )
    (*(*v61 + 8LL))(v61);
  v62 = *(a1 + 144);
  if ( v62 )
    (*(*v62 + 8LL))(v62);
  v63 = *(a1 + 152);
  if ( v63 )
    (*(*v63 + 8LL))(v63);
  v64 = *(a1 + 160);
  if ( v64 )
    (*(*v64 + 8LL))(v64);
  v65 = *(a1 + 168);
  if ( v65 )
  {
    ImpostorAtlas::~ImpostorAtlas(*(a1 + 168));
    ___ZdlPv(v65);
  }
  v66 = *(a1 + 112);
  if ( v66 )
    (*(*v66 + 8LL))(v66);
  *(a1 + 184) = 1065353216;
  *(a1 + 176) = 0;
  *(a1 + 204) = 0;
  *(a1 + 424) = 0;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 188) = 0u;
  *(a1 + 240) = xmmword_BA4ED4;
  *(a1 + 256) = xmmword_BA4EE4;
  *(a1 + 208) = ZN9xMatrix448identityE;
  *(a1 + 224) = xmmword_BA4EC4;
  *(a1 + 304) = xmmword_BA4ED4;
  *(a1 + 320) = xmmword_BA4EE4;
  *(a1 + 272) = ZN9xMatrix448identityE;
  *(a1 + 288) = xmmword_BA4EC4;
  *(a1 + 888) = 0;
  *(a1 + 856) = 0u;
  *(a1 + 872) = 0u;
  *(a1 + 840) = 0u;
  *(a1 + 992) = xmmword_BA4ED4;
  *(a1 + 1008) = xmmword_BA4EE4;
  *(a1 + 960) = ZN9xMatrix448identityE;
  *(a1 + 976) = xmmword_BA4EC4;
  *(a1 + 944) = 0u;
  *(a1 + 1024) = 0;
  *(a1 + 1032) = 0;
  v67 = *(a1 + 1168);
  if ( v67 )
  {
    *(a1 + 1176) = v67;
    ___ZdlPv(v67);
  }
  v68 = *(a1 + 1144);
  *(a1 + 1040) = &off_D593E8;
  if ( v68 )
  {
    *(a1 + 1152) = v68;
    ___ZdlPv(v68);
  }
  v69 = *(a1 + 1120);
  if ( v69 )
  {
    *(a1 + 1128) = v69;
    ___ZdlPv(v69);
  }
  v70 = *(a1 + 920);
  if ( v70 )
  {
    *(a1 + 928) = v70;
    ___ZdlPv(v70);
  }
  v71 = *(a1 + 816);
  if ( v71 )
  {
    *(a1 + 824) = v71;
    ___ZdlPv(v71);
  }
  v72 = *(a1 + 776);
  if ( v72 )
  {
    v73 = *(a1 + 784);
    if ( v73 == v72 )
    {
      v74 = *(a1 + 776);
    }
    else
    {
      do
      {
        v75 = *(v73 - 24);
        v76 = v73 - 56;
        if ( v75 )
        {
          *(v73 - 16) = v75;
          ___ZdlPv(v75);
        }
        v73 = v76;
      }
      while ( v72 != v76 );
      v74 = *(a1 + 776);
    }
    *(a1 + 784) = v72;
    ___ZdlPv(v74);
  }
  v77 = *(a1 + 752);
  if ( v77 )
  {
    v78 = *(a1 + 760);
    if ( v78 == v77 )
    {
      v79 = *(a1 + 752);
    }
    else
    {
      do
      {
        v80 = *(v78 - 24);
        v81 = v78 - 56;
        if ( v80 )
        {
          *(v78 - 16) = v80;
          ___ZdlPv(v80);
        }
        v78 = v81;
      }
      while ( v77 != v81 );
      v79 = *(a1 + 752);
    }
    *(a1 + 760) = v77;
    ___ZdlPv(v79);
  }
  v82 = *(a1 + 728);
  if ( v82 )
  {
    v83 = *(a1 + 736);
    if ( v83 == v82 )
    {
      v84 = *(a1 + 728);
    }
    else
    {
      do
      {
        v85 = *(v83 - 24);
        v86 = v83 - 56;
        if ( v85 )
        {
          *(v83 - 16) = v85;
          ___ZdlPv(v85);
        }
        v83 = v86;
      }
      while ( v82 != v86 );
      v84 = *(a1 + 728);
    }
    *(a1 + 736) = v82;
    ___ZdlPv(v84);
  }
  v87 = *(a1 + 704);
  if ( v87 )
  {
    v88 = *(a1 + 712);
    if ( v88 == v87 )
    {
      v89 = *(a1 + 704);
    }
    else
    {
      do
      {
        v90 = *(v88 - 24);
        v91 = v88 - 56;
        if ( v90 )
        {
          *(v88 - 16) = v90;
          ___ZdlPv(v90);
        }
        v88 = v91;
      }
      while ( v87 != v91 );
      v89 = *(a1 + 704);
    }
    *(a1 + 712) = v87;
    ___ZdlPv(v89);
  }
  v92 = *(a1 + 680);
  if ( v92 )
  {
    v93 = *(a1 + 688);
    if ( v93 == v92 )
    {
      v94 = *(a1 + 680);
    }
    else
    {
      do
      {
        v95 = *(v93 - 24);
        v96 = v93 - 56;
        if ( v95 )
        {
          *(v93 - 16) = v95;
          ___ZdlPv(v95);
        }
        v93 = v96;
      }
      while ( v92 != v96 );
      v94 = *(a1 + 680);
    }
    *(a1 + 688) = v92;
    ___ZdlPv(v94);
  }
  v97 = *(a1 + 656);
  if ( v97 )
  {
    *(a1 + 664) = v97;
    ___ZdlPv(v97);
  }
  v98 = *(a1 + 632);
  if ( v98 )
  {
    *(a1 + 640) = v98;
    ___ZdlPv(v98);
  }
  v99 = *(a1 + 608);
  if ( v99 )
  {
    *(a1 + 616) = v99;
    ___ZdlPv(v99);
  }
  v100 = *(a1 + 584);
  if ( v100 )
  {
    *(a1 + 592) = v100;
    ___ZdlPv(v100);
  }
  std::__tree<MovieClipTexture *>::destroy(a1 + 560, *(a1 + 568));
  v101 = *(a1 + 400);
  if ( v101 )
  {
    *(a1 + 408) = v101;
    ___ZdlPv(v101);
  }
  return Sprite::~Sprite(a1);
}
// 60F50C: variable 'v21' is possibly undefined
// 60F50C: variable 'v22' is possibly undefined
// 60F50C: variable 'v23' is possibly undefined
// 60F50C: variable 'v24' is possibly undefined
// 180030: using guessed type __int64 __fastcall __glDeleteTextures(_QWORD, _QWORD);
// 1810B0: using guessed type __int64 __fastcall __glDeleteFramebuffers(_QWORD, _QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D593E8: using guessed type __int64 (__fastcall *off_D593E8)(wendelstein::MovieClipRendererBucket *__hidden this, float, float, float, float, GLImage *, int, bool *);
// D64108: using guessed type void (__fastcall *off_D64108[2])(EnvironmentRenderer *__hidden this);
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000618D6C) ----------------------------------------------------
void __fastcall EnvironmentRenderer::mergeMovieClipRendererBucket(_QWORD *a1, __int64 *a2, int a3)
{
  __int64 v3; // x25
  __int64 v4; // x26
  __int64 v5; // x23
  char *v6; // x2
  _QWORD *v7; // x23
  char *v8; // t1
  char *v9; // x3
  _QWORD *v10; // x24
  void *v11; // x21
  __int64 v12; // x22
  __int64 *v15; // x9
  __int64 v16; // x28
  __int64 *v17; // x23
  int32x2_t v18; // d8
  __int64 v19; // x25
  unsigned __int64 v20; // x24
  __int64 v21; // x26
  __int128 v22; // q0
  unsigned __int64 v23; // x9
  __int64 v24; // x22
  void *v25; // x20
  signed __int64 v26; // x21
  unsigned __int64 v27; // x24
  unsigned __int64 v28; // x9
  __int64 v29; // x27
  unsigned __int64 v30; // x9
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x27
  __int64 v34; // x10
  __int128 v35; // q0
  __int64 v36; // x22
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 *v39; // [xsp+0h] [xbp-90h]
  __int64 v40; // [xsp+8h] [xbp-88h]
  __int64 v41; // [xsp+10h] [xbp-80h]
  _QWORD *v42; // [xsp+18h] [xbp-78h]
  _QWORD *v43; // [xsp+20h] [xbp-70h]
  _QWORD *v44; // [xsp+28h] [xbp-68h]
  __int64 v45; // [xsp+38h] [xbp-58h]

  v3 = *a2;
  v4 = a3;
  v5 = *a2 + (a3 << 7);
  v8 = *(v5 + 104);
  v7 = (v5 + 104);
  v6 = v8;
  v10 = v7 + 1;
  v9 = v7[1];
  if ( v8 != v9 )
  {
    v11 = a1[144];
    v12 = a1[143];
    std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::insert<std::__wrap_iter<wendelstein::MovieClipRendererBucket::GPUVertex*>>(
      (a1 + 143),
      v11,
      v6,
      v9);
    v15 = (a2[3] + 24 * v4);
    v16 = *v15;
    v44 = v15 + 1;
    v45 = v15[1];
    if ( *v15 != v45 )
    {
      v39 = (a2[3] + 24 * v4);
      v40 = v4;
      v42 = v7 + 1;
      v43 = v7;
      v17 = (v3 + (v4 << 7) + 80);
      v18.n64_u64[0] = vdup_n_s32(-1431655765 * ((v11 - v12) >> 3)).n64_u64[0];
      v41 = v3;
      do
      {
        v19 = *(v16 + 8);
        if ( v19 < *(v16 + 12) )
        {
          v20 = a1[141];
          v21 = 24 * v19;
          do
          {
            v23 = a1[142];
            v24 = *v17;
            if ( v20 < v23 )
            {
              v22 = *(v24 + v21);
              *(v20 + 16) = *(v24 + v21 + 16);
              *v20 = v22;
              v20 += 24LL;
              a1[141] = v20;
            }
            else
            {
              v25 = a1[140];
              v26 = v20 - v25;
              v27 = 0xAAAAAAAAAAAAAAABLL * ((v20 - v25) >> 3);
              if ( v27 + 1 > 0xAAAAAAAAAAAAAAALL )
                __abort();
              v28 = 0xAAAAAAAAAAAAAAABLL * ((v23 - v25) >> 3);
              v29 = 0xAAAAAAAAAAAAAAALL;
              if ( v28 > 0x555555555555554LL || ((v30 = 2 * v28, v30 >= v27 + 1) ? (v29 = v30) : (v29 = v27 + 1), v29) )
                v31 = ___Znwm(24 * v29);
              else
                v31 = 0;
              v32 = v31 + 24 * v27;
              v33 = v31 + 24 * v29;
              v34 = *(v24 + v21 + 16);
              v35 = *(v24 + v21);
              v20 = v32 + 24;
              v36 = v32 - v26;
              *(v32 + 16) = v34;
              *v32 = v35;
              if ( v26 >= 1 )
                __memcpy((v32 - v26), v25, v26);
              a1[140] = v36;
              a1[141] = v20;
              a1[142] = v33;
              if ( v25 )
              {
                ___ZdlPv(v25);
                v20 = a1[141];
              }
            }
            ++v19;
            v21 += 24;
            *(v20 - 12) = vadd_s32(*(v20 - 12), v18);
          }
          while ( v19 < *(v16 + 12) );
        }
        v16 += 16;
      }
      while ( v16 != v45 );
      v4 = v40;
      v10 = v42;
      v7 = v43;
      v3 = v41;
      v16 = *v39;
    }
    v37 = v3 + (v4 << 7);
    v38 = *(v37 + 80);
    *(v37 + 12) = 256;
    *(v37 + 8) = 0;
    *(v37 + 88) = v38;
    *v10 = *v7;
    *v44 = v16;
  }
}

//----- (000000000061ADBC) ----------------------------------------------------
void __fastcall EnvironmentRenderer::addLookAtNodes(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // x20
  int MeshCount; // w0
  __int64 v8; // x8
  int v9; // w21
  int v10; // w22
  void **v11; // x26
  void **v12; // x27
  _QWORD *v13; // x28
  __int64 MeshNode; // x0
  __int64 v15; // x25
  _QWORD *v16; // x24
  _QWORD *v17; // x8
  __int128 v18; // q0
  __int128 v19; // q1
  _QWORD *v20; // x24
  int *v21; // x8
  int *v22; // x9
  _BYTE *v23; // x25
  _QWORD *v24; // x21
  signed __int64 v25; // x26
  __int64 v26; // x28
  __int64 v27; // x8
  unsigned __int64 v28; // x8
  unsigned __int64 v29; // x20
  char *v30; // x27
  int *v31; // x28
  char *v32; // x20
  _DWORD *v33; // x28
  int v34; // [xsp+Ch] [xbp-B4h]
  void **v35; // [xsp+10h] [xbp-B0h]
  void **v36; // [xsp+18h] [xbp-A8h]
  _QWORD *v37; // [xsp+20h] [xbp-A0h]
  __int128 v38; // [xsp+30h] [xbp-90h] BYREF
  __int128 v39; // [xsp+40h] [xbp-80h]
  void *v40[2]; // [xsp+50h] [xbp-70h]
  __int64 v41; // [xsp+60h] [xbp-60h]
  __int64 v42; // [xsp+68h] [xbp-58h]

  v42 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = (*(a2 + 152) + 104LL);
  MeshCount = Scene::getMeshCount(v6);
  if ( MeshCount >= 1 )
  {
    v8 = a1 + 24LL * a3;
    v9 = MeshCount;
    v10 = 0;
    v11 = (v8 + 680);
    v12 = (v8 + 688);
    v13 = (v8 + 696);
    v37 = v6;
    v35 = (v8 + 688);
    v36 = (v8 + 680);
    v34 = MeshCount;
    do
    {
      MeshNode = Scene::getMeshNode(v6, v10);
      if ( MeshNode )
      {
        v15 = MeshNode;
        while ( !String::endsWith(v15, "_lookat") )
        {
          v15 = *(v15 + 16);
          if ( !v15 )
            goto LABEL_4;
        }
        v16 = *v11;
        v17 = *v12;
        if ( *v11 == *v12 )
        {
LABEL_16:
          v41 = 0;
          v39 = 0u;
          *v40 = 0u;
          v38 = 0u;
          if ( v17 >= *v13 )
          {
            std::vector<EnvironmentRenderer::LookAtNode>::__emplace_back_slow_path<EnvironmentRenderer::LookAtNode>(
              v11,
              &v38);
            if ( v40[0] )
            {
              v40[1] = v40[0];
              ___ZdlPv(v40[0]);
            }
          }
          else
          {
            v19 = v38;
            v18 = v39;
            v17[5] = 0;
            v17[6] = 0;
            v17[4] = 0;
            *v17 = v19;
            *(v17 + 1) = v18;
            *(v17 + 2) = *v40;
            v17[6] = v41;
            v40[0] = 0;
            v40[1] = 0;
            v41 = 0;
            *v12 = v17 + 7;
          }
          v20 = *v12;
          *(v20 - 7) = a2;
          v16 = v20 - 7;
          v16[2] = 0;
          v16[3] = 0;
          v16[1] = v15;
        }
        else
        {
          while ( *v16 != a2 || v16[1] != v15 )
          {
            v16 += 7;
            if ( v17 == v16 )
              goto LABEL_16;
          }
        }
        v22 = v16[5];
        v21 = v16[6];
        if ( v22 == v21 )
        {
          v23 = v16[4];
          v24 = v13;
          v25 = v22 - v23;
          v26 = (v22 - v23) >> 2;
          if ( (v26 + 1) >> 62 )
            goto LABEL_38;
          v27 = v21 - v23;
          if ( (v27 >> 2) <= 0x1FFFFFFFFFFFFFFELL )
          {
            v28 = v27 >> 1;
            if ( v28 >= v26 + 1 )
              v29 = v28;
            else
              v29 = v26 + 1;
            if ( v29 )
            {
              if ( v29 >> 62 )
LABEL_38:
                __abort();
LABEL_31:
              v30 = ___Znwm(4 * v29);
            }
            else
            {
              v30 = 0;
            }
            v31 = &v30[4 * v26];
            v32 = &v30[4 * v29];
            *v31 = v10;
            v33 = v31 + 1;
            if ( v25 >= 1 )
              __memcpy(v30, v23, v25);
            v16[4] = v30;
            v16[5] = v33;
            v16[6] = v32;
            v11 = v36;
            v6 = v37;
            v12 = v35;
            v13 = v24;
            v9 = v34;
            if ( v23 )
              ___ZdlPv(v23);
            goto LABEL_4;
          }
          v29 = 0x3FFFFFFFFFFFFFFFLL;
          goto LABEL_31;
        }
        *v22 = v10;
        v16[5] = v22 + 1;
      }
LABEL_4:
      ++v10;
    }
    while ( v10 != v9 );
  }
}

//----- (0000000000620EBC) ----------------------------------------------------
void __fastcall EnvironmentRenderer::freezeTileShadow(
        __int64 a1,
        int a2,
        int a3,
        long double a4,
        long double a5,
        long double a6)
{
  long double v6; // q8
  float32x4_t **v8; // x8
  float32x4_t *v9; // x21
  _DWORD *v10; // x24
  long double v11; // q1
  long double v12; // q2
  __int64 v13; // x9
  __int64 v14; // x8
  __int8 *v15; // x23
  __int64 v16; // x10
  void *v17; // x21
  signed __int64 v18; // x22
  unsigned __int64 v19; // x25
  __int64 v20; // x26
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x9
  int v25; // w10
  __int64 v26; // x11
  __int64 v27; // x25
  __int64 v28; // x26
  __int64 v29; // x23

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v8 = *(*(a1 + 424) + 8LL * (a2 + *(a1 + 104) * a3));
  v9 = *v8;
  v10 = (*v8)[9].n128_u64[1];
  LODWORD(a5) = v10[70];
  LODWORD(a6) = v10[71];
  LODWORD(v6) = v10[69];
  Scene::setFrame((v10 + 26), a4, a5, a6);
  CustomWorldObject::setShadowModelTransform(v9, v9 + 10);
  v13 = *(a1 + 928);
  v14 = *(a1 + 936);
  v15 = &v9[6].n128_i8[8];
  if ( v13 == v14 )
  {
    v17 = *(a1 + 920);
    v18 = v13 - v17;
    v19 = 0xAAAAAAAAAAAAAAABLL * ((v13 - v17) >> 2);
    v20 = 0x1555555555555555LL;
    if ( v19 + 1 > 0x1555555555555555LL )
      __abort();
    v21 = 0xAAAAAAAAAAAAAAABLL * ((v14 - v17) >> 2);
    if ( v21 > 0xAAAAAAAAAAAAAA9LL || ((v22 = 2 * v21, v22 >= v19 + 1) ? (v20 = v22) : (v20 = v19 + 1), v20) )
      v23 = ___Znwm(12 * v20);
    else
      v23 = 0;
    v24 = *v15;
    v25 = *(v15 + 2);
    v26 = v23 + 12 * v19;
    v27 = v23 + 12 * v20;
    v28 = v26 + 12;
    v29 = v26 - v18;
    *(v26 + 8) = v25;
    *v26 = v24;
    if ( v18 >= 1 )
      __memcpy((v26 - v18), v17, v18);
    *(a1 + 920) = v29;
    *(a1 + 928) = v28;
    *(a1 + 936) = v27;
    if ( v17 )
      ___ZdlPv(v17);
  }
  else
  {
    v16 = *v15;
    *(v13 + 8) = v9[7].n128_u32[0];
    *v13 = v16;
    *(a1 + 928) = v13 + 12;
  }
  LODWORD(v11) = v10[70];
  LODWORD(v12) = v10[71];
  Scene::setFrame((v10 + 26), v6, v11, v12);
}
// 62103C: variable 'v6' is possibly undefined
// 62103C: variable 'v11' is possibly undefined
// 62103C: variable 'v12' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000062E324) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::getWorld(_QWORD *a1, int a2)
{
  __int64 result; // x0

  switch ( a2 )
  {
    case 0:
      result = a1[15];
      break;
    case 1:
      result = a1[16];
      break;
    case 2:
      result = a1[17];
      break;
    case 3:
      result = a1[18];
      break;
    case 4:
      result = a1[19];
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//----- (000000000066BEC8) ----------------------------------------------------
void __fastcall EnvironmentRenderer::updateLookAtNodeChildTransformations(
        float32x2_t *a1,
        __int64 a2,
        int a3,
        float a4)
{
  unsigned __int64 v5; // x9
  float32x2_t *v6; // x8
  unsigned __int64 v7; // x26
  __int64 v8; // x24
  float32x4_t *v9; // x25
  __int64 v10; // x23
  _DWORD *v11; // x8
  long double v12; // q0
  long double v13; // q1
  long double v14; // q2
  float v15; // s9
  float v17; // s1
  float v24; // s0
  unsigned int v25; // s3
  unsigned int v26; // s1
  unsigned int v27; // s2
  unsigned int v28; // s0
  float v29; // s0
  unsigned int v30; // s3
  unsigned int v31; // s1
  unsigned int v32; // s2
  unsigned int v33; // s0
  float v34; // s0
  float v35; // s13
  float v36; // s5
  __int128 v37; // kr00_16
  float v38; // s12
  float v39; // s15
  float v40; // s9
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s3
  float v45; // s0
  float v46; // s0
  float v47; // s2
  float v48; // s8
  float v49; // s11
  float v50; // s9
  float v51; // s15
  float v52; // s10
  float v53; // s3
  float v54; // s4
  float *v55; // x0
  int *v56; // x25
  int *i; // x27
  int v58; // t1
  __int64 Uniforms; // x0
  float *v60; // x0
  _OWORD *v61; // x0
  __int128 v62; // q1
  float32x4_t v63; // q2
  __int128 v64; // q3
  float v65; // [xsp+14h] [xbp-28Ch]
  float v66; // [xsp+18h] [xbp-288h]
  float v67; // [xsp+1Ch] [xbp-284h]
  unsigned __int64 v68; // [xsp+20h] [xbp-280h]
  float cosx; // [xsp+28h] [xbp-278h] BYREF
  float sinx; // [xsp+2Ch] [xbp-274h] BYREF
  _OWORD v71[4]; // [xsp+30h] [xbp-270h] BYREF
  __int128 v72; // [xsp+70h] [xbp-230h] BYREF
  float v73[16]; // [xsp+80h] [xbp-220h] BYREF
  float32x4_t v74; // [xsp+C0h] [xbp-1E0h] BYREF
  __int128 v75; // [xsp+D0h] [xbp-1D0h]
  __int128 v76; // [xsp+E0h] [xbp-1C0h]
  __int128 v77; // [xsp+F0h] [xbp-1B0h]
  float32x4_t v78; // [xsp+100h] [xbp-1A0h] BYREF
  __int128 v79; // [xsp+110h] [xbp-190h]
  __int128 v80; // [xsp+120h] [xbp-180h]
  __int128 v81; // [xsp+130h] [xbp-170h]
  float32x2_t v82; // [xsp+148h] [xbp-158h] BYREF
  float v83; // [xsp+150h] [xbp-150h]
  unsigned __int64 v84; // [xsp+158h] [xbp-148h] BYREF
  float v85; // [xsp+160h] [xbp-140h]
  unsigned __int64 v86; // [xsp+168h] [xbp-138h] BYREF
  float v87; // [xsp+170h] [xbp-130h]
  float32x4_t v88[2]; // [xsp+178h] [xbp-128h] BYREF
  float v89; // [xsp+198h] [xbp-108h]
  float v90; // [xsp+19Ch] [xbp-104h]
  float v91; // [xsp+1A0h] [xbp-100h]
  float32x2_t v92; // [xsp+1A8h] [xbp-F8h] BYREF
  float v93; // [xsp+1B0h] [xbp-F0h]
  float v94[3]; // [xsp+1B8h] [xbp-E8h] BYREF
  _DWORD v95[3]; // [xsp+1C4h] [xbp-DCh] BYREF
  _BYTE v96[12]; // [xsp+1D0h] [xbp-D0h] BYREF
  float v97; // [xsp+1DCh] [xbp-C4h] BYREF
  float v98; // [xsp+1ECh] [xbp-B4h] BYREF
  __int64 v99; // [xsp+1F8h] [xbp-A8h]

  v99 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 )
  {
    v5 = *(a2 + 208);
    a1[101].n64_u32[0] = *(a2 + 216);
    a1[100].n64_u64[0] = v5;
  }
  if ( a1[100].n64_f32[0] != 0.0 || a1[100].n64_f32[1] != 0.0 || a1[101].n64_f32[0] != 0.0 )
  {
    v6 = &a1[3 * a3];
    v7 = v6[85].n64_u64[0];
    v68 = v6[86].n64_u64[0];
    if ( v7 != v68 )
    {
      v65 = a4 * 0.5236;
      do
      {
        v9 = *v7;
        v8 = *(v7 + 8);
        v10 = *(*v7 + 152LL);
        xMatrix44::xMatrix44(v88);
        v11 = v9[9].n128_u64[1];
        LODWORD(v12) = v11[69];
        LODWORD(v13) = v11[70];
        LODWORD(v14) = v11[71];
        Node::getTransformation(v8, 0, v96, v12, v13, v14);
        xMatrix44::createTRS(v96, &v97, &v98, v73);
        xMatrix44::multiply(v9 + 10, v73, v88);
        v15 = Utility::sqrt(((v89 * v89) + (v90 * v90)) + (v91 * v91));
        _D0 = vsub_f32(a1[100], v92).n64_u64[0];
        v17 = (a1[101].n64_f32[0] - v93) * 0.333;
        _S3 = HIDWORD(_D0);
        __asm { FMLA            S2, S3, V0.S[1] }
        v86 = _D0;
        v87 = v17;
        v24 = v15 / Utility::sqrt(_S2 + (v17 * v17));
        *&v25 = *(&v86 + 1) * v24;
        *&v26 = *&v86 * v24;
        v87 = v87 * v24;
        *&v27 = -((v91 * (*(&v86 + 1) * v24)) - (v90 * v87));
        *&v28 = -((v89 * v87) - (v91 * (*&v86 * v24)));
        v84 = __PAIR64__(v28, v27);
        v86 = __PAIR64__(v25, v26);
        v85 = -((v90 * *&v26) - (v89 * *&v25));
        v29 = v15 / Utility::sqrt(((*&v27 * *&v27) + (*&v28 * *&v28)) + (v85 * v85));
        *&v30 = *(&v84 + 1) * v29;
        *&v31 = *&v84 * v29;
        v85 = v85 * v29;
        *&v32 = -((v87 * (*(&v84 + 1) * v29)) - (*(&v86 + 1) * v85));
        *&v33 = -((*&v86 * v85) - (v87 * (*&v84 * v29)));
        v82.n64_u64[0] = __PAIR64__(v33, v32);
        v84 = __PAIR64__(v30, v31);
        v83 = -((*(&v86 + 1) * *&v31) - (*&v86 * *&v30));
        v34 = v15 / Utility::sqrt(((*&v32 * *&v32) + (*&v33 * *&v33)) + (v83 * v83));
        v82.n64_u64[0] = vmul_n_f32(v82, v34).n64_u64[0];
        v83 = v83 * v34;
        xMatrix44::xMatrix44(&v78, &v86, &v84, &v82, &v92, 0.0, 0.0, 0.0, 1.0);
        xMatrix44::getTRS(&v78, v95, &v72, v94);
        v35 = *(v7 + 16);
        v36 = *(v7 + 20);
        if ( v35 == 0.0 && v36 == 0.0 && *(v7 + 24) == 0.0 && *(v7 + 28) == 0.0 )
        {
          *(v7 + 16) = v72;
        }
        else
        {
          v37 = v72;
          v38 = *(v7 + 24);
          v39 = *(v7 + 28);
          v40 = fmaxf(
                  fminf((((*&v72 * v35) + (*(&v72 + 1) * v36)) + (*(&v72 + 2) * v38)) + (*(&v72 + 3) * v39), 1.0),
                  -1.0);
          if ( v40 < 0.0 )
          {
            v40 = -v40;
            *&v37 = __PAIR64__(-*(&v72 + 1), -*&v72);
            *(&v37 + 1) = __PAIR64__(-*(&v72 + 3), -*(&v72 + 2));
          }
          if ( v40 <= 0.99999 )
          {
            v66 = *(v7 + 20);
            v67 = *(v7 + 28);
            v46 = __acosf(v40);
            v47 = *&v37 - (v40 * v35);
            v48 = *(&v37 + 2) - (v40 * v38);
            v49 = *(&v37 + 1) - (v40 * v66);
            v50 = *(&v37 + 3) - (v40 * v39);
            v51 = v47;
            v52 = sqrtf((((v47 * v47) + (v49 * v49)) + (v48 * v48)) + (v50 * v50));
            __sincosf(fminf(v46, v65), &sinx, &cosx);
            v53 = (cosx * v66) + ((sinx / v52) * v49);
            v54 = (cosx * v38) + ((sinx / v52) * v48);
            v45 = (cosx * v67) + ((sinx / v52) * v50);
            *(v7 + 16) = (cosx * v35) + ((sinx / v52) * v51);
            *(v7 + 20) = v53;
            *(v7 + 24) = v54;
          }
          else
          {
            v41 = 1.0
                / sqrtf(
                    (((*(&v37 + 3) * *(&v37 + 3)) + (*(&v37 + 2) * *(&v37 + 2))) + (*(&v37 + 1) * *(&v37 + 1)))
                  + (*&v37 * *&v37));
            v42 = v41 * *&v37;
            v43 = v41 * *(&v37 + 1);
            v44 = v41 * *(&v37 + 2);
            v45 = v41 * *(&v37 + 3);
            *(v7 + 16) = v42;
            *(v7 + 20) = v43;
            *(v7 + 24) = v44;
          }
          *(v7 + 28) = v45;
        }
        xMatrix44::createTRS(v95, (v7 + 16), v94, v71);
        v78 = v71[0];
        v79 = v71[1];
        v80 = v71[2];
        v81 = v71[3];
        xMatrix44::invert(v88);
        v55 = xMatrix44::operator float *(v88);
        xMatrix44::operator*=(&v78, v55);
        v56 = *(v7 + 32);
        for ( i = *(v7 + 40); i != v56; v61[1] = v64 )
        {
          v58 = *v56++;
          v74 = v78;
          v75 = v79;
          v76 = v80;
          v77 = v81;
          Uniforms = Sprite3D::getUniforms(v10, v58);
          v60 = xMatrix44::operator float *(Uniforms);
          xMatrix44::operator*=(&v74, v60);
          v61 = Sprite3D::getUniforms(v10, v58);
          v62 = v77;
          v63 = v74;
          v64 = v75;
          v61[2] = v76;
          v61[3] = v62;
          *v61 = v63;
        }
        v7 += 56LL;
      }
      while ( v7 != v68 );
    }
  }
}
// 66BFCC: variable 'v12' is possibly undefined
// 66BFCC: variable 'v13' is possibly undefined
// 66BFCC: variable 'v14' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (000000000070A51C) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::setMapEditorTileVisible(_QWORD *result, int a2, char a3)
{
  _QWORD *v3; // x24
  __int64 v4; // x9
  __int64 v6; // x10
  __int64 v7; // x8
  _QWORD *v8; // x20
  __int64 *v9; // x23
  int v10; // w8
  __int64 v11; // x9
  void *v12; // x21
  __int64 v13; // x26
  signed __int64 v14; // x22
  unsigned __int64 v15; // x25
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x9
  int v20; // w10
  __int64 v21; // x11
  __int64 v22; // x25
  __int64 v23; // x26
  __int64 v24; // x23

  v3 = &result[4 * a2];
  v4 = v3[54];
  if ( v4 )
  {
    if ( *(v4 + 90) && (a3 & 1) == 0 )
    {
      v6 = result[116];
      v7 = result[117];
      v8 = result;
      v9 = (v4 + 104);
      if ( v6 == v7 )
      {
        v12 = result[115];
        v13 = 0x1555555555555555LL;
        v14 = v6 - v12;
        v15 = 0xAAAAAAAAAAAAAAABLL * ((v6 - v12) >> 2);
        if ( v15 + 1 > 0x1555555555555555LL )
          __abort();
        v16 = 0xAAAAAAAAAAAAAAABLL * ((v7 - v12) >> 2);
        if ( v16 > 0xAAAAAAAAAAAAAA9LL || ((v17 = 2 * v16, v17 >= v15 + 1) ? (v13 = v17) : (v13 = v15 + 1), v13) )
          v18 = ___Znwm(12 * v13);
        else
          v18 = 0;
        v19 = *v9;
        v20 = *(v9 + 2);
        v21 = v18 + 4 * (v14 >> 2);
        v22 = v18 + 12 * v13;
        v23 = v21 + 12;
        v24 = v21 - v14;
        *(v21 + 8) = v20;
        *v21 = v19;
        if ( v14 >= 1 )
          __memcpy((v21 - v14), v12, v14);
        v8[115] = v24;
        v8[116] = v23;
        v8[117] = v22;
        if ( v12 )
          ___ZdlPv(v12);
      }
      else
      {
        v10 = *(v4 + 112);
        v11 = *v9;
        *(v6 + 8) = v10;
        *v6 = v11;
        result[116] = v6 + 12;
      }
    }
    return sc3dWorldObject::setVisible(v3[54], a3 & 1);
  }
  return result;
}

//----- (00000000007612A4) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::removeGameObjectSprite(_QWORD *result, __int64 a2)
{
  char *v2; // x20
  char *v3; // x8
  _QWORD *v4; // x19
  __int64 v5; // x11
  char *v6; // x10
  signed __int64 v7; // x2
  __int64 v8; // x21

  v2 = result[76];
  v3 = result[77];
  if ( v2 != v3 )
  {
    v4 = result;
    if ( *v2 == a2 )
    {
LABEL_6:
      v7 = v3 - (v2 + 16);
      v8 = v7 >> 4;
      if ( v3 != v2 + 16 )
        result = __memmove(v2, v2 + 16, v7);
      v4[77] = &v2[16 * v8];
    }
    else
    {
      while ( v3 - 16 != v2 )
      {
        v5 = *(v2 + 2);
        v6 = v2 + 16;
        v2 += 16;
        if ( v5 == a2 )
        {
          v2 = v6;
          goto LABEL_6;
        }
      }
    }
  }
  return result;
}

//----- (00000000007BE0DC) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::startShadowDraw(_DWORD *a1, __int64 a2, __int64 a3)
{
  __glGetIntegerv(36006, a2);
  __glGetIntegerv(2978, a3);
  __glBindFramebuffer(36160, a1[50]);
  __glViewport(a1[236], a1[237], a1[238], a1[239]);
  if ( *(a1 + 118) || a1[238] != a1[47] || a1[239] != a1[48] )
  {
    __glScissor();
    __glEnable(3089);
  }
  __glEnable(2884);
  __glDepthMask(1);
  __glEnable(2929);
  __glEnable(32823);
  __glPolygonOffset(2.0, 8.0);
  return __glClear(256);
}
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __int64 __fastcall __glDepthMask(_QWORD);
// 181760: using guessed type __int64 __fastcall __glPolygonOffset(float, float);
// 181840: using guessed type __int64 __glScissor(void);

//----- (00000000007C0B30) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::initShadowMap(__int64 a1)
{
  float32x2_t *v1; // x21
  __int64 v2; // x2
  float32x2_t *v3; // x20
  float v5; // s8
  float v6; // s8
  unsigned int Width; // w0
  unsigned int v8; // w8
  unsigned int v9; // w9
  unsigned int v10; // w10
  unsigned int v11; // w20
  unsigned int v13; // [xsp+Ch] [xbp-44h] BYREF
  unsigned int v14; // [xsp+10h] [xbp-40h] BYREF
  unsigned int v15; // [xsp+14h] [xbp-3Ch] BYREF
  __int64 v16; // [xsp+18h] [xbp-38h]

  v1 = (a1 + 896);
  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 120);
  v3 = (a1 + 908);
  *(a1 + 896) = xmmword_B9A450;
  *(a1 + 912) = 0xFF7FFFFFFF7FFFFFLL;
  growAabb((a1 + 896), (a1 + 908), v2);
  growAabb(v1, v3, *(a1 + 128));
  growAabb(v1, v3, *(a1 + 136));
  growAabb(v1, v3, *(a1 + 144));
  growAabb(v1, v3, *(a1 + 152));
  v14 = 0;
  __glGetIntegerv(32873, &v15);
  __glGetIntegerv(36006, &v14);
  v5 = Screen::getWidth() * 9.0;
  if ( v5 <= (Screen::getHeight() * 16.0) )
  {
    v6 = 0.000073958;
    Width = Screen::getWidth();
  }
  else
  {
    v6 = 0.00013148;
    Width = Screen::getHeight();
  }
  *(a1 + 188) = vcvt_s32_f32(vmul_n_f32(vrev64_s32(vsub_f32(v3->n64_u64[0], *(a1 + 896))), v6 * Width)).n64_u64[0]
              & 0xFFFFFFFEFFFFFFFELL;
  v13 = 0;
  __glGetIntegerv(3379, &v13);
  v8 = v13;
  v10 = *(a1 + 188);
  v9 = *(a1 + 192);
  if ( v10 > v13 )
  {
    v9 = (v9 * v13 / v10) & 0xFFFFFFFE;
    v10 = v13;
    *(a1 + 188) = v13;
    *(a1 + 192) = v9;
  }
  if ( v9 <= v8 )
  {
    v8 = v9;
  }
  else
  {
    *(a1 + 188) = (v10 * v8 / v9) & 0xFFFFFFFE;
    *(a1 + 192) = v8;
  }
  *(a1 + 196) = v8 / (*(a1 + 908) - *(a1 + 896));
  __glGenFramebuffers(1, a1 + 200);
  __glBindFramebuffer(36160, *(a1 + 200));
  __glGenTextures(1, a1 + 204);
  __glBindTexture(3553, *(a1 + 204));
  if ( SUPPORTED_GL_EXT_shadow_samplers )
    v11 = 9729;
  else
    v11 = 9728;
  __glTexParameteri(3553, 10241, v11);
  __glTexParameteri(3553, 10240, v11);
  __glTexParameteri(3553, 10242, 33071);
  __glTexParameteri(3553, 10243, 33071);
  if ( SUPPORTED_GL_EXT_shadow_samplers )
  {
    __glTexParameteri(3553, 34892, 34894);
    __glTexParameteri(3553, 34893, 513);
  }
  GLImage::doGlTexImage2D(3553, 0, 6402, *(a1 + 188), *(a1 + 192), 0, 6402, 5123, 0);
  __glFramebufferTexture2D(36160, 36096, 3553, *(a1 + 204), 0);
  __glBindTexture(3553, v15);
  return __glBindFramebuffer(36160, v14);
}
// 17F5C0: using guessed type __int64 __fastcall __glTexParameteri(_QWORD, _QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181340: using guessed type __int64 __fastcall __glGenTextures(_QWORD, _QWORD);
// 181A40: using guessed type __int64 __fastcall __glGenFramebuffers(_QWORD, _QWORD);
// 181D00: using guessed type __int64 __fastcall __glFramebufferTexture2D(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// B9A450: using guessed type __int128 xmmword_B9A450;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F32B8: using guessed type char SUPPORTED_GL_EXT_shadow_samplers;

//----- (00000000007C331C) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::finishShadowDraw(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __glDisable(32823);
  __glDepthMask(0);
  __glDisable(2929);
  __glDisable(2884);
  __glBindFramebuffer(36160, a2);
  __glViewport(*a3, a3[1], a3[2], a3[3]);
  return __glDisable(3089);
}
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __int64 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);

//----- (00000000007C4A78) ----------------------------------------------------
void __fastcall EnvironmentRenderer::setTileLayer(__int64 a1, int a2, int a3, int a4)
{
  __int64 **v5; // x21
  __int64 *v6; // x20
  __int64 *v7; // x8
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 *v12; // x22
  __int64 v13; // x10
  void *v14; // x20
  signed __int64 v15; // x21
  unsigned __int64 v16; // x23
  __int64 v17; // x24
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x9
  int v22; // w10
  __int64 v23; // x11
  __int64 v24; // x23
  __int64 v25; // x24
  __int64 v26; // x22

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = *(*(a1 + 424) + 8LL * (a2 + *(a1 + 104) * a3));
  v6 = *v5;
  switch ( a4 )
  {
    case 0:
      v7 = (a1 + 120);
      goto LABEL_9;
    case 1:
      v7 = (a1 + 128);
      goto LABEL_9;
    case 2:
      v7 = (a1 + 136);
      goto LABEL_9;
    case 3:
      v7 = (a1 + 144);
      goto LABEL_9;
    case 4:
      v7 = (a1 + 152);
LABEL_9:
      v8 = *v7;
      break;
    default:
      v8 = 0;
      break;
  }
  if ( v6[12] != v8 )
  {
    (*(*v6 + 24))(*v5);
    v9 = *v6;
    v6[12] = v8;
    (*(v9 + 16))(v6);
    v6 = *v5;
  }
  if ( *(v6 + 91) )
  {
    v10 = *(a1 + 928);
    v11 = *(a1 + 936);
    v12 = v6 + 13;
    if ( v10 == v11 )
    {
      v14 = *(a1 + 920);
      v15 = v10 - v14;
      v16 = 0xAAAAAAAAAAAAAAABLL * ((v10 - v14) >> 2);
      v17 = 0x1555555555555555LL;
      if ( v16 + 1 > 0x1555555555555555LL )
        __abort();
      v18 = 0xAAAAAAAAAAAAAAABLL * ((v11 - v14) >> 2);
      if ( v18 > 0xAAAAAAAAAAAAAA9LL || ((v19 = 2 * v18, v19 >= v16 + 1) ? (v17 = v19) : (v17 = v16 + 1), v17) )
        v20 = ___Znwm(12 * v17);
      else
        v20 = 0;
      v21 = *v12;
      v22 = *(v12 + 2);
      v23 = v20 + 12 * v16;
      v24 = v20 + 12 * v17;
      v25 = v23 + 12;
      v26 = v23 - v15;
      *(v23 + 8) = v22;
      *v23 = v21;
      if ( v15 >= 1 )
        __memcpy((v23 - v15), v14, v15);
      *(a1 + 920) = v26;
      *(a1 + 928) = v25;
      *(a1 + 936) = v24;
      if ( v14 )
        ___ZdlPv(v14);
    }
    else
    {
      v13 = *v12;
      *(v10 + 8) = *(v6 + 28);
      *v10 = v13;
      *(a1 + 928) = v10 + 12;
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007DB67C) ----------------------------------------------------
void __fastcall EnvironmentRenderer::init(__int64 a1, int a2, int a3)
{
  int v3; // w20
  unsigned __int64 v4; // x22
  __int64 v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x9
  void *v9; // x20
  __int64 v10; // x23
  signed __int64 v11; // x21
  char *v12; // x0
  char *v13; // x22
  char *v14; // x24
  char *v15; // x23

  *(a1 + 104) = a2;
  *(a1 + 108) = a3;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = a3 * a2;
  v4 = a3 * a2;
  if ( v4 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v3;
  v7 = ___Znam(v6);
  *(a1 + 424) = v7;
  if ( v3 >= 1 )
  {
    *v7 = 0;
    if ( v4 != 1 )
    {
      v8 = 1;
      do
        *(*(a1 + 424) + 8 * v8++) = 0;
      while ( v4 != v8 );
    }
  }
  v9 = *(a1 + 400);
  if ( v4 > (*(a1 + 416) - v9) >> 5 )
  {
    if ( (v4 & 0x80000000) != 0 )
      __abort();
    v10 = 32 * v4;
    v11 = *(a1 + 408) - v9;
    v12 = ___Znwm(32 * v4);
    v13 = v12;
    v14 = &v12[v11];
    v15 = &v12[v10];
    if ( v11 >= 1 )
      __memcpy(v12, v9, v11);
    *(a1 + 400) = v13;
    *(a1 + 408) = v14;
    *(a1 + 416) = v15;
    if ( v9 )
      ___ZdlPv(v9);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000007DC330) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::findObjectByFilename(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 *v3; // x23
  __int64 *v4; // x24
  __int64 v6; // x19
  __int64 v7; // x0
  bool v8; // w21
  _BYTE v10[16]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v11; // [xsp+18h] [xbp-38h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 144);
  v3 = *(v2 + 8);
  v4 = *(v2 + 16);
  if ( v3 == v4 )
    return 0;
  while ( 1 )
  {
    v6 = *v3;
    v7 = *(*(*v3 + 152) + 96LL);
    if ( v7 )
    {
      SCWFile::getFileName(v7, v10);
      v8 = String::equals(v10, a2);
      String::~String(v10);
      if ( v8 )
        break;
    }
    if ( v4 == ++v3 )
      return 0;
  }
  return v6;
}

//----- (000000000085BC08) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::activateTileAnimation(__int64 result, int a2, int a3, int a4, float a5)
{
  __int64 v5; // x8

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = *(*(result + 424) + 8LL * (a2 + *(result + 104) * a3));
  if ( a4 != 3 || !*(v5 + 16) )
  {
    *(v5 + 16) = a4;
    *(v5 + 20) = a5;
    *(v5 + 24) = 0;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008B99FC) ----------------------------------------------------
void __fastcall EnvironmentRenderer::finishEnvironmentSetup(__int64 a1)
{
  unsigned __int64 StatusReg; // x26
  float **v3; // x8
  float **v4; // x24
  __int64 *v5; // x20
  __int64 *v6; // x22
  float *v7; // x9
  float **v8; // x23
  __int64 v9; // x25
  __int64 v10; // x21
  __int64 Material; // x21
  float *v12; // t1
  _QWORD *v13; // x21
  int v14; // w27
  __int64 *v15; // x26
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int64 MeshGeometry; // x0
  __int64 v20; // x28
  signed __int64 v21; // x22
  __int64 *v22; // x10
  __int64 v23; // x20
  unsigned __int64 v24; // x26
  char *v25; // x21
  __int64 *v26; // x8
  char *v27; // x9
  __int128 *Uniforms; // x0
  __int128 *v29; // x22
  void *v30; // x1
  signed __int64 v31; // x28
  __int64 v32; // x20
  unsigned __int64 v33; // x26
  char *v34; // x0
  char *v35; // x21
  __int128 v36; // q1
  __int128 v37; // q2
  __int128 v38; // q3
  char *v39; // x8
  __int64 v40; // x0
  __int64 *v41; // x21
  char *v42; // x8
  signed __int64 v43; // x2
  __int64 v44; // x20
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x8
  float **v48; // x10
  float **v49; // x13
  float *v50; // t1
  float v51; // s3
  float v52; // s2
  float v53; // s1
  __int64 v54; // x23
  unsigned __int64 v55; // x21
  int *Mesh; // x22
  _QWORD *v57; // x25
  float32x4_t *v58; // x0
  int *v59; // x0
  __int64 v60; // x21
  unsigned __int64 v61; // [xsp+8h] [xbp-C8h]
  _DWORD v62[3]; // [xsp+14h] [xbp-BCh] BYREF
  __int64 *v63; // [xsp+20h] [xbp-B0h]
  void *v64; // [xsp+30h] [xbp-A0h]
  void *v65; // [xsp+38h] [xbp-98h]
  char *v66; // [xsp+40h] [xbp-90h]
  __int64 *v67; // [xsp+48h] [xbp-88h]
  char *v68; // [xsp+50h] [xbp-80h]
  String v69; // [xsp+58h] [xbp-78h] BYREF
  String v70; // [xsp+68h] [xbp-68h] BYREF
  __int64 v71; // [xsp+78h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v71 = *(StatusReg + 40);
  v4 = *(a1 + 400);
  v3 = *(a1 + 408);
  if ( v3 == v4 )
  {
    v65 = 0;
    v6 = 0;
    v5 = 0;
    *&v62[1] = 0;
    goto LABEL_62;
  }
  v5 = 0;
  v6 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v65 = 0;
  memset(v62, 0, sizeof(v62));
  do
  {
LABEL_3:
    v7 = *v4;
    if ( *(*v4 + 12) != *(a1 + 128) )
      goto LABEL_4;
    v8 = v4 + 4;
    do
    {
      v9 = *(v7 + 19);
      v10 = *(v9 + 96);
      String::String(&v70, "mask-material");
      Material = SCWFile::getMaterial(v10, &v70);
      String::~String(&v70);
      if ( Material )
      {
        if ( v62[0] )
        {
          while ( 1 )
            ;
        }
        v13 = (v9 + 104);
        v61 = StatusReg;
        *&v62[1] = *(v9 + 96);
        if ( Scene::getMeshCount((v9 + 104)) >= 1 )
        {
          v14 = 0;
          v15 = v6;
          while ( 1 )
          {
            if ( (Scene::getMeshVisibility(v13, v14) & 1) == 0 )
              goto LABEL_15;
            MeshGeometry = Scene::getMeshGeometry(v13, v14);
            v20 = MeshGeometry;
            if ( v15 == v67 )
              break;
            *v15++ = MeshGeometry;
LABEL_34:
            Uniforms = Sprite3D::getUniforms(v9, v14);
            v29 = Uniforms;
            if ( v68 == v66 )
            {
              v30 = v65;
              v64 = v5;
              v31 = v68 - v65;
              v32 = (v68 - v65) >> 6;
              if ( (v32 + 1) >> 58 )
                goto LABEL_81;
              v63 = v15;
              if ( ((v66 - v65) >> 6) <= 0x1FFFFFFFFFFFFFELL )
              {
                if ( (v66 - v65) >> 5 >= (v32 + 1) )
                  v33 = (v66 - v65) >> 5;
                else
                  v33 = v32 + 1;
                if ( v33 )
                {
                  if ( v33 >> 58 )
LABEL_81:
                    __abort();
LABEL_44:
                  v34 = ___Znwm(v33 << 6);
                  v30 = v65;
                  v35 = v34;
                }
                else
                {
                  v35 = 0;
                }
                v66 = &v35[64 * v33];
                v36 = v29[3];
                v37 = *v29;
                v38 = v29[1];
                v39 = &v35[64 * v32];
                *(v39 + 2) = v29[2];
                *(v39 + 3) = v36;
                *v39 = v37;
                *(v39 + 1) = v38;
                v68 = v39 + 64;
                if ( v31 >= 1 )
                {
                  __memcpy(v35, v30, v31);
                  v30 = v65;
                }
                v5 = v64;
                v15 = v63;
                if ( v30 )
                  ___ZdlPv(v30);
                v65 = v35;
                v13 = (v9 + 104);
                goto LABEL_15;
              }
              v33 = 0x3FFFFFFFFFFFFFFLL;
              goto LABEL_44;
            }
            v16 = Uniforms[3];
            v17 = *Uniforms;
            v18 = Uniforms[1];
            *(v68 + 2) = Uniforms[2];
            *(v68 + 3) = v16;
            *v68 = v17;
            *(v68 + 1) = v18;
            v68 += 64;
LABEL_15:
            if ( ++v14 >= Scene::getMeshCount(v13) )
              goto LABEL_53;
          }
          v21 = v15 - v5;
          v22 = v5;
          v23 = v15 - v5;
          if ( (v23 + 1) >> 61 )
            goto LABEL_81;
          v64 = v22;
          if ( (v67 - v22) > 0xFFFFFFFFFFFFFFELL )
          {
            v24 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else
          {
            if ( (v67 - v22) >> 2 >= (v23 + 1) )
              v24 = (v67 - v22) >> 2;
            else
              v24 = v23 + 1;
            if ( !v24 )
            {
              v25 = 0;
              goto LABEL_29;
            }
            if ( v24 >> 61 )
              goto LABEL_81;
          }
          v25 = ___Znwm(8 * v24);
LABEL_29:
          v26 = &v25[8 * v23];
          v27 = &v25[8 * v24];
          *v26 = v20;
          v15 = v26 + 1;
          v67 = v27;
          if ( v21 >= 1 )
            __memcpy(v25, v64, v21);
          if ( v64 )
            ___ZdlPv(v64);
          v5 = v25;
          v13 = (v9 + 104);
          goto LABEL_34;
        }
        v15 = v6;
LABEL_53:
        v40 = *(v8 - 4);
        v6 = v15;
        v41 = v5;
        if ( v40 )
          (*(*v40 + 8LL))(v40);
        v42 = *(a1 + 408);
        StatusReg = v61;
        v43 = v42 - (v4 + 4);
        v44 = v43 >> 5;
        if ( v42 != (v4 + 4) )
          __memmove(v4, v4 + 4, v43);
        v3 = &v4[4 * v44];
        *(a1 + 408) = v3;
        v5 = v41;
        if ( v3 == v4 )
          goto LABEL_62;
        goto LABEL_3;
      }
      v3 = *(a1 + 408);
      if ( v8 == v3 )
      {
        v3 = v8;
        goto LABEL_62;
      }
      v4 = v8;
      v12 = *v8;
      v8 += 4;
      v7 = v12;
    }
    while ( *(v12 + 12) == *(a1 + 128) );
    v4 = v8 - 4;
LABEL_4:
    v4 += 4;
  }
  while ( v3 != v4 );
LABEL_62:
  v45 = *(a1 + 104);
  v46 = *(a1 + 108) * v45;
  if ( v46 >= 1 )
  {
    v47 = 0;
    do
      *(*(a1 + 424) + 8 * v47++) = 0;
    while ( v46 != v47 );
    v3 = *(a1 + 408);
  }
  v48 = *(a1 + 400);
  if ( v48 != v3 )
  {
    v49 = *(a1 + 400);
    do
    {
      v50 = *v49;
      v49 += 4;
      v51 = v50[27];
      v52 = v50[26];
      v53 = 150.0;
      if ( v50[28] >= 0.0 )
        v53 = 0.0;
      *(*(a1 + 424) + 8LL * (((v52 - v53) * 0.0033333) + v45 * ((v51 - v53) * 0.0033333))) = v48;
      v48 = v49;
    }
    while ( v3 != v49 );
  }
  if ( v5 != v6 )
  {
    String::String(&v69, "mask-material");
    v54 = SCWFile::getMaterial(*&v62[1], &v69);
    String::~String(&v69);
    v55 = (v6 - v5) >> 3;
    Mesh = SCWFile::getMesh(*&v62[1], v5, v55, 0, v54, v65);
    v57 = ___Znwm(0x120u);
    Sprite3D::Sprite3D(v57);
    Scene::addMesh((v57 + 13), Mesh, 0, 0);
    Sprite3D::createUniforms(v57);
    Sprite3D::setUpdateMovieClipTextures(v57, 0);
    v58 = EnvironmentRenderer::addSprite3D(a1, v57, 1, 1, 1, 0.0, 0.0, 0.0);
    sc3dWorldObject::setScale(v58, 1.0);
    if ( v54 )
    {
      v59 = SCWFile::getMesh(*&v62[1], v5, v55, v54, 0, v65);
      *(a1 + 1024) = v59;
      Mesh::addRef(v59);
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
      v60 = ___Znwm(0x140u);
      RenderQueue::RenderQueue(v60);
      *(a1 + 1032) = v60;
      RenderQueue::setOpaqueDepthWriteMode(v60, 2);
      RenderQueue::setTransparentDepthWriteMode(*(a1 + 1032), 2);
    }
  }
  if ( v65 )
    ___ZdlPv(v65);
  if ( v5 )
    ___ZdlPv(v5);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008C3244) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::render(__int64 a1, long double a2, __int64 a3, __int64 a4, unsigned int a5)
{
  _BYTE *v7; // x20
  _BYTE *i; // x22
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 Instance; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  _QWORD *v15; // x0
  _QWORD *v16; // x22
  _QWORD *v17; // x23
  __int64 v18; // x8
  __int64 v19; // x9
  std::__shared_weak_count *v20; // x22
  _QWORD *v21; // x0
  unsigned __int64 *v22; // x20
  void (*v23)(void); // x8
  std::__assoc_sub_state *v24; // x8
  unsigned __int64 v25; // x8
  std::__shared_weak_count *v26; // x21
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 v29; // x8
  std::__assoc_sub_state *v30; // x9
  int v31; // w10
  __int64 v32; // x8
  __int64 v33; // x0
  float *v34; // x0
  float *v35; // x0
  __int64 v36; // x0
  __int128 v37; // q1
  __int128 v38; // q2
  __int64 v39; // x8
  __int128 v40; // q3
  __int128 v41; // q1
  __int128 v42; // q2
  __int64 v43; // x8
  __int128 v44; // q3
  __int64 v45; // x8
  __int128 v46; // q1
  __int128 v47; // q2
  __int128 v48; // q3
  __int64 v49; // x8
  __int128 v50; // q1
  __int128 v51; // q2
  __int128 v52; // q3
  const char *v53; // x1
  Trace *v54; // x0
  float32x4_t **j; // x20
  float32x4_t **v56; // x24
  const char *v57; // x1
  int v58; // w20
  Trace *isOwn; // x0
  __int64 v60; // x27
  __int64 v61; // x28
  float *v62; // x25
  float *v63; // x24
  float *v64; // x8
  float *v65; // t1
  float *v66; // x21
  __int64 v67; // x0
  float v68; // s0
  float v69; // s1
  float v70; // s1
  float v71; // s2
  float v72; // s2
  __int64 v73; // x8
  __int64 CharacterData; // x0
  float v75; // s0
  __int64 v76; // x8
  __int64 v77; // x9
  __int64 v78; // x8
  int v79; // w10
  float *v80; // x8
  const char *v81; // x1
  float *v82; // x8
  int v83; // w20
  float **v84; // x8
  Trace *v85; // x0
  __int64 *v86; // x20
  __int64 *k; // x26
  __int64 v88; // x1
  int v89; // w8
  void *v90; // x25
  __int64 v91; // x0
  char v92; // w1
  _QWORD *v93; // x25
  __int64 v94; // x1
  __int64 v95; // x8
  int v96; // w10
  float v97; // s0
  int v98; // w9
  float v99; // s1
  float v100; // s0
  __int64 v101; // x8
  __int64 v102; // x9
  __int64 v103; // x8
  int v104; // w10
  const char *v105; // x1
  Trace *v106; // x0
  __int64 v107; // x20
  __int64 m; // x21
  float v109; // s0
  __int64 v110; // x8
  long double v111; // q0
  long double v112; // q1
  long double v113; // q2
  long double v114; // q0
  long double v115; // q1
  long double v116; // q2
  long double v117; // q0
  long double v118; // q1
  long double v119; // q2
  long double v120; // q0
  long double v121; // q1
  long double v122; // q2
  long double v123; // q0
  long double v124; // q1
  long double v125; // q2
  __int128 v126; // q1
  __int128 v127; // q2
  __int128 v128; // q3
  __int64 v129; // x23
  __int64 v130; // x0
  __int128 v131; // q0
  __int64 v132; // x24
  __int64 v133; // x25
  __int64 v134; // x8
  __int64 v135; // x9
  std::__shared_weak_count *v136; // x24
  __int64 (__fastcall ***v137)(); // x0
  unsigned __int64 *v138; // x21
  void (*v139)(void); // x8
  std::__assoc_sub_state *v140; // x8
  unsigned __int64 v141; // x8
  std::__shared_weak_count *v142; // x23
  unsigned __int64 *v143; // x8
  unsigned __int64 v144; // x9
  unsigned __int64 v145; // x8
  std::__assoc_sub_state *v146; // x9
  const char *v147; // x1
  __int64 *v148; // x20
  __int64 *v149; // x21
  __int64 v150; // t1
  __int64 v151; // x21
  _QWORD *v152; // x23
  _QWORD *v153; // x0
  __int64 v154; // x8
  __int64 v155; // x9
  unsigned __int64 *v156; // x0
  std::__assoc_sub_state *v157; // x8
  std::__shared_weak_count *v158; // x22
  unsigned __int64 *v159; // x20
  unsigned __int64 v160; // x8
  std::__shared_weak_count *v161; // x21
  unsigned __int64 *v162; // x8
  unsigned __int64 v163; // x9
  unsigned __int64 v164; // x8
  std::__assoc_sub_state *v165; // x9
  __int64 v166; // x21
  _QWORD *v167; // x23
  _QWORD *v168; // x0
  __int64 v169; // x8
  __int64 v170; // x9
  unsigned __int64 *v171; // x0
  std::__assoc_sub_state *v172; // x8
  std::__shared_weak_count *v173; // x22
  unsigned __int64 *v174; // x20
  unsigned __int64 v175; // x8
  std::__shared_weak_count *v176; // x21
  unsigned __int64 *v177; // x8
  unsigned __int64 v178; // x9
  unsigned __int64 v179; // x8
  std::__assoc_sub_state *v180; // x9
  __int64 v181; // x21
  _QWORD *v182; // x23
  _QWORD *v183; // x0
  __int64 v184; // x8
  __int64 v185; // x9
  unsigned __int64 *v186; // x0
  std::__assoc_sub_state *v187; // x8
  std::__shared_weak_count *v188; // x22
  unsigned __int64 *v189; // x20
  unsigned __int64 v190; // x8
  std::__shared_weak_count *v191; // x21
  unsigned __int64 *v192; // x8
  unsigned __int64 v193; // x9
  unsigned __int64 v194; // x8
  std::__assoc_sub_state *v195; // x9
  __int64 v196; // x21
  _QWORD *v197; // x23
  _QWORD *v198; // x0
  __int64 v199; // x8
  __int64 v200; // x9
  unsigned __int64 *v201; // x0
  std::__assoc_sub_state *v202; // x8
  std::__shared_weak_count *v203; // x22
  unsigned __int64 *v204; // x20
  unsigned __int64 v205; // x8
  std::__shared_weak_count *v206; // x21
  unsigned __int64 *v207; // x8
  unsigned __int64 v208; // x9
  unsigned __int64 v209; // x8
  std::__assoc_sub_state *v210; // x9
  __int64 v211; // x21
  _QWORD *v212; // x23
  _QWORD *v213; // x0
  __int64 v214; // x8
  __int64 v215; // x9
  unsigned __int64 *v216; // x0
  std::__assoc_sub_state *v217; // x8
  std::__shared_weak_count *v218; // x22
  unsigned __int64 *v219; // x20
  unsigned __int64 v220; // x8
  std::__shared_weak_count *v221; // x21
  unsigned __int64 *v222; // x8
  unsigned __int64 v223; // x9
  unsigned __int64 v224; // x8
  std::__assoc_sub_state *v225; // x9
  Trace *v226; // x0
  _QWORD *v227; // x21
  float v228; // s8
  _QWORD *v229; // x8
  __int64 v230; // x8
  __int64 v231; // x9
  _QWORD *v232; // t1
  __int64 v233; // x20
  __int64 n; // x21
  __int64 v235; // x21
  __int64 v236; // x0
  __int128 v237; // q0
  __int64 v238; // x22
  __int64 v239; // x23
  __int64 v240; // x8
  __int64 v241; // x9
  std::__shared_weak_count *v242; // x22
  __int64 (__fastcall ***v243)(); // x0
  unsigned __int64 *v244; // x20
  void (*v245)(void); // x8
  __int64 v246; // x8
  unsigned __int64 v247; // x8
  std::__shared_weak_count *v248; // x21
  unsigned __int64 *v249; // x8
  unsigned __int64 v250; // x9
  unsigned __int64 v251; // x8
  __int64 v252; // x21
  __int64 v253; // x0
  __int128 v254; // q0
  __int64 v255; // x22
  __int64 v256; // x23
  __int64 v257; // x8
  __int64 v258; // x9
  std::__shared_weak_count *v259; // x22
  __int64 (__fastcall ***v260)(); // x0
  unsigned __int64 *v261; // x20
  void (*v262)(void); // x8
  __int64 v263; // x8
  unsigned __int64 v264; // x8
  std::__shared_weak_count *v265; // x21
  unsigned __int64 *v266; // x8
  unsigned __int64 v267; // x9
  unsigned __int64 v268; // x8
  __int64 v269; // x21
  _QWORD *v270; // x0
  _QWORD *v271; // x22
  _QWORD *v272; // x23
  __int64 v273; // x8
  __int64 v274; // x9
  std::__shared_weak_count *v275; // x22
  _QWORD *v276; // x0
  unsigned __int64 *v277; // x20
  void (*v278)(void); // x8
  std::__assoc_sub_state *v279; // x8
  unsigned __int64 v280; // x8
  const char *v281; // x1
  std::__shared_weak_count *v282; // x21
  unsigned __int64 *v283; // x8
  unsigned __int64 v284; // x9
  unsigned __int64 v285; // x8
  Trace *updated; // x0
  __int64 *v287; // x20
  __int64 *ii; // x22
  __int64 v289; // x8
  __int64 v290; // x1
  __int64 v291; // x2
  __int64 v292; // x3
  __int64 v293; // x4
  __int64 v294; // x5
  __int64 v295; // x6
  __int64 v296; // x7
  __n128 v297; // q0
  const char *v298; // x1
  Trace *v299; // x0
  unsigned __int64 v300; // d0
  __int64 v301; // x8
  __int64 v302; // x9
  __int64 v303; // x11
  float32x2_t *v304; // x11
  _BYTE *v305; // x12
  unsigned int v306; // s0
  unsigned int v307; // s0
  unsigned int v308; // s0
  const char *v309; // x1
  Trace *v310; // x0
  __int64 v311; // x8
  __int64 jj; // x9
  __int64 v313; // x10
  float v314; // s2
  float v315; // s1
  float v316; // s2
  const char *v317; // x1
  Trace *v318; // x0
  const char *v319; // x1
  Trace *v320; // x0
  __n128 v321; // q0
  unsigned int v322; // w21
  const char *v323; // x1
  Trace *v324; // x0
  __int64 v325; // x0
  __int64 v326; // x21
  __int64 v327; // x0
  __int128 v328; // q0
  __int64 v329; // x22
  __int64 v330; // x23
  __int64 v331; // x8
  __int64 v332; // x9
  std::__shared_weak_count *v333; // x22
  __int64 (__fastcall ***v334)(); // x0
  unsigned __int64 *v335; // x20
  void (*v336)(void); // x8
  std::__assoc_sub_state *v337; // x8
  unsigned __int64 v338; // x8
  const char *v339; // x1
  std::__shared_weak_count *v340; // x21
  unsigned __int64 *v341; // x8
  unsigned __int64 v342; // x9
  unsigned __int64 v343; // x8
  Trace *v344; // x0
  __int64 v345; // x0
  const char *v346; // x1
  Trace *v347; // x0
  __int64 v348; // x0
  const char *v349; // x1
  long double v350; // q0
  char **v351; // x0
  __int64 v352; // x1
  __n128 v353; // q0
  long double v354; // q0
  Trace *v355; // x0
  __int64 v356; // x0
  __n128 v357; // q0
  const char *v358; // x1
  long double v359; // q0
  Trace *v360; // x0
  __int64 v361; // x0
  __n128 v362; // q0
  __int64 v363; // x0
  long double v364; // q0
  long double v365; // q1
  long double v366; // q2
  const char *v367; // x1
  Trace *v368; // x0
  const char *v369; // x1
  Trace *v370; // x0
  __int64 v371; // x0
  const char *v372; // x1
  Trace *v373; // x0
  __int64 v374; // x0
  __int64 v375; // x9
  __int64 v376; // x10
  _QWORD *v377; // x21
  long double v378; // q0
  long double v379; // q1
  long double v380; // q2
  const char *v381; // x1
  __int64 v382; // x0
  __int64 v383; // x0
  __int64 v384; // x0
  __int64 v385; // x0
  int v386; // w22
  int kk; // w21
  __int64 v388; // x0
  __int64 v389; // x0
  int v390; // w8
  Trace *v391; // x0
  const char *v393; // [xsp+0h] [xbp-A80h]
  char v394; // [xsp+94h] [xbp-9ECh]
  int v396; // [xsp+C8h] [xbp-9B8h] BYREF
  __int16 v397; // [xsp+CCh] [xbp-9B4h]
  char v398; // [xsp+CEh] [xbp-9B2h]
  _DWORD v399[3]; // [xsp+D0h] [xbp-9B0h] BYREF
  int v400; // [xsp+DCh] [xbp-9A4h]
  int v401; // [xsp+E0h] [xbp-9A0h]
  int v402; // [xsp+E4h] [xbp-99Ch]
  int v403; // [xsp+E8h] [xbp-998h]
  __int16 v404; // [xsp+ECh] [xbp-994h]
  char v405; // [xsp+EEh] [xbp-992h]
  __int128 v406; // [xsp+F0h] [xbp-990h]
  __int64 v407; // [xsp+100h] [xbp-980h]
  _BYTE *v408; // [xsp+110h] [xbp-970h] BYREF
  int v409; // [xsp+118h] [xbp-968h]
  __int16 v410; // [xsp+11Ch] [xbp-964h]
  char v411; // [xsp+11Eh] [xbp-962h]
  __int128 v412; // [xsp+120h] [xbp-960h]
  __int64 v413; // [xsp+130h] [xbp-950h]
  _BYTE *v414; // [xsp+140h] [xbp-940h] BYREF
  int v415; // [xsp+148h] [xbp-938h]
  __int16 v416; // [xsp+14Ch] [xbp-934h]
  char v417; // [xsp+14Eh] [xbp-932h]
  __int128 v418; // [xsp+150h] [xbp-930h]
  __int64 v419; // [xsp+160h] [xbp-920h]
  _BYTE *v420; // [xsp+170h] [xbp-910h] BYREF
  int v421; // [xsp+178h] [xbp-908h]
  __int16 v422; // [xsp+17Ch] [xbp-904h]
  char v423; // [xsp+17Eh] [xbp-902h]
  __int128 v424; // [xsp+180h] [xbp-900h]
  __int64 v425; // [xsp+190h] [xbp-8F0h]
  _BYTE *v426; // [xsp+1A0h] [xbp-8E0h] BYREF
  int v427; // [xsp+1A8h] [xbp-8D8h]
  __int16 v428; // [xsp+1ACh] [xbp-8D4h]
  char v429; // [xsp+1AEh] [xbp-8D2h]
  __int128 v430; // [xsp+1B0h] [xbp-8D0h]
  __int64 v431; // [xsp+1C0h] [xbp-8C0h]
  _BYTE *v432; // [xsp+1D0h] [xbp-8B0h] BYREF
  _DWORD v433[16]; // [xsp+1D8h] [xbp-8A8h] BYREF
  int v434; // [xsp+218h] [xbp-868h] BYREF
  __int16 v435; // [xsp+21Ch] [xbp-864h]
  char v436; // [xsp+21Eh] [xbp-862h]
  _OWORD v437[4]; // [xsp+220h] [xbp-860h] BYREF
  std::__assoc_sub_state *v438; // [xsp+268h] [xbp-818h] BYREF
  unsigned int v439; // [xsp+274h] [xbp-80Ch] BYREF
  float32x4_t v440; // [xsp+278h] [xbp-808h] BYREF
  float v441[16]; // [xsp+2B8h] [xbp-7C8h] BYREF
  std::__assoc_sub_state *v442[2]; // [xsp+2F8h] [xbp-788h] BYREF
  std::__assoc_sub_state *v443; // [xsp+308h] [xbp-778h] BYREF
  __int64 v444; // [xsp+310h] [xbp-770h] BYREF
  __int64 v445; // [xsp+318h] [xbp-768h] BYREF
  std::__assoc_sub_state *v446; // [xsp+320h] [xbp-760h] BYREF
  std::__assoc_sub_state *v447; // [xsp+328h] [xbp-758h] BYREF
  std::__assoc_sub_state *v448; // [xsp+330h] [xbp-750h] BYREF
  std::__assoc_sub_state *v449; // [xsp+338h] [xbp-748h] BYREF
  std::__assoc_sub_state *v450; // [xsp+340h] [xbp-740h] BYREF
  std::__assoc_sub_state *v451; // [xsp+348h] [xbp-738h] BYREF
  std::__assoc_sub_state *v452; // [xsp+350h] [xbp-730h] BYREF
  std::__assoc_sub_state *v453; // [xsp+358h] [xbp-728h] BYREF
  std::__assoc_sub_state *v454; // [xsp+360h] [xbp-720h] BYREF
  std::__assoc_sub_state *v455; // [xsp+368h] [xbp-718h] BYREF
  std::__assoc_sub_state *v456; // [xsp+370h] [xbp-710h] BYREF
  std::__assoc_sub_state *v457; // [xsp+378h] [xbp-708h] BYREF
  float *v458; // [xsp+380h] [xbp-700h] BYREF
  __int128 v459; // [xsp+388h] [xbp-6F8h] BYREF
  __int128 v460; // [xsp+398h] [xbp-6E8h]
  __int128 v461; // [xsp+3A8h] [xbp-6D8h]
  __int128 v462; // [xsp+3B8h] [xbp-6C8h]
  __int128 v463; // [xsp+3C8h] [xbp-6B8h] BYREF
  __int128 v464; // [xsp+3D8h] [xbp-6A8h]
  __int128 v465; // [xsp+3E8h] [xbp-698h]
  __int128 v466; // [xsp+3F8h] [xbp-688h]
  _OWORD v467[4]; // [xsp+408h] [xbp-678h] BYREF
  __int64 v468; // [xsp+448h] [xbp-638h] BYREF
  __int64 v469; // [xsp+488h] [xbp-5F8h]
  __int64 v470; // [xsp+490h] [xbp-5F0h]
  __int64 v471; // [xsp+498h] [xbp-5E8h]
  float v472; // [xsp+4A0h] [xbp-5E0h]
  _BYTE v473[64]; // [xsp+4B0h] [xbp-5D0h] BYREF
  float32x4_t v474[4]; // [xsp+4F0h] [xbp-590h] BYREF
  std::__assoc_sub_state *v475; // [xsp+530h] [xbp-550h] BYREF
  __int64 v476; // [xsp+538h] [xbp-548h] BYREF
  int v477; // [xsp+540h] [xbp-540h]
  __int64 v478; // [xsp+548h] [xbp-538h] BYREF
  std::__assoc_sub_state *v479; // [xsp+550h] [xbp-530h] BYREF
  __int64 ShadowRenderer; // [xsp+558h] [xbp-528h] BYREF
  float v481; // [xsp+564h] [xbp-51Ch] BYREF
  _QWORD *v482; // [xsp+568h] [xbp-518h] BYREF
  unsigned __int64 *v483; // [xsp+570h] [xbp-510h]
  __int64 v484; // [xsp+578h] [xbp-508h] BYREF
  __int64 v485; // [xsp+580h] [xbp-500h] BYREF
  std::__assoc_sub_state *v486; // [xsp+588h] [xbp-4F8h] BYREF
  __int64 v487; // [xsp+590h] [xbp-4F0h] BYREF
  unsigned __int64 *v488; // [xsp+598h] [xbp-4E8h]
  __int64 v489; // [xsp+5A0h] [xbp-4E0h] BYREF
  __int64 v490; // [xsp+5A8h] [xbp-4D8h] BYREF
  _QWORD *v491; // [xsp+5B0h] [xbp-4D0h] BYREF
  unsigned __int64 *v492; // [xsp+5B8h] [xbp-4C8h]
  __int64 v493; // [xsp+5C0h] [xbp-4C0h] BYREF
  __int64 v494; // [xsp+5C8h] [xbp-4B8h] BYREF
  __int64 v495; // [xsp+5D0h] [xbp-4B0h] BYREF
  unsigned __int64 *v496; // [xsp+5D8h] [xbp-4A8h]
  __int64 v497; // [xsp+5E0h] [xbp-4A0h] BYREF
  __int64 v498; // [xsp+5E8h] [xbp-498h] BYREF
  std::__assoc_sub_state *v499; // [xsp+5F0h] [xbp-490h] BYREF
  _QWORD *v500; // [xsp+5F8h] [xbp-488h] BYREF
  unsigned __int64 *v501; // [xsp+600h] [xbp-480h]
  __int64 v502; // [xsp+608h] [xbp-478h] BYREF
  __int64 v503; // [xsp+610h] [xbp-470h] BYREF
  std::__assoc_sub_state *v504; // [xsp+618h] [xbp-468h] BYREF
  _QWORD *v505; // [xsp+620h] [xbp-460h] BYREF
  unsigned __int64 *v506; // [xsp+628h] [xbp-458h]
  __int64 v507; // [xsp+630h] [xbp-450h] BYREF
  __int64 v508; // [xsp+638h] [xbp-448h] BYREF
  std::__assoc_sub_state *v509; // [xsp+640h] [xbp-440h] BYREF
  _QWORD *v510; // [xsp+648h] [xbp-438h] BYREF
  unsigned __int64 *v511; // [xsp+650h] [xbp-430h]
  __int64 v512; // [xsp+658h] [xbp-428h] BYREF
  __int64 v513; // [xsp+660h] [xbp-420h] BYREF
  std::__assoc_sub_state *v514; // [xsp+668h] [xbp-418h] BYREF
  _QWORD *v515; // [xsp+670h] [xbp-410h] BYREF
  unsigned __int64 *v516; // [xsp+678h] [xbp-408h]
  __int64 v517; // [xsp+680h] [xbp-400h] BYREF
  __int64 v518; // [xsp+688h] [xbp-3F8h] BYREF
  std::__assoc_sub_state *v519; // [xsp+690h] [xbp-3F0h] BYREF
  _QWORD *v520; // [xsp+698h] [xbp-3E8h] BYREF
  unsigned __int64 *v521; // [xsp+6A0h] [xbp-3E0h]
  __int64 v522; // [xsp+6A8h] [xbp-3D8h] BYREF
  __int64 v523; // [xsp+6B0h] [xbp-3D0h] BYREF
  std::__assoc_sub_state *v524; // [xsp+6B8h] [xbp-3C8h] BYREF
  __int64 v525; // [xsp+6C0h] [xbp-3C0h] BYREF
  unsigned __int64 *v526; // [xsp+6C8h] [xbp-3B8h]
  __int64 v527; // [xsp+6D0h] [xbp-3B0h] BYREF
  __int64 v528; // [xsp+6D8h] [xbp-3A8h] BYREF
  __int64 v529; // [xsp+6E0h] [xbp-3A0h] BYREF
  unsigned __int64 *v530; // [xsp+6E8h] [xbp-398h]
  __int64 v531; // [xsp+6F0h] [xbp-390h] BYREF
  __int64 v532; // [xsp+6F8h] [xbp-388h] BYREF
  void (__fastcall **v533)(SceneUniforms *__hidden); // [xsp+700h] [xbp-380h] BYREF
  _OWORD v534[4]; // [xsp+708h] [xbp-378h] BYREF
  _OWORD v535[4]; // [xsp+748h] [xbp-338h] BYREF
  _OWORD v536[4]; // [xsp+788h] [xbp-2F8h] BYREF
  __int64 v537; // [xsp+7C8h] [xbp-2B8h]
  __int64 v538; // [xsp+7D0h] [xbp-2B0h]
  __int64 v539; // [xsp+7D8h] [xbp-2A8h]
  int v540; // [xsp+7E0h] [xbp-2A0h]
  void (__fastcall **v541)(SceneUniforms *__hidden); // [xsp+7E8h] [xbp-298h] BYREF
  _OWORD v542[4]; // [xsp+7F0h] [xbp-290h] BYREF
  _OWORD v543[4]; // [xsp+830h] [xbp-250h] BYREF
  _OWORD v544[4]; // [xsp+870h] [xbp-210h] BYREF
  __int64 v545; // [xsp+8B0h] [xbp-1D0h]
  __int64 v546; // [xsp+8B8h] [xbp-1C8h]
  __int64 v547; // [xsp+8C0h] [xbp-1C0h]
  int v548; // [xsp+8C8h] [xbp-1B8h]
  __int64 v549; // [xsp+8D0h] [xbp-1B0h] BYREF
  __int64 v550; // [xsp+8D8h] [xbp-1A8h]
  _QWORD v551[4]; // [xsp+8E0h] [xbp-1A0h] BYREF
  _QWORD *v552; // [xsp+900h] [xbp-180h]
  __int64 (__fastcall **v553)(); // [xsp+910h] [xbp-170h] BYREF
  __int128 v554; // [xsp+918h] [xbp-168h]
  __int64 (__fastcall ***v555)(); // [xsp+930h] [xbp-150h]
  _QWORD v556[4]; // [xsp+940h] [xbp-140h] BYREF
  _QWORD *v557; // [xsp+960h] [xbp-120h]
  __int64 (__fastcall **v558)(); // [xsp+970h] [xbp-110h] BYREF
  __int128 v559; // [xsp+978h] [xbp-108h]
  __int64 (__fastcall ***v560)(); // [xsp+990h] [xbp-F0h]
  __int64 (__fastcall **v561)(); // [xsp+9A0h] [xbp-E0h] BYREF
  __int128 v562; // [xsp+9A8h] [xbp-D8h]
  __int64 (__fastcall ***v563)(); // [xsp+9C0h] [xbp-C0h]
  __int64 (__fastcall **v564)(); // [xsp+9D0h] [xbp-B0h] BYREF
  __int128 v565; // [xsp+9D8h] [xbp-A8h]
  __int64 (__fastcall ***v566)(); // [xsp+9F0h] [xbp-90h]
  __int64 v567; // [xsp+A08h] [xbp-78h]

  v567 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v481 = *&a2;
  RenderSystem::startEffectManagerUpdate(*(a1 + 96), *&a2);
  v7 = *(a1 + 632);
  for ( i = *(a1 + 640); i != v7; v7 += 16 )
  {
    v9 = *v7;
    if ( *(*(*v7 + 40LL) + 312LL) )
    {
      SceneCharacter::update(v9, *&a2);
      v7[8] = 1;
    }
    else
    {
      v10 = *(v9 + 48);
      if ( v10 && Animator::getDefaultAnimation(*(v9 + 48)) == 16 )
        Animator::update(v10, *(*(*(*v7 + 40LL) + 152LL) + 224LL), a2);
    }
  }
  ShadowRenderer = RenderSystem::getShadowRenderer(*(a1 + 96));
  v479 = 0;
  v478 = 0;
  v477 = 0;
  v476 = 0;
  Instance = BattleScreen::getInstance();
  if ( Instance )
  {
    v12 = BattleScreen::getInstance();
    Instance = BattleScreen::shouldRenderIndicators(v12);
    if ( (Instance & 1) != 0 )
    {
      v13 = BattleScreen::getInstance();
      Instance = BattleScreen::getWeaponRangeIndicator(v13, &v478, &v476);
      if ( v478 )
      {
        if ( *(v478 + 8) )
        {
          v14 = scWorkerPool::getInstance();
          v15 = ___Znwm(0x60u);
          v15[2] = 0;
          v15[3] = 0;
          *v15 = off_D7A6A8;
          v15[1] = 0;
          v15[4] = off_D23588;
          v16 = v15 + 10;
          v17 = v15;
          v15[5] = &ShadowRenderer;
          v15[8] = v15 + 4;
          v551[0] = off_D23588;
          v552 = v551;
          v551[1] = &ShadowRenderer;
          ___ZNSt6__ndk17promiseIvEC1Ev(v15 + 10);
          v17[11] = 0;
          ___ZNSt6__ndk17promiseIvE10get_futureEv(&v484, v16);
          v18 = v17[11];
          v19 = v484;
          v484 = 0;
          v485 = v18;
          v17[11] = v19;
          ___ZNSt6__ndk16futureIvED1Ev(&v485);
          ___ZNSt6__ndk16futureIvED1Ev(&v484);
          v20 = ___Znwm(0x20u);
          v21 = v552;
          *(v20 + 1) = 0;
          v22 = (v20 + 8);
          *(v20 + 2) = 0;
          *(v20 + 3) = v17;
          *v20 = &off_D78828;
          if ( v551 == v21 )
          {
            v23 = *(*v21 + 32LL);
          }
          else
          {
            if ( !v21 )
              goto LABEL_18;
            v23 = *(*v21 + 40LL);
          }
          v23();
LABEL_18:
          v24 = v17[11];
          v17[11] = 0;
          v483 = v20;
          v482 = v17;
          v475 = v24;
          do
            v25 = __ldxr(v22);
          while ( __stxr(v25 + 1, v22) );
          scWorkerPool::insertTask(v14, &v482);
          v26 = v483;
          if ( v483 )
          {
            v27 = v483 + 1;
            do
              v28 = __ldaxr(v27);
            while ( __stlxr(v28 - 1, v27) );
            if ( !v28 )
            {
              (*(*v26 + 16LL))(v26);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v26);
            }
          }
          do
            v29 = __ldaxr(v22);
          while ( __stlxr(v29 - 1, v22) );
          if ( !v29 )
          {
            (*(*v20 + 16LL))(v20);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v20);
          }
          v30 = v475;
          v475 = 0;
          v486 = v479;
          v479 = v30;
          ___ZNSt6__ndk16futureIvED1Ev(&v486);
          Instance = ___ZNSt6__ndk16futureIvED1Ev(&v475);
        }
      }
    }
  }
  if ( *(a1 + 200) )
  {
    v31 = 0;
  }
  else
  {
    Instance = EnvironmentRenderer::initShadowMap(a1);
    v31 = 1;
  }
  v32 = *(a1 + 920);
  if ( v32 == *(a1 + 928) )
  {
    v394 = v31;
  }
  else
  {
    if ( v31 )
      *(a1 + 928) = v32;
    EnvironmentRenderer::updateShadowMapTransformation(a1);
    v394 = 1;
  }
  EnvironmentRenderer::updateMovieClipRendererData(Instance, *(a1 + 864));
  EnvironmentRenderer::updateMovieClipRendererData(v33, *(a1 + 872));
  xMatrix44::createTranslation(v474, 0.5, 0.5, 0.5);
  xMatrix44::createScaling(v473, 0.5);
  v34 = xMatrix44::operator float *(v473);
  xMatrix44::operator*=(v474, v34);
  v35 = xMatrix44::operator float *(a1 + 336);
  xMatrix44::operator*=(v474, v35);
  xMatrix44::xMatrix44(&v459);
  xMatrix44::xMatrix44(&v463);
  xMatrix44::xMatrix44(v467);
  xMatrix44::xMatrix44(&v468);
  v471 = 0;
  v470 = 0;
  v469 = 0;
  if ( BattleScreen::getInstance() )
    v36 = BattleScreen::getInstance();
  else
    v36 = MapEditorScreen::getInstance();
  __memmove(&v459, (v36 + 8), 0x124u);
  v37 = v460;
  v38 = v461;
  v39 = *(a1 + 112);
  v40 = v462;
  *(v39 + 8) = v459;
  *(v39 + 24) = v37;
  *(v39 + 40) = v38;
  *(v39 + 56) = v40;
  v41 = v461;
  v42 = v460;
  v43 = *(a1 + 112);
  v44 = v459;
  *(v43 + 120) = v462;
  *(v43 + 104) = v41;
  *(v43 + 88) = v42;
  *(v43 + 72) = v44;
  xMatrix44::invert((*(a1 + 112) + 72LL));
  v45 = *(a1 + 112);
  v46 = v464;
  v47 = v465;
  v48 = v466;
  *(v45 + 136) = v463;
  *(v45 + 152) = v46;
  *(v45 + 168) = v47;
  *(v45 + 184) = v48;
  v49 = *(a1 + 112);
  v50 = v465;
  v52 = v463;
  v51 = v464;
  *(v49 + 248) = v466;
  *(v49 + 232) = v50;
  *(v49 + 216) = v51;
  *(v49 + 200) = v52;
  xMatrix44::invert((*(a1 + 112) + 200LL));
  v54 = Trace::start("tile animations", v53);
  v56 = *(a1 + 400);
  for ( j = *(a1 + 408); j != v56; v56 += 4 )
    EnvironmentRenderer::renderTile(v481, v54, v56);
  if ( *(a1 + 432) )
    EnvironmentRenderer::renderTile(v481, v54, (a1 + 432));
  if ( *(a1 + 464) )
    EnvironmentRenderer::renderTile(v481, v54, (a1 + 464));
  if ( *(a1 + 496) )
    EnvironmentRenderer::renderTile(v481, v54, (a1 + 496));
  if ( *(a1 + 528) )
    EnvironmentRenderer::renderTile(v481, v54, (a1 + 528));
  Trace::end(v54);
  if ( BattleMode::getInstance() )
    v58 = *(*(BattleMode::getInstance() + 48) + 308LL);
  else
    v58 = -1;
  isOwn = Trace::start("character impostor setup", v57);
  v60 = *(a1 + 584);
  v61 = *(a1 + 592);
  if ( v60 != v61 )
  {
    v62 = 0;
    v63 = 0;
    while ( *(GameObject::getGameObjectSprite(*(v60 + 24)) + 8) && *(*(*(v60 + 24) + 1736LL) + 12LL) )
    {
      v66 = *v60;
      *(*v60 + 91LL) = *(v60 + 36);
      if ( !*(v60 + 16) )
        goto LABEL_66;
      if ( MapEditorScreen::getInstance() && *(MapEditorScreen::getInstance() + 724) )
      {
        v67 = MapEditorScreen::getInstance();
        v68 = v66[52] - MapEditorScreen::getFreeCameraPosition(v67);
        v70 = v66[53] - v69;
        v72 = v66[54] - v71;
      }
      else
      {
        v68 = v66[52] - *&v469;
        v70 = v66[53] - *(&v469 + 1);
        v72 = v66[54] - *&v470;
      }
      v75 = Utility::sqrt(((v68 * v68) + (v70 * v70)) + (v72 * v72));
      v76 = *(v60 + 16);
      *(v60 + 32) = (*(*(*(v60 + 24) + 1720LL) + 88LL) * (12000.0 * v472)) / v75;
      sc3dWorldObject::setVisible(*(v76 + 56), 1);
      v77 = *(*(v60 + 24) + 1736LL);
      v78 = *(*(*(v60 + 16) + 56LL) + 152LL);
      v79 = *(v77 + 12);
      LODWORD(v77) = *(v77 + 9);
      *(v78 + 12) = v79;
      *(v78 + 9) = v77;
      Impostor::setPadding(*(v60 + 16), vcvtps_s32_f32(*(v60 + 32)));
      if ( v58 == 5 )
      {
LABEL_67:
        CharacterData = Character::getCharacterData(*(v60 + 24));
        if ( LogicCharacterData::isCarryable(CharacterData) )
          v62 = *v60;
      }
LABEL_55:
      isOwn = GameObject::isOwn(*(v60 + 24));
      v65 = *v60;
      v60 += 40;
      v64 = v65;
      if ( (isOwn & 1) != 0 )
        v63 = v64;
      if ( v61 == v60 )
        goto LABEL_73;
    }
    *(*v60 + 91LL) = 0;
    v73 = *(v60 + 16);
    if ( v73 )
      sc3dWorldObject::setVisible(*(v73 + 56), 0);
LABEL_66:
    if ( v58 == 5 )
      goto LABEL_67;
    goto LABEL_55;
  }
  v63 = 0;
  v62 = 0;
LABEL_73:
  Trace::end(isOwn);
  if ( v62 )
    v80 = v62;
  else
    v80 = v63;
  v458 = v80;
  if ( MapEditorScreen::getInstance() )
  {
    v82 = *(a1 + 432);
    if ( v82
      || *(a1 + 408) != *(a1 + 400)
      && (v83 = *(MapEditorScreen::getInstance() + 744),
          (v84 = *(*(a1 + 424) + 8LL * (v83 + *(a1 + 104) * *(MapEditorScreen::getInstance() + 748)))) != 0)
      && (v82 = *v84) != 0 )
    {
      v458 = v82;
    }
  }
  v85 = Trace::start("tile impostor setup", v81);
  v86 = *(a1 + 400);
  for ( k = *(a1 + 408); k != v86; v86 += 4 )
  {
    v88 = v86[1];
    v89 = *(*(*v86 + 152) + 12LL);
    if ( v88 )
    {
      if ( v89 == 255 )
      {
        ImpostorAtlas::removeImpostor(*(a1 + 168), v88);
        v90 = v86[1];
        if ( v90 )
        {
          Impostor::~Impostor(v86[1]);
          ___ZdlPv(v90);
        }
        v91 = *v86;
        v92 = 1;
        v86[1] = 0;
LABEL_96:
        v85 = sc3dWorldObject::setVisible(v91, v92);
      }
    }
    else if ( v89 != 255 )
    {
      v93 = ___Znwm(0x118u);
      Impostor::Impostor(v93, *(a1 + 160), "shader/impostor.vsh", *(*(a1 + 168) + 32LL));
      v94 = *v86;
      v86[1] = v93;
      Impostor::addObject(v93, v94);
      v95 = v86[1];
      *(*(v95 + 56) + 91LL) = 0;
      v96 = CombatHUD::s_mirrorPlayfield;
      v97 = *(*v86 + 104);
      *(v95 + 248) = 0;
      *(v95 + 256) = 0;
      v98 = (v97 * 0.0033333);
      v99 = 0.99;
      v100 = -300.0;
      if ( (v98 & 1) != 0 )
        v99 = 0.98;
      if ( !v96 )
        v100 = 300.0;
      *(v95 + 252) = v100 * v99;
      ImpostorAtlas::addImpostor(*(a1 + 168), v86[1], 0, 0);
      v91 = *v86;
      v92 = 0;
      goto LABEL_96;
    }
    v101 = v86[1];
    if ( v101 )
    {
      v85 = sc3dWorldObject::setVisible(*(v101 + 56), 1);
      v102 = *(*v86 + 152);
      v103 = *(*(v86[1] + 56) + 152LL);
      v104 = *(v102 + 12);
      LODWORD(v102) = *(v102 + 9);
      *(v103 + 12) = v104;
      *(v103 + 9) = v102;
    }
  }
  Trace::end(v85);
  v106 = Trace::start("object impostor setup", v105);
  v107 = *(a1 + 816);
  for ( m = *(a1 + 824); v107 != m; v107 += 24 )
  {
    v109 = Utility::sqrt(
             (((*(*v107 + 208LL) - *&v469) * (*(*v107 + 208LL) - *&v469))
            + ((*(*v107 + 212LL) - *(&v469 + 1)) * (*(*v107 + 212LL) - *(&v469 + 1))))
           + ((*(*v107 + 216LL) - *&v470) * (*(*v107 + 216LL) - *&v470)));
    v110 = *(v107 + 8);
    *(v107 + 20) = (*(v107 + 16) * (12000.0 * v472)) / v109;
    sc3dWorldObject::setVisible(*(v110 + 56), 1);
    v106 = Impostor::setPadding(*(v107 + 8), vcvtps_s32_f32(*(v107 + 20)));
  }
  Trace::end(v106);
  *&v111 = v481;
  sc3dWorld::updateAnimations(*(a1 + 120), v111, v112, v113);
  *&v114 = v481;
  sc3dWorld::updateAnimations(*(a1 + 128), v114, v115, v116);
  *&v117 = v481;
  sc3dWorld::updateAnimations(*(a1 + 136), v117, v118, v119);
  *&v120 = v481;
  sc3dWorld::updateAnimations(*(a1 + 144), v120, v121, v122);
  *&v123 = v481;
  sc3dWorld::updateAnimations(*(a1 + 152), v123, v124, v125);
  v541 = off_D778D8;
  xMatrix44::xMatrix44(v542);
  xMatrix44::xMatrix44(v543);
  xMatrix44::xMatrix44(v544);
  v543[0] = ZN9xMatrix448identityE;
  v543[1] = xmmword_BA4EC4;
  v543[2] = xmmword_BA4ED4;
  v543[3] = xmmword_BA4EE4;
  v544[0] = ZN9xMatrix448identityE;
  v544[1] = xmmword_BA4EC4;
  v544[2] = xmmword_BA4ED4;
  v544[3] = xmmword_BA4EE4;
  v548 = -1;
  v545 = 0;
  v547 = 0;
  v546 = 0;
  v126 = *(a1 + 368);
  v128 = *(a1 + 336);
  v127 = *(a1 + 352);
  v542[3] = *(a1 + 384);
  v542[2] = v126;
  v542[1] = v127;
  v542[0] = v128;
  v457 = 0;
  if ( (v394 & 1) != 0 )
  {
    v129 = scWorkerPool::getInstance();
    v130 = ___Znwm(0x60u);
    *&v559 = a1;
    v558 = off_D62D90;
    v560 = &v558;
    *(&v559 + 1) = &v541;
    v131 = v559;
    *(v130 + 16) = 0;
    *(v130 + 24) = 0;
    *v130 = off_D7A6A8;
    *(v130 + 8) = 0;
    *(v130 + 32) = off_D62D90;
    v132 = v130 + 80;
    v133 = v130;
    *(v130 + 64) = v130 + 32;
    *(v130 + 40) = v131;
    ___ZNSt6__ndk17promiseIvEC1Ev(v130 + 80);
    *(v133 + 88) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v497, v132);
    v134 = *(v133 + 88);
    v135 = v497;
    v497 = 0;
    v498 = v134;
    *(v133 + 88) = v135;
    ___ZNSt6__ndk16futureIvED1Ev(&v498);
    ___ZNSt6__ndk16futureIvED1Ev(&v497);
    v136 = ___Znwm(0x20u);
    v137 = v560;
    *(v136 + 1) = 0;
    v138 = (v136 + 8);
    *(v136 + 2) = 0;
    *(v136 + 3) = v133;
    *v136 = &off_D78828;
    if ( &v558 == v137 )
    {
      v139 = (*v137)[4];
    }
    else
    {
      if ( !v137 )
        goto LABEL_107;
      v139 = (*v137)[5];
    }
    v139();
LABEL_107:
    v140 = *(v133 + 88);
    *(v133 + 88) = 0;
    v496 = v136;
    v495 = v133;
    v456 = v140;
    do
      v141 = __ldxr(v138);
    while ( __stxr(v141 + 1, v138) );
    scWorkerPool::insertTask(v129, &v495);
    v142 = v496;
    if ( v496 )
    {
      v143 = v496 + 1;
      do
        v144 = __ldaxr(v143);
      while ( __stlxr(v144 - 1, v143) );
      if ( !v144 )
      {
        (*(*v142 + 16LL))(v142);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v142);
      }
    }
    do
      v145 = __ldaxr(v138);
    while ( __stlxr(v145 - 1, v138) );
    if ( !v145 )
    {
      (*(*v136 + 16LL))(v136);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v136);
    }
    v146 = v456;
    v456 = 0;
    v499 = v457;
    v457 = v146;
    ___ZNSt6__ndk16futureIvED1Ev(&v499);
    ___ZNSt6__ndk16futureIvED1Ev(&v456);
  }
  v533 = off_D778D8;
  xMatrix44::xMatrix44(v534);
  xMatrix44::xMatrix44(v535);
  xMatrix44::xMatrix44(v536);
  v539 = 0;
  v538 = 0;
  v537 = 0;
  v534[3] = v467[3];
  v534[2] = v467[2];
  v534[1] = v467[1];
  v534[0] = v467[0];
  v535[3] = v466;
  v535[2] = v465;
  v535[1] = v464;
  v535[0] = v463;
  v536[0] = v474[0];
  v536[1] = v474[1];
  v536[2] = v474[2];
  v536[3] = v474[3];
  v540 = 6;
  v148 = *(a1 + 632);
  v149 = *(a1 + 640);
  while ( v149 != v148 )
  {
    v150 = *v148;
    v148 += 2;
    SceneCharacter::finishUpdate(v150);
  }
  v455 = 0;
  if ( *(*(a1 + 144) + 8LL) != *(*(a1 + 144) + 16LL) )
  {
    v151 = scWorkerPool::getInstance();
    v152 = ___Znwm(0x60u);
    v153 = ___Znwm(0x28u);
    v153[2] = &v458;
    v153[3] = &v481;
    v152[8] = v153;
    *v153 = off_D25770;
    v153[1] = a1;
    v153[4] = &v533;
    v152[2] = 0;
    v152[3] = 0;
    *v152 = off_D7A6A8;
    v152[1] = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v152 + 10);
    v152[11] = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v502, v152 + 10);
    v154 = v152[11];
    v155 = v502;
    v502 = 0;
    v503 = v154;
    v152[11] = v155;
    ___ZNSt6__ndk16futureIvED1Ev(&v503);
    ___ZNSt6__ndk16futureIvED1Ev(&v502);
    v156 = ___Znwm(0x20u);
    v157 = v152[11];
    v158 = v156;
    v156[2] = 0;
    v156[3] = v152;
    v156[1] = 0;
    v159 = v156 + 1;
    v152[11] = 0;
    *v156 = &off_D78828;
    v454 = v157;
    v501 = v156;
    v500 = v152;
    do
      v160 = __ldxr(v159);
    while ( __stxr(v160 + 1, v159) );
    scWorkerPool::insertTask(v151, &v500);
    v161 = v501;
    if ( v501 )
    {
      v162 = v501 + 1;
      do
        v163 = __ldaxr(v162);
      while ( __stlxr(v163 - 1, v162) );
      if ( !v163 )
      {
        (*(*v161 + 16LL))(v161);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v161);
      }
    }
    do
      v164 = __ldaxr(v159);
    while ( __stlxr(v164 - 1, v159) );
    if ( !v164 )
    {
      (*(*v158 + 16LL))(v158);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v158);
    }
    v165 = v454;
    v454 = 0;
    v504 = v455;
    v455 = v165;
    ___ZNSt6__ndk16futureIvED1Ev(&v504);
    ___ZNSt6__ndk16futureIvED1Ev(&v454);
  }
  v453 = 0;
  if ( *(*(a1 + 136) + 8LL) != *(*(a1 + 136) + 16LL) )
  {
    v166 = scWorkerPool::getInstance();
    v167 = ___Znwm(0x60u);
    v168 = ___Znwm(0x28u);
    v168[2] = &v458;
    v168[3] = &v481;
    v167[8] = v168;
    *v168 = off_D2AB38;
    v168[1] = a1;
    v168[4] = &v533;
    v167[2] = 0;
    v167[3] = 0;
    *v167 = off_D7A6A8;
    v167[1] = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v167 + 10);
    v167[11] = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v507, v167 + 10);
    v169 = v167[11];
    v170 = v507;
    v507 = 0;
    v508 = v169;
    v167[11] = v170;
    ___ZNSt6__ndk16futureIvED1Ev(&v508);
    ___ZNSt6__ndk16futureIvED1Ev(&v507);
    v171 = ___Znwm(0x20u);
    v172 = v167[11];
    v173 = v171;
    v171[2] = 0;
    v171[3] = v167;
    v171[1] = 0;
    v174 = v171 + 1;
    v167[11] = 0;
    *v171 = &off_D78828;
    v452 = v172;
    v506 = v171;
    v505 = v167;
    do
      v175 = __ldxr(v174);
    while ( __stxr(v175 + 1, v174) );
    scWorkerPool::insertTask(v166, &v505);
    v176 = v506;
    if ( v506 )
    {
      v177 = v506 + 1;
      do
        v178 = __ldaxr(v177);
      while ( __stlxr(v178 - 1, v177) );
      if ( !v178 )
      {
        (*(*v176 + 16LL))(v176);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v176);
      }
    }
    do
      v179 = __ldaxr(v174);
    while ( __stlxr(v179 - 1, v174) );
    if ( !v179 )
    {
      (*(*v173 + 16LL))(v173);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v173);
    }
    v180 = v452;
    v452 = 0;
    v509 = v453;
    v453 = v180;
    ___ZNSt6__ndk16futureIvED1Ev(&v509);
    ___ZNSt6__ndk16futureIvED1Ev(&v452);
  }
  v451 = 0;
  if ( *(*(a1 + 128) + 8LL) != *(*(a1 + 128) + 16LL) )
  {
    v181 = scWorkerPool::getInstance();
    v182 = ___Znwm(0x60u);
    v183 = ___Znwm(0x28u);
    v183[2] = &v458;
    v183[3] = &v481;
    v182[8] = v183;
    *v183 = off_D3A230;
    v183[1] = a1;
    v183[4] = &v533;
    v182[2] = 0;
    v182[3] = 0;
    *v182 = off_D7A6A8;
    v182[1] = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v182 + 10);
    v182[11] = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v512, v182 + 10);
    v184 = v182[11];
    v185 = v512;
    v512 = 0;
    v513 = v184;
    v182[11] = v185;
    ___ZNSt6__ndk16futureIvED1Ev(&v513);
    ___ZNSt6__ndk16futureIvED1Ev(&v512);
    v186 = ___Znwm(0x20u);
    v187 = v182[11];
    v188 = v186;
    v186[2] = 0;
    v186[3] = v182;
    v186[1] = 0;
    v189 = v186 + 1;
    v182[11] = 0;
    *v186 = &off_D78828;
    v450 = v187;
    v511 = v186;
    v510 = v182;
    do
      v190 = __ldxr(v189);
    while ( __stxr(v190 + 1, v189) );
    scWorkerPool::insertTask(v181, &v510);
    v191 = v511;
    if ( v511 )
    {
      v192 = v511 + 1;
      do
        v193 = __ldaxr(v192);
      while ( __stlxr(v193 - 1, v192) );
      if ( !v193 )
      {
        (*(*v191 + 16LL))(v191);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v191);
      }
    }
    do
      v194 = __ldaxr(v189);
    while ( __stlxr(v194 - 1, v189) );
    if ( !v194 )
    {
      (*(*v188 + 16LL))(v188);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v188);
    }
    v195 = v450;
    v450 = 0;
    v514 = v451;
    v451 = v195;
    ___ZNSt6__ndk16futureIvED1Ev(&v514);
    ___ZNSt6__ndk16futureIvED1Ev(&v450);
  }
  v449 = 0;
  if ( *(*(a1 + 152) + 8LL) != *(*(a1 + 152) + 16LL) )
  {
    v196 = scWorkerPool::getInstance();
    v197 = ___Znwm(0x60u);
    v198 = ___Znwm(0x28u);
    v198[2] = &v458;
    v198[3] = &v481;
    v197[8] = v198;
    *v198 = off_D28FE8;
    v198[1] = a1;
    v198[4] = &v533;
    v197[2] = 0;
    v197[3] = 0;
    *v197 = off_D7A6A8;
    v197[1] = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v197 + 10);
    v197[11] = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v517, v197 + 10);
    v199 = v197[11];
    v200 = v517;
    v517 = 0;
    v518 = v199;
    v197[11] = v200;
    ___ZNSt6__ndk16futureIvED1Ev(&v518);
    ___ZNSt6__ndk16futureIvED1Ev(&v517);
    v201 = ___Znwm(0x20u);
    v202 = v197[11];
    v203 = v201;
    v201[2] = 0;
    v201[3] = v197;
    v201[1] = 0;
    v204 = v201 + 1;
    v197[11] = 0;
    *v201 = &off_D78828;
    v448 = v202;
    v516 = v201;
    v515 = v197;
    do
      v205 = __ldxr(v204);
    while ( __stxr(v205 + 1, v204) );
    scWorkerPool::insertTask(v196, &v515);
    v206 = v516;
    if ( v516 )
    {
      v207 = v516 + 1;
      do
        v208 = __ldaxr(v207);
      while ( __stlxr(v208 - 1, v207) );
      if ( !v208 )
      {
        (*(*v206 + 16LL))(v206);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v206);
      }
    }
    do
      v209 = __ldaxr(v204);
    while ( __stlxr(v209 - 1, v204) );
    if ( !v209 )
    {
      (*(*v203 + 16LL))(v203);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v203);
    }
    v210 = v448;
    v448 = 0;
    v519 = v449;
    v449 = v210;
    ___ZNSt6__ndk16futureIvED1Ev(&v519);
    ___ZNSt6__ndk16futureIvED1Ev(&v448);
  }
  v447 = 0;
  if ( *(*(a1 + 120) + 8LL) != *(*(a1 + 120) + 16LL) )
  {
    v211 = scWorkerPool::getInstance();
    v212 = ___Znwm(0x60u);
    v213 = ___Znwm(0x28u);
    v213[2] = &v458;
    v213[3] = &v481;
    v212[8] = v213;
    *v213 = off_D6D558;
    v213[1] = a1;
    v213[4] = &v533;
    v212[2] = 0;
    v212[3] = 0;
    *v212 = off_D7A6A8;
    v212[1] = 0;
    ___ZNSt6__ndk17promiseIvEC1Ev(v212 + 10);
    v212[11] = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v522, v212 + 10);
    v214 = v212[11];
    v215 = v522;
    v522 = 0;
    v523 = v214;
    v212[11] = v215;
    ___ZNSt6__ndk16futureIvED1Ev(&v523);
    ___ZNSt6__ndk16futureIvED1Ev(&v522);
    v216 = ___Znwm(0x20u);
    v217 = v212[11];
    v218 = v216;
    v216[2] = 0;
    v216[3] = v212;
    v216[1] = 0;
    v219 = v216 + 1;
    v212[11] = 0;
    *v216 = &off_D78828;
    v446 = v217;
    v521 = v216;
    v520 = v212;
    do
      v220 = __ldxr(v219);
    while ( __stxr(v220 + 1, v219) );
    scWorkerPool::insertTask(v211, &v520);
    v221 = v521;
    if ( v521 )
    {
      v222 = v521 + 1;
      do
        v223 = __ldaxr(v222);
      while ( __stlxr(v223 - 1, v222) );
      if ( !v223 )
      {
        (*(*v221 + 16LL))(v221);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v221);
      }
    }
    do
      v224 = __ldaxr(v219);
    while ( __stlxr(v224 - 1, v219) );
    if ( !v224 )
    {
      (*(*v218 + 16LL))(v218);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v218);
    }
    v225 = v446;
    v446 = 0;
    v524 = v447;
    v447 = v225;
    ___ZNSt6__ndk16futureIvED1Ev(&v524);
    ___ZNSt6__ndk16futureIvED1Ev(&v446);
  }
  v226 = Trace::start("updateMovieClipTextures", v147);
  v227 = *(a1 + 560);
  if ( v227 != (a1 + 568) )
  {
    v228 = v481;
    do
    {
      v226 = MovieClipTexture::update(v227[4], v228);
      v229 = v227[1];
      if ( v229 )
      {
        do
        {
          v227 = v229;
          v229 = *v229;
        }
        while ( v229 );
      }
      else
      {
        v230 = (v227 + 2);
        if ( *v227[2] == v227 )
        {
          v227 = v227[2];
        }
        else
        {
          do
          {
            v231 = *v230;
            v232 = *(*v230 + 16LL);
            v230 = *v230 + 16LL;
            v227 = v232;
          }
          while ( *v232 != v231 );
        }
      }
    }
    while ( v227 != (a1 + 568) );
  }
  Trace::end(v226);
  v233 = *(a1 + 632);
  for ( n = *(a1 + 640); n != v233; v233 += 16 )
  {
    if ( *(v233 + 8) )
    {
      SceneCharacter::updateFace(*v233, v481);
      *(v233 + 8) = 0;
    }
  }
  Stage::start3D(Stage::sm_pInstance);
  v235 = scWorkerPool::getInstance();
  v236 = ___Znwm(0x60u);
  v561 = off_D60380;
  *&v562 = a1;
  v563 = &v561;
  *(&v562 + 1) = &v481;
  v237 = v562;
  *(v236 + 16) = 0;
  *(v236 + 24) = 0;
  *v236 = off_D7A6A8;
  *(v236 + 8) = 0;
  *(v236 + 32) = off_D60380;
  v238 = v236 + 80;
  v239 = v236;
  *(v236 + 64) = v236 + 32;
  *(v236 + 40) = v237;
  ___ZNSt6__ndk17promiseIvEC1Ev(v236 + 80);
  *(v239 + 88) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v527, v238);
  v240 = *(v239 + 88);
  v241 = v527;
  v527 = 0;
  v528 = v240;
  *(v239 + 88) = v241;
  ___ZNSt6__ndk16futureIvED1Ev(&v528);
  ___ZNSt6__ndk16futureIvED1Ev(&v527);
  v242 = ___Znwm(0x20u);
  v243 = v563;
  *(v242 + 1) = 0;
  v244 = (v242 + 8);
  *(v242 + 2) = 0;
  *(v242 + 3) = v239;
  *v242 = &off_D78828;
  if ( &v561 == v243 )
  {
    v245 = (*v243)[4];
    goto LABEL_199;
  }
  if ( v243 )
  {
    v245 = (*v243)[5];
LABEL_199:
    v245();
  }
  v246 = *(v239 + 88);
  *(v239 + 88) = 0;
  v526 = v242;
  v525 = v239;
  v445 = v246;
  do
    v247 = __ldxr(v244);
  while ( __stxr(v247 + 1, v244) );
  scWorkerPool::insertTask(v235, &v525);
  v248 = v526;
  if ( v526 )
  {
    v249 = v526 + 1;
    do
      v250 = __ldaxr(v249);
    while ( __stlxr(v250 - 1, v249) );
    if ( !v250 )
    {
      (*(*v248 + 16LL))(v248);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v248);
    }
  }
  do
    v251 = __ldaxr(v244);
  while ( __stlxr(v251 - 1, v244) );
  if ( !v251 )
  {
    (*(*v242 + 16LL))(v242);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v242);
  }
  v252 = scWorkerPool::getInstance();
  v253 = ___Znwm(0x60u);
  v564 = off_D4EB40;
  *&v565 = a1;
  v566 = &v564;
  *(&v565 + 1) = &v481;
  v254 = v565;
  *(v253 + 16) = 0;
  *(v253 + 24) = 0;
  *v253 = off_D7A6A8;
  *(v253 + 8) = 0;
  *(v253 + 32) = off_D4EB40;
  v255 = v253 + 80;
  v256 = v253;
  *(v253 + 64) = v253 + 32;
  *(v253 + 40) = v254;
  ___ZNSt6__ndk17promiseIvEC1Ev(v253 + 80);
  *(v256 + 88) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v531, v255);
  v257 = *(v256 + 88);
  v258 = v531;
  v531 = 0;
  v532 = v257;
  *(v256 + 88) = v258;
  ___ZNSt6__ndk16futureIvED1Ev(&v532);
  ___ZNSt6__ndk16futureIvED1Ev(&v531);
  v259 = ___Znwm(0x20u);
  v260 = v566;
  *(v259 + 1) = 0;
  v261 = (v259 + 8);
  *(v259 + 2) = 0;
  *(v259 + 3) = v256;
  *v259 = &off_D78828;
  if ( &v564 == v260 )
  {
    v262 = (*v260)[4];
    goto LABEL_214;
  }
  if ( v260 )
  {
    v262 = (*v260)[5];
LABEL_214:
    v262();
  }
  v263 = *(v256 + 88);
  *(v256 + 88) = 0;
  v530 = v259;
  v529 = v256;
  v444 = v263;
  do
    v264 = __ldxr(v261);
  while ( __stxr(v264 + 1, v261) );
  scWorkerPool::insertTask(v252, &v529);
  v265 = v530;
  if ( v530 )
  {
    v266 = v530 + 1;
    do
      v267 = __ldaxr(v266);
    while ( __stlxr(v267 - 1, v266) );
    if ( !v267 )
    {
      (*(*v265 + 16LL))(v265);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v265);
    }
  }
  do
    v268 = __ldaxr(v261);
  while ( __stlxr(v268 - 1, v261) );
  if ( !v268 )
  {
    (*(*v259 + 16LL))(v259);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v259);
  }
  v269 = scWorkerPool::getInstance();
  v270 = ___Znwm(0x60u);
  v270[2] = 0;
  v270[3] = 0;
  *v270 = off_D7A6A8;
  v270[1] = 0;
  v270[4] = off_D4B178;
  v271 = v270 + 10;
  v272 = v270;
  v270[5] = &v445;
  v270[6] = &v444;
  v270[7] = a1;
  v270[8] = v270 + 4;
  v556[0] = off_D4B178;
  v556[2] = &v444;
  v556[1] = &v445;
  v557 = v556;
  v556[3] = a1;
  ___ZNSt6__ndk17promiseIvEC1Ev(v270 + 10);
  v272[11] = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v493, v271);
  v273 = v272[11];
  v274 = v493;
  v493 = 0;
  v494 = v273;
  v272[11] = v274;
  ___ZNSt6__ndk16futureIvED1Ev(&v494);
  ___ZNSt6__ndk16futureIvED1Ev(&v493);
  v275 = ___Znwm(0x20u);
  v276 = v557;
  *(v275 + 1) = 0;
  v277 = (v275 + 8);
  *(v275 + 2) = 0;
  *(v275 + 3) = v272;
  *v275 = &off_D78828;
  if ( v556 == v276 )
  {
    v278 = *(*v276 + 32LL);
    goto LABEL_229;
  }
  if ( v276 )
  {
    v278 = *(*v276 + 40LL);
LABEL_229:
    v278();
  }
  v279 = v272[11];
  v272[11] = 0;
  v492 = v275;
  v491 = v272;
  v443 = v279;
  do
    v280 = __ldxr(v277);
  while ( __stxr(v280 + 1, v277) );
  scWorkerPool::insertTask(v269, &v491);
  v282 = v492;
  if ( v492 )
  {
    v283 = v492 + 1;
    do
      v284 = __ldaxr(v283);
    while ( __stlxr(v284 - 1, v283) );
    if ( !v284 )
    {
      (*(*v282 + 16LL))(v282);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v282);
    }
  }
  do
    v285 = __ldaxr(v277);
  while ( __stlxr(v285 - 1, v277) );
  if ( !v285 )
  {
    (*(*v275 + 16LL))(v275);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v275);
  }
  Trace::start("finish character animations", v281);
  updated = std::__sort<EnvironmentRenderer::render(Matrix2x3 &,ColorTransform &,int,float)::$_10 &,EnvironmentRenderer::Character *>(
              *(a1 + 584),
              *(a1 + 592));
  v287 = *(a1 + 584);
  for ( ii = *(a1 + 592); ii != v287; v287 += 5 )
  {
    LogicData::getName(*(v287[3] + 1768));
    String::format(v442, "skin: %s", v393);
    String::~String(v442);
    updated = Character3D::finishUpdateAnimation(*(v287[3] + 1720));
    v289 = v287[1];
    if ( v289 )
    {
      Scene::applyMeshTransformations(*(v289 + 152) + 104LL, *(*(*v287 + 152) + 224LL));
      xMatrix44::xMatrix44(
        v441,
        1.0,
        0.0,
        0.0,
        0.0,
        0.0,
        0.0,
        -1.0,
        0.0,
        v290,
        v291,
        v292,
        v293,
        v294,
        v295,
        v296,
        0,
        1065353216,
        0,
        0,
        0,
        0,
        0,
        1065353216);
      xMatrix44::xMatrix44(&v440);
      xMatrix44::multiply((*v287 + 160), v441, &v440);
      sc3dWorldObject::setModelTransform(v287[1], &v440);
    }
  }
  Trace::end(updated);
  ImpostorAtlas::update(*(a1 + 168), *(a1 + 112), &v533, v297);
  v299 = Trace::start("finish character impostors", v298);
  v301 = *(a1 + 584);
  v302 = *(a1 + 592);
  if ( v301 != v302 )
  {
    v303 = *(v301 + 16);
    if ( v303 )
      goto LABEL_249;
    while ( 1 )
    {
      v301 += 40;
      if ( v302 == v301 )
        break;
      v303 = *(v301 + 16);
      if ( v303 )
      {
LABEL_249:
        if ( *(*(v303 + 56) + 90LL) )
        {
          v304 = *(v303 + 232);
          v305 = *(*(v301 + 24) + 1728LL);
          LOBYTE(v300) = v305[9];
          *&v306 = v300 * 0.0039216;
          v304[62].n64_f32[0] = *&v306;
          LOBYTE(v306) = v305[10];
          *&v307 = v306 * 0.0039216;
          v304[62].n64_f32[1] = *&v307;
          LOBYTE(v307) = v305[11];
          *&v308 = v307 * 0.0039216;
          v304[63].n64_f32[0] = *&v308;
          LOBYTE(v308) = v305[12];
          v304[63].n64_f32[1] = v308 * 0.0039216;
          v300 = vmul_n_f32(v304[61], *(v301 + 32)).n64_u64[0];
          v304[64].n64_u64[0] = v300;
        }
      }
    }
  }
  Trace::end(v299);
  v310 = Trace::start("finish object impostors", v309);
  v311 = *(a1 + 816);
  for ( jj = *(a1 + 824); jj != v311; *(v313 + 516) = v316 )
  {
    v313 = *(*(v311 + 8) + 232LL);
    *(v313 + 496) = xmmword_B99F80;
    v314 = *(v311 + 20);
    v311 += 24;
    v315 = *(v313 + 488) * v314;
    v316 = *(v313 + 492) * v314;
    *(v313 + 512) = v315;
  }
  Trace::end(v310);
  if ( v479 )
  {
    Trace::start("futureVisibilityUpdate.wait", v317);
    v318 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v479);
    Trace::end(v318);
    ShadowRenderer::finishVisibilityUpdate();
  }
  if ( v457 )
  {
    v439 = 0;
    v550 = 0;
    v549 = 0;
    EnvironmentRenderer::startShadowDraw(a1, &v439, &v549);
    Trace::start("futureShadows.wait", v319);
    v320 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v457);
    Trace::end(v320);
    RenderQueue::flush(*(a1 + 856), v321);
    v322 = v439;
    __glDisable(32823);
    __glDepthMask(0);
    __glDisable(2929);
    __glDisable(2884);
    __glBindFramebuffer(36160, v322);
    __glViewport(v549, HIDWORD(v549), v550, HIDWORD(v550));
    __glDisable(3089);
  }
  __glActiveTexture((v540 + 33984));
  __glBindTexture(3553, *(a1 + 204));
  __glActiveTexture(33984);
  __glEnable(2884);
  __glDepthMask(1);
  __glEnable(2929);
  if ( v455 )
  {
    Trace::start("futureObjectWorld.wait", v323);
    v324 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v455);
    Trace::end(v324);
  }
  __glDepthRangef(0.0, 0.25);
  v325 = sc3dWorld::get3DLayer(*(a1 + 144));
  RenderQueue::flushOpaque(v325 + 104);
  v326 = scWorkerPool::getInstance();
  v327 = ___Znwm(0x60u);
  *(&v554 + 1) = &v533;
  v555 = &v553;
  *&v554 = a1;
  v553 = off_D24630;
  v328 = v554;
  *(v327 + 16) = 0;
  *(v327 + 24) = 0;
  *v327 = off_D7A6A8;
  *(v327 + 8) = 0;
  *(v327 + 32) = off_D24630;
  v329 = v327 + 80;
  v330 = v327;
  *(v327 + 64) = v327 + 32;
  *(v327 + 40) = v328;
  ___ZNSt6__ndk17promiseIvEC1Ev(v327 + 80);
  *(v330 + 88) = 0;
  ___ZNSt6__ndk17promiseIvE10get_futureEv(&v489, v329);
  v331 = *(v330 + 88);
  v332 = v489;
  v489 = 0;
  v490 = v331;
  *(v330 + 88) = v332;
  ___ZNSt6__ndk16futureIvED1Ev(&v490);
  ___ZNSt6__ndk16futureIvED1Ev(&v489);
  v333 = ___Znwm(0x20u);
  v334 = v555;
  *(v333 + 1) = 0;
  v335 = (v333 + 8);
  *(v333 + 2) = 0;
  *(v333 + 3) = v330;
  *v333 = &off_D78828;
  if ( &v553 == v334 )
  {
    v336 = (*v334)[4];
    goto LABEL_263;
  }
  if ( v334 )
  {
    v336 = (*v334)[5];
LABEL_263:
    v336();
  }
  v337 = *(v330 + 88);
  *(v330 + 88) = 0;
  v488 = v333;
  v487 = v330;
  v438 = v337;
  do
    v338 = __ldxr(v335);
  while ( __stxr(v338 + 1, v335) );
  scWorkerPool::insertTask(v326, &v487);
  v340 = v488;
  if ( v488 )
  {
    v341 = v488 + 1;
    do
      v342 = __ldaxr(v341);
    while ( __stlxr(v342 - 1, v341) );
    if ( !v342 )
    {
      (*(*v340 + 16LL))(v340);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v340);
    }
  }
  do
    v343 = __ldaxr(v335);
  while ( __stlxr(v343 - 1, v335) );
  if ( !v343 )
  {
    (*(*v333 + 16LL))(v333);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v333);
  }
  if ( v453 )
  {
    Trace::start("futureAboveGroundWorld.wait", v339);
    v344 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v453);
    Trace::end(v344);
  }
  __glDepthRangef(0.25, 0.5);
  v345 = sc3dWorld::get3DLayer(*(a1 + 136));
  RenderQueue::flushOpaque(v345 + 104);
  if ( v451 )
  {
    Trace::start("futureWaterWorld.wait", v346);
    v347 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v451);
    Trace::end(v347);
  }
  __glDepthRangef(0.5, 0.75);
  v348 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::flushOpaque(v348 + 104);
  if ( *(a1 + 1024) )
  {
    *&v350 = __glEnable(2960);
    __glStencilFunc(519, 1, 1, v350);
    __glStencilOp(7680, 7680, 7681);
    __glStencilMask(1);
    xMatrix44::xMatrix44(v437);
    v437[0] = ZN9xMatrix448identityE;
    v437[1] = xmmword_BA4EC4;
    v437[2] = xmmword_BA4ED4;
    v437[3] = xmmword_BA4EE4;
    v351 = *(a1 + 1032);
    v352 = *(a1 + 1024);
    v434 = -1;
    v435 = 0;
    v436 = 0;
    RenderQueue::renderMesh(v351, v352, 0, &v533, v437, &v434, 0, 1, 0);
    *&v354 = RenderQueue::flush(*(a1 + 1032), v353);
    __glStencilFunc(514, 1, 1, v354);
    __glStencilMask(0);
  }
  if ( v449 )
  {
    Trace::start("futureMaskedWorld.wait", v349);
    v355 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v449);
    Trace::end(v355);
  }
  __glDepthRangef(0.75, 1.0);
  v356 = sc3dWorld::get3DLayer(*(a1 + 152));
  *&v359 = RenderQueue::flush(v356 + 104, v357);
  if ( *(a1 + 1024) )
    __glStencilFunc(517, 1, 1, v359);
  if ( v447 )
  {
    Trace::start("futureGroundWorld.wait", v358);
    v360 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v447);
    Trace::end(v360);
  }
  v361 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::flush(v361 + 104, v362);
  __glDepthRangef(0.5, 0.75);
  if ( *(a1 + 1024) )
    __glDisable(2960);
  v363 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::flushTransparent(v363 + 104);
  __glDepthRangef(0.5, 0.5);
  __glDepthMask(0);
  *&v364 = __glDisable(2884);
  Stage::initShaders(Stage::sm_pInstance, (*(a1 + 864) + 200LL), v364, v365, v366);
  Trace::start("futureMergeMovieClipRendererBuckets.wait", v367);
  v368 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v443);
  Trace::end(v368);
  Trace::start("NativeFont::updateCache", v369);
  v370 = NativeFont::updateCache();
  Trace::end(v370);
  VertexBuffer::updateVbo(*(*(a1 + 864) + 328LL), *(a1 + 1144), -1431655765 * ((*(a1 + 1152) - *(a1 + 1144)) >> 3));
  flushBucketRange((a1 + 1040), 0, *(*(a1 + 1168) + 16LL), *(*(a1 + 864) + 328LL));
  __glEnable(2884);
  __glDepthRangef(0.5, 0.75);
  v371 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::flushTransparent(v371 + 104);
  __glDepthRangef(0.0, 0.25);
  Trace::start("futureImpostors.wait", v372);
  v373 = ___ZNSt6__ndk117__assoc_sub_state4waitEv(v438);
  Trace::end(v373);
  v374 = sc3dWorld::get3DLayer(*(a1 + 144));
  RenderQueue::flushTransparent(v374 + 104);
  __glDisable(2884);
  flushBucketRange((a1 + 1040), *(*(a1 + 1168) + 16LL), *(*(a1 + 1168) + 20LL), *(*(a1 + 864) + 328LL));
  __glDisable(2929);
  flushBucketRange(
    (a1 + 1040),
    *(*(a1 + 1168) + 20LL),
    -1431655765 * ((*(a1 + 1128) - *(a1 + 1120)) >> 3),
    *(*(a1 + 864) + 328LL));
  v375 = *(a1 + 1120);
  v376 = *(a1 + 1144);
  *(a1 + 1048) = 0;
  *(a1 + 1052) = 256;
  *(a1 + 1128) = v375;
  *(a1 + 1152) = v376;
  __glDepthRangef(0.0, 1.0);
  Stage::end3D(Stage::sm_pInstance);
  v377 = Stage::sm_pInstance;
  *&v378 = Renderer::getPixelMatrix(v433);
  Stage::initShaders(v377, v433, v378, v379, v380);
  Stage::bindTexture(Stage::sm_pInstance, 0);
  if ( BattleScreen::getInstance() )
  {
    v382 = BattleScreen::getInstance();
    if ( (BattleScreen::shouldRenderIndicators(v382) & 1) != 0 )
    {
      v432 = 0;
      v383 = BattleScreen::getInstance();
      BattleScreen::getTrajectoryIndicator(v383, &v432);
      if ( v432 && v432[8] )
      {
        v427 = -1;
        v428 = 0;
        v430 = xmmword_B99510;
        v431 = 0;
        v429 = 0;
        (*(*v432 + 16LL))(v481);
      }
      v426 = 0;
      v384 = BattleScreen::getInstance();
      BattleScreen::getTrajectoryIndicator2(v384, &v426);
      if ( v426 && v426[8] )
      {
        v421 = -1;
        v422 = 0;
        v424 = xmmword_B99510;
        v425 = 0;
        v423 = 0;
        (*(*v426 + 16LL))(v481);
      }
      v420 = 0;
      v385 = BattleScreen::getInstance();
      BattleScreen::getTrajectoryIndicator3(v385, &v420);
      if ( v420 && v420[8] )
      {
        v415 = -1;
        v416 = 0;
        v418 = xmmword_B99510;
        v419 = 0;
        v417 = 0;
        (*(*v420 + 16LL))(v481);
      }
      v386 = *(BattleScreen::getInstance() + 716);
      if ( v386 >= 1 )
      {
        for ( kk = 0; kk != v386; ++kk )
        {
          v414 = 0;
          v388 = BattleScreen::getInstance();
          BattleScreen::getPullRope(v388, kk, &v414);
          if ( v414 && v414[8] )
          {
            v413 = 0;
            v409 = -1;
            v410 = 0;
            v412 = xmmword_B99510;
            v411 = 0;
            (*(*v414 + 16LL))(v481);
          }
        }
      }
      v408 = 0;
      v389 = BattleScreen::getInstance();
      BattleScreen::getLaserBallFriendTrajectoryIndicator(v389, &v408);
      if ( v408 && v408[8] )
      {
        v407 = 0;
        v404 = 0;
        v403 = -1;
        v406 = xmmword_B99510;
        v405 = 0;
        (*(*v408 + 16LL))(v481);
      }
    }
  }
  v399[1] = 0;
  v399[2] = 0;
  v400 = *(Stage::sm_pInstance + 324);
  v399[0] = v400;
  v401 = *(Stage::sm_pInstance + 60);
  v390 = *(Stage::sm_pInstance + 68);
  v396 = -1;
  v397 = 0;
  v402 = v390;
  v398 = 0;
  Trace::start("m_pOverlay->render", v381);
  v391 = (*(**(a1 + 888) + 16LL))(*(a1 + 888), v399, &v396, a5, v481);
  Trace::end(v391);
  EnvironmentRenderer::updateNodeEffectTransformations(a1);
  if ( MapEditorScreen::getInstance() )
  {
    __glDepthMask(1);
    __glClear(256);
    __glDepthMask(0);
  }
  ___ZNSt6__ndk16futureIvED1Ev(&v438);
  ___ZNSt6__ndk16futureIvED1Ev(&v443);
  ___ZNSt6__ndk16futureIvED1Ev(&v444);
  ___ZNSt6__ndk16futureIvED1Ev(&v445);
  ___ZNSt6__ndk16futureIvED1Ev(&v447);
  ___ZNSt6__ndk16futureIvED1Ev(&v449);
  ___ZNSt6__ndk16futureIvED1Ev(&v451);
  ___ZNSt6__ndk16futureIvED1Ev(&v453);
  ___ZNSt6__ndk16futureIvED1Ev(&v455);
  ___ZNSt6__ndk16futureIvED1Ev(&v457);
  ___ZNSt6__ndk16futureIvED1Ev(&v479);
  return 1;
}
// 8C353C: variable 'Instance' is possibly undefined
// 8C3544: variable 'v33' is possibly undefined
// 8C36B8: variable 'v53' is possibly undefined
// 8C36D0: variable 'v54' is possibly undefined
// 8C3758: variable 'v57' is possibly undefined
// 8C37F8: variable 'v69' is possibly undefined
// 8C37FC: variable 'v71' is possibly undefined
// 8C3954: variable 'v81' is possibly undefined
// 8C3AD0: variable 'v105' is possibly undefined
// 8C3B78: variable 'v111' is possibly undefined
// 8C3B78: variable 'v112' is possibly undefined
// 8C3B78: variable 'v113' is possibly undefined
// 8C3B84: variable 'v114' is possibly undefined
// 8C3B84: variable 'v115' is possibly undefined
// 8C3B84: variable 'v116' is possibly undefined
// 8C3B90: variable 'v117' is possibly undefined
// 8C3B90: variable 'v118' is possibly undefined
// 8C3B90: variable 'v119' is possibly undefined
// 8C3B9C: variable 'v120' is possibly undefined
// 8C3B9C: variable 'v121' is possibly undefined
// 8C3B9C: variable 'v122' is possibly undefined
// 8C3BA8: variable 'v123' is possibly undefined
// 8C3BA8: variable 'v124' is possibly undefined
// 8C3BA8: variable 'v125' is possibly undefined
// 8C45C8: variable 'v147' is possibly undefined
// 8C4ACC: variable 'v281' is possibly undefined
// 8C4B34: variable 'v393' is possibly undefined
// 8C4BB0: variable 'v290' is possibly undefined
// 8C4BB0: variable 'v291' is possibly undefined
// 8C4BB0: variable 'v292' is possibly undefined
// 8C4BB0: variable 'v293' is possibly undefined
// 8C4BB0: variable 'v294' is possibly undefined
// 8C4BB0: variable 'v295' is possibly undefined
// 8C4BB0: variable 'v296' is possibly undefined
// 8C4BE0: variable 'updated' is possibly undefined
// 8C4BF0: variable 'v297' is possibly undefined
// 8C4BFC: variable 'v298' is possibly undefined
// 8C4C54: variable 'v300' is possibly undefined
// 8C4CB0: variable 'v309' is possibly undefined
// 8C4D14: variable 'v317' is possibly undefined
// 8C4D58: variable 'v319' is possibly undefined
// 8C4D6C: variable 'v321' is possibly undefined
// 8C4E08: variable 'v323' is possibly undefined
// 8C4FAC: variable 'v339' is possibly undefined
// 8C4FE8: variable 'v346' is possibly undefined
// 8C50B4: variable 'v353' is possibly undefined
// 8C50E0: variable 'v349' is possibly undefined
// 8C5108: variable 'v357' is possibly undefined
// 8C5134: variable 'v358' is possibly undefined
// 8C5150: variable 'v362' is possibly undefined
// 8C51AC: variable 'v365' is possibly undefined
// 8C51AC: variable 'v366' is possibly undefined
// 8C51B8: variable 'v367' is possibly undefined
// 8C51D0: variable 'v369' is possibly undefined
// 8C5260: variable 'v372' is possibly undefined
// 8C5320: variable 'v378' is possibly undefined
// 8C5320: variable 'v379' is possibly undefined
// 8C5320: variable 'v380' is possibly undefined
// 8C557C: variable 'v381' is possibly undefined
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17EAA0: using guessed type __int64 __fastcall __glViewport(_QWORD, _QWORD, _QWORD, _QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17EE70: using guessed type __int64 __fastcall __glClear(_QWORD);
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17F410: using guessed type __int64 __fastcall __glStencilMask(_QWORD);
// 17F470: using guessed type __int64 __fastcall __glActiveTexture(_QWORD);
// 17F660: using guessed type __int64 __fastcall __glStencilOp(_QWORD, _QWORD, _QWORD);
// 1811A0: using guessed type __int64 __fastcall __glBindFramebuffer(_QWORD, _QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 181CF0: using guessed type __int64 __fastcall __glDepthRangef(float, float);
// 181D20: using guessed type __int64 __fastcall __glStencilFunc(_QWORD, _QWORD, _QWORD, long double);
// 1824C0: using guessed type __n128 __fastcall __glDisable(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// 182C20: using guessed type __int64 __fastcall __glBindTexture(_QWORD, _QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 47BD2C: using guessed type _QWORD Trace::start(Trace *__hidden this, const char *);
// 59C4D8: using guessed type __n128 Trace::end(Trace *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B99510: using guessed type __int128 xmmword_B99510;
// B99F80: using guessed type __int128 xmmword_B99F80;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D23588: using guessed type __int64 (__fastcall *off_D23588[9])();
// D24630: using guessed type __int64 (__fastcall *off_D24630[9])();
// D25770: using guessed type __int64 (__fastcall *off_D25770[9])();
// D28FE8: using guessed type __int64 (__fastcall *off_D28FE8[9])();
// D2AB38: using guessed type __int64 (__fastcall *off_D2AB38[9])();
// D3A230: using guessed type __int64 (__fastcall *off_D3A230[9])();
// D4B178: using guessed type __int64 (__fastcall *off_D4B178[9])();
// D4EB40: using guessed type __int64 (__fastcall *off_D4EB40[9])();
// D60380: using guessed type __int64 (__fastcall *off_D60380[9])();
// D62D90: using guessed type __int64 (__fastcall *off_D62D90[9])();
// D6D558: using guessed type __int64 (__fastcall *off_D6D558[9])();
// D778D8: using guessed type void (__fastcall *off_D778D8[2])(SceneUniforms *__hidden this);
// D78828: using guessed type _UNKNOWN *off_D78828;
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008DD24C) ----------------------------------------------------
// Alternative name is '_ZN19EnvironmentRendererC1EP12RenderSystem'
void __fastcall EnvironmentRenderer::EnvironmentRenderer(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  float Width; // s8
  unsigned int Height; // w0
  __int64 v7; // x21
  __int64 v8; // x1
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x1
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x1
  __int64 v25; // x0
  _QWORD *v26; // x21
  __int64 Instance; // x0
  float v28; // s0
  float v29; // s0
  unsigned __int64 v30; // d1
  float v31; // s0
  float *v32; // x21
  int v33; // w22
  int v34; // w23
  int SafeMarginLeft; // w24
  int SafeMarginRight; // w25
  int SafeMarginTop; // w26
  int SafeMarginBottom; // w0
  double v39; // d0
  double v40; // d1
  double v41; // d2
  long double v42; // q3
  __int64 v43; // x21
  __int64 *v44; // x0
  __int64 v45; // x8
  __int64 v46; // x22
  __int64 v47; // x22
  __int64 *v48; // x0
  __int64 v49; // x8
  __int64 v50; // x21
  __int64 v51; // x21
  __int64 v52; // x1
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x20
  __int64 v56; // x0
  __int64 v57; // x20
  _QWORD v58[2]; // [xsp+18h] [xbp-B8h] BYREF
  _QWORD v59[2]; // [xsp+28h] [xbp-A8h] BYREF
  int v60[4]; // [xsp+38h] [xbp-98h] BYREF
  _QWORD v61[2]; // [xsp+48h] [xbp-88h] BYREF
  _QWORD v62[3]; // [xsp+58h] [xbp-78h] BYREF

  v62[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Sprite::Sprite(a1);
  *(a1 + 176) = 0;
  *(a1 + 184) = 0;
  *a1 = off_D64108;
  xMatrix44::xMatrix44((a1 + 208));
  xMatrix44::xMatrix44((a1 + 272));
  xMatrix44::xMatrix44((a1 + 336));
  *(a1 + 416) = 0;
  *(a1 + 400) = 0u;
  *(a1 + 568) = 0u;
  *(a1 + 560) = a1 + 568;
  *(a1 + 824) = 0u;
  *(a1 + 816) = 0;
  *(a1 + 584) = 0u;
  *(a1 + 600) = 0u;
  *(a1 + 616) = 0u;
  *(a1 + 632) = 0u;
  *(a1 + 648) = 0u;
  *(a1 + 664) = 0u;
  *(a1 + 680) = 0u;
  *(a1 + 696) = 0u;
  *(a1 + 712) = 0u;
  *(a1 + 728) = 0u;
  *(a1 + 744) = 0u;
  *(a1 + 760) = 0u;
  *(a1 + 776) = 0u;
  *(a1 + 792) = 0u;
  *(a1 + 808) = 0;
  *(a1 + 912) = 0u;
  *(a1 + 928) = 0u;
  *(a1 + 896) = 0u;
  xMatrix44::xMatrix44((a1 + 960));
  *(a1 + 1040) = &off_D593E8;
  xMatrix44::xMatrix44((a1 + 1056));
  *(a1 + 184) = 1065353216;
  *(a1 + 168) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 1120) = 0u;
  *(a1 + 1136) = 0u;
  *(a1 + 1152) = 0u;
  *(a1 + 1168) = 0u;
  *(a1 + 1184) = 0;
  *(a1 + 188) = 0u;
  *(a1 + 204) = 0;
  *(a1 + 424) = 0;
  *(a1 + 240) = xmmword_BA4ED4;
  *(a1 + 256) = xmmword_BA4EE4;
  *(a1 + 208) = ZN9xMatrix448identityE;
  *(a1 + 224) = xmmword_BA4EC4;
  *(a1 + 304) = xmmword_BA4ED4;
  *(a1 + 320) = xmmword_BA4EE4;
  *(a1 + 272) = ZN9xMatrix448identityE;
  *(a1 + 288) = xmmword_BA4EC4;
  *(a1 + 840) = 0u;
  *(a1 + 856) = 0u;
  *(a1 + 872) = 0u;
  *(a1 + 888) = 0;
  *(a1 + 976) = xmmword_BA4EC4;
  *(a1 + 992) = xmmword_BA4ED4;
  *(a1 + 944) = 0u;
  *(a1 + 960) = ZN9xMatrix448identityE;
  *(a1 + 1008) = xmmword_BA4EE4;
  *(a1 + 1024) = 0u;
  *(a1 + 96) = a2;
  v4 = ___Znwm(0x1D8u);
  Width = Screen::getWidth();
  Height = Screen::getHeight();
  sc3dWorldCamera::sc3dWorldCamera(v4, Width, Height);
  *(a1 + 112) = v4;
  v7 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v7, 1, 1, 0);
  v8 = *(a1 + 112);
  *(a1 + 120) = v7;
  sc3dWorld::setCamera(v7, v8);
  v9 = sc3dWorld::get3DLayer(*(a1 + 120));
  RenderQueue::setOpaqueSorting(v9 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 120)) + 412) = 1;
  v10 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v10, 1, 1, 0);
  v11 = *(a1 + 112);
  *(a1 + 128) = v10;
  sc3dWorld::setCamera(v10, v11);
  v12 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setOpaqueSorting(v12 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 128)) + 412) = 1;
  v13 = sc3dWorld::get3DLayer(*(a1 + 128));
  RenderQueue::setTransparentSorting(v13 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 128)) + 416) = 1;
  v14 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v14, 1, 1, 0);
  v15 = *(a1 + 112);
  *(a1 + 136) = v14;
  sc3dWorld::setCamera(v14, v15);
  v16 = sc3dWorld::get3DLayer(*(a1 + 136));
  RenderQueue::setOpaqueSorting(v16 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 136)) + 412) = 1;
  v17 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v17, 100, 1, 0);
  v18 = *(a1 + 112);
  *(a1 + 144) = v17;
  sc3dWorld::setCamera(v17, v18);
  v19 = sc3dWorld::get3DLayer(*(a1 + 144));
  RenderQueue::setOpaqueSorting(v19 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 144)) + 412) = 1;
  v20 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v20, 1, 1, 0);
  v21 = *(a1 + 112);
  *(a1 + 152) = v20;
  sc3dWorld::setCamera(v20, v21);
  v22 = sc3dWorld::get3DLayer(*(a1 + 152));
  RenderQueue::setOpaqueSorting(v22 + 104, 4);
  *(sc3dWorld::get3DLayer(*(a1 + 152)) + 412) = 1;
  v23 = ___Znwm(0x238u);
  sc3dWorld::sc3dWorld(v23, 1, 1, 0);
  v24 = *(a1 + 112);
  *(a1 + 160) = v23;
  sc3dWorld::setCamera(v23, v24);
  v25 = sc3dWorld::get3DLayer(*(a1 + 160));
  RenderQueue::setOpaqueSorting(v25 + 104, 4);
  v26 = ___Znwm(0x30u);
  Instance = GameMain::getInstance();
  ImpostorAtlas::ImpostorAtlas(v26, *(Instance + 576));
  *(a1 + 168) = v26;
  v28 = -1.0;
  if ( CombatHUD::s_mirrorPlayfield )
    v28 = 1.0;
  *(a1 + 176) = v28;
  *(a1 + 180) = v28;
  *(a1 + 184) = -1069547520;
  v29 = 1.0 / Utility::sqrt(11.0);
  v30 = vmul_n_f32(*(a1 + 176), v29).n64_u64[0];
  v31 = *(a1 + 184) * v29;
  *(a1 + 176) = v30;
  *(a1 + 184) = v31;
  *(a1 + 864) = EnvironmentRenderer::createMovieClipRendererData();
  *(a1 + 872) = EnvironmentRenderer::createMovieClipRendererData();
  v32 = Stage::sm_pInstance;
  v33 = Screen::getWidth();
  v34 = Screen::getHeight();
  SafeMarginLeft = Screen::getSafeMarginLeft();
  SafeMarginRight = Screen::getSafeMarginRight();
  SafeMarginTop = Screen::getSafeMarginTop();
  SafeMarginBottom = Screen::getSafeMarginBottom();
  Stage::init(v32, 0, 0, v33, v34, SafeMarginLeft, SafeMarginRight, SafeMarginTop, v39, v40, v41, v42, SafeMarginBottom);
  Stage::initViewport(Stage::sm_pInstance);
  v43 = ___Znwm(0x1D8u);
  Material::Material(v43);
  *(a1 + 840) = v43;
  *(v43 + 56) = 4;
  String::operator=(v43 + 24, "shader/shadow.vsh");
  v44 = *(a1 + 840);
  v45 = *v44;
  *(v44 + 82) = 0;
  v46 = (v44 + 3);
  (*(v45 + 280))(v61);
  operator+(v46, v61, v62);
  String::operator=((*(a1 + 840) + 40LL), v62);
  String::~String(v62);
  String::~String(v61);
  (*(**(a1 + 840) + 344LL))(*(a1 + 840));
  v47 = ___Znwm(0x1D8u);
  Material::Material(v47);
  *(a1 + 848) = v47;
  *(v47 + 56) = 4;
  String::operator=(v47 + 24, "shader/shadow.vsh");
  v48 = *(a1 + 848);
  v49 = *v48;
  *(v48 + 82) = 0;
  v50 = (v48 + 3);
  (*(v49 + 280))(v58);
  operator+(v50, v58, v59);
  operator+(v59, "#define OPACITY_TEX\n", v60);
  String::operator=((*(a1 + 848) + 40LL), v60);
  String::~String(v60);
  String::~String(v59);
  String::~String(v58);
  (*(**(a1 + 848) + 344LL))(*(a1 + 848));
  v51 = ___Znwm(0x140u);
  RenderQueue::RenderQueue(v51);
  v52 = *(a1 + 840);
  *(a1 + 856) = v51;
  RenderQueue::setOpaqueMaterial(v51, v52, 0);
  RenderQueue::setOpaqueSorting(*(a1 + 856), 3);
  v53 = *(a1 + 856);
  *(v53 + 308) = 1;
  RenderQueue::setTransparentMaterial(v53, *(a1 + 848), 1);
  RenderQueue::setTransparentSorting(*(a1 + 856), 3);
  v54 = *(a1 + 856);
  *(v54 + 312) = 1;
  *(v54 + 208) = a1 + 960;
  v55 = ___Znwm(0x28u);
  CombiningCustomRenderer::CombiningCustomRenderer(
    v55,
    **(a1 + 864) + 512LL,
    *(*(a1 + 864) + 24LL) + 96LL,
    *(*(a1 + 864) + 328LL),
    *(*(a1 + 864) + 336LL));
  v56 = *(a1 + 144);
  *(a1 + 880) = v55;
  *(sc3dWorld::get3DLayer(v56) + 304) = *(a1 + 880);
  v57 = ___Znwm(0x60u);
  Sprite::Sprite(v57, 10);
  *(a1 + 888) = v57;
  *(a1 + 432) = 0;
  *(a1 + 464) = 0;
  *(a1 + 496) = 0;
  *(a1 + 528) = 0;
}
// 8DD68C: variable 'v39' is possibly undefined
// 8DD68C: variable 'v40' is possibly undefined
// 8DD68C: variable 'v41' is possibly undefined
// 8DD68C: variable 'v42' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D593E8: using guessed type __int64 (__fastcall *off_D593E8)(wendelstein::MovieClipRendererBucket *__hidden this, float, float, float, float, GLImage *, int, bool *);
// D64108: using guessed type void (__fastcall *off_D64108[2])(EnvironmentRenderer *__hidden this);
// 11F2E98: using guessed type char CombatHUD::s_mirrorPlayfield;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008E54AC) ----------------------------------------------------
void __fastcall EnvironmentRenderer::updateShadowMapTransformation(__int64 a1)
{
  int v2; // w9
  unsigned __int32 v3; // w10
  unsigned int v4; // w12
  unsigned int v5; // w11
  int v6; // w9
  __int128 v7; // q0
  __int128 v8; // q2
  __int128 v9; // q3
  float32x2_t *v10; // x0
  float32x2_t *v11; // x0
  float32x2_t *v12; // x0
  float32x2_t *v13; // x0
  float32x2_t *v14; // x0
  float32x2_t *v15; // x0
  float32x2_t *v16; // x0
  float32x2_t *v17; // x0
  float32x2_t v18; // d9
  unsigned __int64 v19; // d2
  float32x2_t v20; // d0
  float32x2_t v21; // d1
  float32x2_t v22; // d0
  unsigned __int64 v23; // d2
  unsigned __int64 v24; // d0
  unsigned __int64 v25; // d1
  __int128 v26; // q1
  __int128 v27; // q2
  __int128 v28; // q3
  float32x2_t *v29; // x0
  float32x2_t *v30; // x0
  float32x2_t *v31; // x0
  float32x2_t *v32; // x0
  float32x2_t *v33; // x0
  float32x2_t *v34; // x0
  float32x2_t *v35; // x0
  float32x2_t *v36; // x0
  float v37; // s4
  float32x2_t *v38; // x0
  float v39; // s5
  float v40; // s8
  float v41; // s2
  float32x2_t *v42; // x0
  float v43; // s3
  float v44; // s8
  float v45; // s1
  float32x2_t *v46; // x0
  float v47; // s3
  float v48; // s8
  float v49; // s1
  float32x2_t *v50; // x0
  float v51; // s3
  float v52; // s8
  float v53; // s1
  float32x2_t *v54; // x0
  float v55; // s3
  float v56; // s8
  float v57; // s1
  float32x2_t *v58; // x0
  float v59; // s3
  float v60; // s8
  float v61; // s1
  float32x2_t *v62; // x0
  float v63; // s3
  float v64; // s8
  float v65; // s1
  float32x2_t *v66; // x0
  __int128 v67; // q0
  __int128 v68; // q2
  __int128 v69; // q3
  __int64 v70; // x8
  __int64 v71; // x15
  __int64 v72; // x25
  unsigned int v73; // w27
  int v74; // w21
  int v75; // w24
  signed int v76; // w20
  unsigned __int64 v77; // x9
  __int64 v78; // x8
  __int64 v79; // x22
  float32x4_t *v80; // x0
  int32x2_t v81; // d1
  float v82; // s0
  unsigned __int64 v83; // d1
  int v84; // w8
  int v85; // w9
  int v86; // w28
  int v87; // w26
  int v88; // w19
  int v89; // w23
  __int64 v90; // x9
  __int64 v91; // x20
  signed __int64 v92; // x2
  unsigned __int64 v93; // x21
  int v94; // w8
  signed int v95; // w9
  int v96; // w10
  int v97; // w11
  int v98; // w12
  int v99; // w14
  unsigned int v100; // w13
  unsigned int v101; // w12
  unsigned int v102; // [xsp+4h] [xbp-2CCh]
  float ya; // [xsp+10h] [xbp-2C0h]
  int y; // [xsp+10h] [xbp-2C0h]
  float v105; // [xsp+20h] [xbp-2B0h]
  __int64 v106; // [xsp+20h] [xbp-2B0h]
  float32x2_t xa; // [xsp+30h] [xbp-2A0h]
  signed int x; // [xsp+30h] [xbp-2A0h]
  _OWORD v109[4]; // [xsp+40h] [xbp-290h] BYREF
  unsigned __int64 v110; // [xsp+80h] [xbp-250h] BYREF
  float v111; // [xsp+88h] [xbp-248h]
  unsigned __int64 v112; // [xsp+90h] [xbp-240h] BYREF
  float v113; // [xsp+98h] [xbp-238h]
  float32x2_t v114; // [xsp+A0h] [xbp-230h] BYREF
  int v115; // [xsp+A8h] [xbp-228h]
  float32x2_t v116; // [xsp+B0h] [xbp-220h] BYREF
  int v117; // [xsp+B8h] [xbp-218h]
  __int64 v118; // [xsp+C0h] [xbp-210h] BYREF
  int v119; // [xsp+C8h] [xbp-208h]
  __int64 v120; // [xsp+D0h] [xbp-200h] BYREF
  int v121; // [xsp+D8h] [xbp-1F8h]
  _OWORD v122[4]; // [xsp+E0h] [xbp-1F0h] BYREF
  float32x2_t v123; // [xsp+120h] [xbp-1B0h] BYREF
  int v124; // [xsp+128h] [xbp-1A8h]
  float32x2_t v125; // [xsp+130h] [xbp-1A0h] BYREF
  int v126; // [xsp+138h] [xbp-198h]
  float32x2_t v127; // [xsp+140h] [xbp-190h] BYREF
  int v128; // [xsp+148h] [xbp-188h]
  float32x2_t v129; // [xsp+150h] [xbp-180h] BYREF
  int v130; // [xsp+158h] [xbp-178h]
  float32x2_t v131; // [xsp+160h] [xbp-170h] BYREF
  int v132; // [xsp+168h] [xbp-168h]
  float32x2_t v133; // [xsp+170h] [xbp-160h] BYREF
  int v134; // [xsp+178h] [xbp-158h]
  float32x2_t v135; // [xsp+180h] [xbp-150h] BYREF
  int v136; // [xsp+188h] [xbp-148h]
  float32x2_t v137; // [xsp+190h] [xbp-140h] BYREF
  int v138; // [xsp+198h] [xbp-138h]
  _OWORD v139[4]; // [xsp+1A0h] [xbp-130h] BYREF
  float v140; // [xsp+1E8h] [xbp-E8h] BYREF
  float32x2_t v141; // [xsp+1ECh] [xbp-E4h]
  float v142; // [xsp+1F4h] [xbp-DCh]
  float32x2_t v143; // [xsp+1F8h] [xbp-D8h] BYREF
  float v144; // [xsp+200h] [xbp-D0h]
  float32x2_t v145; // [xsp+204h] [xbp-CCh] BYREF
  float v146; // [xsp+20Ch] [xbp-C4h]
  float32x2_t v147; // [xsp+210h] [xbp-C0h] BYREF
  float v148; // [xsp+218h] [xbp-B8h]
  float32x2_t v149; // [xsp+21Ch] [xbp-B4h] BYREF
  float v150; // [xsp+224h] [xbp-ACh]
  float32x2_t v151; // [xsp+228h] [xbp-A8h] BYREF
  float v152; // [xsp+230h] [xbp-A0h]
  float32x2_t v153; // [xsp+234h] [xbp-9Ch] BYREF
  float v154; // [xsp+23Ch] [xbp-94h]
  float32x2_t v155; // [xsp+240h] [xbp-90h] BYREF
  float v156; // [xsp+248h] [xbp-88h]
  float32x2_t v157; // [xsp+24Ch] [xbp-84h] BYREF
  float v158; // [xsp+254h] [xbp-7Ch]
  __int64 v159; // [xsp+258h] [xbp-78h]

  v159 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 904);
  v3 = *(a1 + 900);
  v137.n64_u32[0] = *(a1 + 896);
  v138 = v2;
  v137.n64_u32[1] = v3;
  v4 = *(a1 + 908);
  v136 = v2;
  v135.n64_u64[0] = __PAIR64__(v3, v4);
  v5 = *(a1 + 912);
  v133.n64_u64[0] = __PAIR64__(v5, v137.n64_u32[0]);
  v131.n64_u64[0] = __PAIR64__(v5, v4);
  v134 = v2;
  v132 = v2;
  v6 = *(a1 + 916);
  v129.n64_u64[0] = __PAIR64__(v3, v137.n64_u32[0]);
  v125.n64_u64[0] = __PAIR64__(v5, v137.n64_u32[0]);
  v127.n64_u64[0] = __PAIR64__(v3, v4);
  v123.n64_u64[0] = __PAIR64__(v5, v4);
  v121 = 0;
  v120 = 0;
  v118 = 1065353216;
  v130 = v6;
  v128 = v6;
  v126 = v6;
  v124 = v6;
  v119 = 0;
  xMatrix44::createLookAt(&v120, (a1 + 176), &v118, v122);
  v7 = v122[3];
  v9 = v122[0];
  v8 = v122[1];
  *(a1 + 240) = v122[2];
  *(a1 + 256) = v7;
  *(a1 + 208) = v9;
  *(a1 + 224) = v8;
  v10 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v10, &v137);
  v11 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v11, &v135);
  v12 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v12, &v133);
  v13 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v13, &v131);
  v14 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v14, &v129);
  v15 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v15, &v127);
  v16 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v16, &v125);
  v17 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v17, &v123);
  *&v117 = 3.4028e38;
  v114.n64_u64[0] = 0x80000000800000LL;
  v116.n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
  *&v115 = -3.4028e38;
  addPointToAabb(&v116, &v114, &v137);
  addPointToAabb(&v116, &v114, &v135);
  addPointToAabb(&v116, &v114, &v133);
  addPointToAabb(&v116, &v114, &v131);
  addPointToAabb(&v116, &v114, &v129);
  addPointToAabb(&v116, &v114, &v127);
  addPointToAabb(&v116, &v114, &v125);
  addPointToAabb(&v116, &v114, &v123);
  v18.n64_u64[0] = vsub_f32(v114, v116).n64_u64[0];
  v19 = vdiv_f32(v18, vcvt_f32_u32(*(a1 + 188))).n64_u64[0];
  xa.n64_u64[0] = vmul_f32(vadd_f32(v114, v116), 0x3F0000003F000000LL).n64_u64[0];
  ya = *&v19;
  v105 = __fmodf(xa.n64_f32[1], *(&v19 + 1));
  v20.n64_f32[0] = __fmodf(xa.n64_f32[0], ya);
  v21.n64_u64[0] = vmul_f32(v18, 0x3F0000003F000000LL).n64_u64[0];
  v20.n64_f32[1] = v105;
  v152 = *&v117;
  v144 = *&v115;
  v22.n64_u64[0] = vsub_f32(xa, v20).n64_u64[0];
  v23 = vsub_f32(v22, v21).n64_u64[0];
  v24 = vadd_f32(v22, v21).n64_u64[0];
  v25 = __PAIR64__(HIDWORD(v23), v24);
  v116.n64_u64[0] = v23;
  v151.n64_u64[0] = v23;
  v143.n64_u64[0] = v23;
  HIDWORD(v23) = HIDWORD(v24);
  v153.n64_u64[0] = v25;
  v154 = *&v117;
  v156 = *&v117;
  v155.n64_u64[0] = v23;
  v157.n64_u64[0] = v24;
  v158 = *&v117;
  v114.n64_u64[0] = v24;
  v145.n64_u64[0] = v25;
  v146 = *&v115;
  v148 = *&v115;
  v147.n64_u64[0] = v23;
  v149.n64_u64[0] = v24;
  v150 = *&v115;
  v26 = *(a1 + 256);
  v27 = *(a1 + 208);
  v28 = *(a1 + 224);
  v139[2] = *(a1 + 240);
  v139[3] = v26;
  v139[0] = v27;
  v139[1] = v28;
  xMatrix44::invert(v139);
  v29 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v29, &v151);
  v30 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v30, &v143);
  v31 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v31, &v153);
  v32 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v32, &v145);
  v33 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v33, &v155);
  v34 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v34, &v147);
  v35 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v35, &v157);
  v36 = xMatrix44::operator float *(v139);
  xMatrix44::transformVector3f(v36, &v149);
  v37 = (*(a1 + 904) - v152) / (v144 - v152);
  v112 = vmla_n_f32(v151, vsub_f32(v143, v151), v37).n64_u64[0];
  v113 = v152 + (v37 * (v144 - v152));
  v38 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v38, &v112);
  v39 = v154;
  v40 = fminf(v113, 3.4028e38);
  v18.n64_f32[0] = fmaxf(v113, -3.4028e38);
  v41 = (*(a1 + 904) - v39) / (v146 - v39);
  v112 = vmla_n_f32(v153, vsub_f32(v145, v153), v41).n64_u64[0];
  v113 = v39 + (v41 * (v146 - v39));
  v42 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v42, &v112);
  v43 = v156;
  v44 = fminf(v40, v113);
  v18.n64_f32[0] = fmaxf(v18.n64_f32[0], v113);
  v45 = (*(a1 + 904) - v43) / (v148 - v43);
  v112 = vmla_n_f32(v155, vsub_f32(v147, v155), v45).n64_u64[0];
  v113 = v43 + (v45 * (v148 - v43));
  v46 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v46, &v112);
  v47 = v158;
  v48 = fminf(v44, v113);
  v18.n64_f32[0] = fmaxf(v18.n64_f32[0], v113);
  v49 = (*(a1 + 904) - v47) / (v150 - v47);
  v112 = vmla_n_f32(v157, vsub_f32(v149, v157), v49).n64_u64[0];
  v113 = v47 + (v49 * (v150 - v47));
  v50 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v50, &v112);
  v51 = v152;
  v52 = fminf(v48, v113);
  v18.n64_f32[0] = fmaxf(v18.n64_f32[0], v113);
  v53 = (*(a1 + 916) - v51) / (v144 - v51);
  v110 = vmla_n_f32(v151, vsub_f32(v143, v151), v53).n64_u64[0];
  v111 = v51 + (v53 * (v144 - v51));
  v54 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v54, &v110);
  v55 = v154;
  v56 = fminf(v52, v111);
  v18.n64_f32[0] = fmaxf(v18.n64_f32[0], v111);
  v57 = (*(a1 + 916) - v55) / (v146 - v55);
  v110 = vmla_n_f32(v153, vsub_f32(v145, v153), v57).n64_u64[0];
  v111 = v55 + (v57 * (v146 - v55));
  v58 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v58, &v110);
  v59 = v156;
  v60 = fminf(v56, v111);
  v18.n64_f32[0] = fmaxf(v18.n64_f32[0], v111);
  v61 = (*(a1 + 916) - v59) / (v148 - v59);
  v110 = vmla_n_f32(v155, vsub_f32(v147, v155), v61).n64_u64[0];
  v111 = v59 + (v61 * (v148 - v59));
  v62 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v62, &v110);
  v63 = v158;
  v64 = fminf(v60, v111);
  v18.n64_f32[0] = fmaxf(v18.n64_f32[0], v111);
  v65 = (*(a1 + 916) - v63) / (v150 - v63);
  v110 = vmla_n_f32(v157, vsub_f32(v149, v157), v65).n64_u64[0];
  v111 = v63 + (v65 * (v150 - v63));
  v66 = xMatrix44::operator float *(a1 + 208);
  xMatrix44::transformVector3f(v66, &v110);
  xMatrix44::createOrthographicProjection(
    v109,
    v116.n64_f32[0],
    v114.n64_f32[0],
    v116.n64_f32[1],
    v114.n64_f32[1],
    -fmaxf(v18.n64_f32[0], v111),
    -fminf(v64, v111));
  v67 = v109[3];
  v69 = v109[0];
  v68 = v109[1];
  *(a1 + 304) = v109[2];
  *(a1 + 320) = v67;
  *(a1 + 272) = v69;
  *(a1 + 288) = v68;
  v106 = a1 + 336;
  xMatrix44::multiply((a1 + 272), (a1 + 208), (a1 + 336));
  v70 = *(a1 + 920);
  v71 = a1;
  if ( v70 == *(a1 + 928) )
  {
    *(a1 + 944) = 0;
    *(a1 + 952) = *(a1 + 188);
    *(a1 + 992) = xmmword_BA4ED4;
    *(a1 + 1008) = xmmword_BA4EE4;
    *(a1 + 960) = ZN9xMatrix448identityE;
    *(a1 + 976) = xmmword_BA4EC4;
  }
  else
  {
    x = 0x80000000;
    v72 = 0;
    v73 = 0;
    v74 = 0x7FFFFFFF;
    v75 = 0x7FFFFFFF;
    v102 = vcvts_n_s32_f32(*(a1 + 196), 9u);
    v76 = 0x80000000;
    y = 4 * v102;
    do
    {
      v78 = v70 + 12 * v72;
      v79 = v71;
      v140 = *v78;
      v141.n64_f32[0] = -*(v78 + 4);
      v141.n64_u32[1] = *(v78 + 8);
      v142 = 1.0;
      v80 = xMatrix44::operator float *(v106);
      xMatrix44::transformVector4f(v80, &v140);
      v81.n64_f32[0] = v142;
      v82 = v140;
      if ( v142 == 0.0 )
      {
        LODWORD(v83) = v141.n64_u32[0];
      }
      else
      {
        v82 = v140 / v142;
        v140 = v140 / v142;
        v83 = vdiv_f32(v141, vdup_lane_s32(v81, 0)).n64_u64[0];
        v141.n64_u64[0] = v83;
        v142 = 1.0;
      }
      v84 = (((v82 * 0.5) + 0.5) * *(v79 + 188));
      v85 = (((*&v83 * 0.5) + 0.5) * *(v79 + 192));
      if ( v74 >= v84 )
        v86 = (((v82 * 0.5) + 0.5) * *(v79 + 188));
      else
        v86 = v74;
      if ( v75 >= v85 )
        v87 = (((*&v83 * 0.5) + 0.5) * *(v79 + 192));
      else
        v87 = v75;
      if ( x <= v84 )
        v88 = (((v82 * 0.5) + 0.5) * *(v79 + 188));
      else
        v88 = x;
      v71 = v79;
      if ( v76 <= v85 )
        v89 = (((*&v83 * 0.5) + 0.5) * *(v79 + 192));
      else
        v89 = v76;
      if ( v88 - v86 > y || v89 - v87 > y )
      {
        v77 = *(v79 + 928);
        ++v73;
      }
      else
      {
        v90 = *(v79 + 928);
        v91 = *(v79 + 920) + 12 * v72;
        v92 = v90 - (v91 + 12);
        v93 = 0xAAAAAAAAAAAAAAABLL * (v92 >> 2);
        if ( v90 != v91 + 12 )
        {
          __memmove((*(v79 + 920) + 12 * v72), (v91 + 12), v92);
          v71 = v79;
        }
        v77 = v91 + 12 * v93;
        v76 = v89;
        v75 = v87;
        v74 = v86;
        *(v71 + 928) = v77;
        x = v88;
      }
      v70 = *(v71 + 920);
      v72 = v73;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((v77 - v70) >> 2) > v73 );
    v95 = *(v71 + 188);
    v94 = *(v71 + 192);
    v96 = (v74 - v102) & ~((v74 - v102) >> 31);
    v97 = (v75 - v102) & ~((v75 - v102) >> 31);
    v98 = (x + v102) & ~((x + v102) >> 31);
    if ( v96 > v95 )
      v96 = *(v71 + 188);
    if ( v97 > v94 )
      v97 = *(v71 + 192);
    if ( v98 > v95 )
      v98 = *(v71 + 188);
    if ( ((v76 + v102) & ~((v76 + v102) >> 31)) <= v94 )
      v99 = (v76 + v102) & ~((v76 + v102) >> 31);
    else
      v99 = *(v71 + 192);
    v100 = v98 - v96;
    v101 = v99 - v97;
    *(v71 + 960) = ZN9xMatrix448identityE;
    *(v71 + 976) = xmmword_BA4EC4;
    *(v71 + 992) = xmmword_BA4ED4;
    *(v71 + 1008) = xmmword_BA4EE4;
    *(v71 + 944) = v96;
    *(v71 + 948) = v97;
    *(v71 + 952) = v100;
    *(v71 + 956) = v99 - v97;
    if ( v100 )
    {
      if ( v101 )
      {
        *(v71 + 960) = v95 / v100;
        *(v71 + 980) = v94 / v101;
        *(v71 + 1008) = (v95 - v100 - 2 * v96) / v100;
        *(v71 + 1012) = (v94 - v101 - 2 * v97) / v101;
      }
    }
  }
}
// 8E5BD8: variable 'v81' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000008F995C) ----------------------------------------------------
void __fastcall EnvironmentRenderer::showTile(__int64 a1, int a2, int a3, char a4)
{
  __int64 *v5; // x21
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  char *i; // x9
  char v10; // w20
  __int64 v11; // x10
  __int64 v12; // x9
  __int64 v13; // x8
  __int64 v14; // x22
  int v15; // w8
  __int64 v16; // x10
  void *v17; // x20
  signed __int64 v18; // x21
  unsigned __int64 v19; // x23
  __int64 v20; // x24
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x9
  int v25; // w10
  __int64 v26; // x11
  __int64 v27; // x23
  __int64 v28; // x24
  __int64 v29; // x22

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v5 = *(*(a1 + 424) + 8LL * (a2 + *(a1 + 104) * a3));
  if ( v5 )
  {
    v7 = *(a1 + 400);
    v6 = *(a1 + 408);
    if ( v7 != v6 )
    {
      v8 = v6 - v7;
      for ( i = v5 - v7; i; i -= 32 )
      {
        v8 -= 32;
        if ( !v8 )
          return;
      }
      v10 = a4 & 1;
      sc3dWorldObject::setVisible(*v5, a4 & 1);
      v11 = *v5;
      *(v11 + 91) = v10;
      v12 = *(a1 + 928);
      v13 = *(a1 + 936);
      v14 = v11 + 104;
      if ( v12 == v13 )
      {
        v17 = *(a1 + 920);
        v18 = v12 - v17;
        v19 = 0xAAAAAAAAAAAAAAABLL * ((v12 - v17) >> 2);
        v20 = 0x1555555555555555LL;
        if ( v19 + 1 > 0x1555555555555555LL )
          __abort();
        v21 = 0xAAAAAAAAAAAAAAABLL * ((v13 - v17) >> 2);
        if ( v21 > 0xAAAAAAAAAAAAAA9LL || ((v22 = 2 * v21, v22 >= v19 + 1) ? (v20 = v22) : (v20 = v19 + 1), v20) )
          v23 = ___Znwm(12 * v20);
        else
          v23 = 0;
        v24 = *v14;
        v25 = *(v14 + 8);
        v26 = v23 + 12 * v19;
        v27 = v23 + 12 * v20;
        v28 = v26 + 12;
        v29 = v26 - v18;
        *(v26 + 8) = v25;
        *v26 = v24;
        if ( v18 >= 1 )
          __memcpy((v26 - v18), v17, v18);
        *(a1 + 920) = v29;
        *(a1 + 928) = v28;
        *(a1 + 936) = v27;
        if ( v17 )
          ___ZdlPv(v17);
      }
      else
      {
        v15 = *(v11 + 112);
        v16 = *v14;
        *(v12 + 8) = v15;
        *v12 = v16;
        *(a1 + 928) = v12 + 12;
      }
    }
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008FDAD0) ----------------------------------------------------
__int64 __fastcall EnvironmentRenderer::updateNodeEffectTransformations(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  __int64 v3; // x24
  float32x4_t *v4; // x27
  __int64 v5; // x23
  _DWORD *v6; // x8
  long double v7; // q0
  long double v8; // q1
  long double v9; // q2
  __int64 EffectManager; // x0
  __int64 v11; // x8
  signed __int64 v12; // x2
  unsigned __int64 v13; // x23
  __int64 v14; // x8
  float v15[16]; // [xsp+8h] [xbp-108h] BYREF
  float32x4_t v16[3]; // [xsp+48h] [xbp-C8h] BYREF
  float v17; // [xsp+78h] [xbp-98h]
  float v18; // [xsp+7Ch] [xbp-94h]
  float v19; // [xsp+80h] [xbp-90h]
  _BYTE v20[12]; // [xsp+88h] [xbp-88h] BYREF
  float v21; // [xsp+94h] [xbp-7Ch] BYREF
  float v22; // [xsp+A4h] [xbp-6Ch] BYREF
  __int64 v23; // [xsp+B0h] [xbp-60h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(result + 656);
  if ( *(result + 664) != v1 )
  {
    v2 = result;
    do
    {
      while ( 1 )
      {
        EffectManager = RenderSystem::getEffectManager(*(v2 + 96));
        result = EffectManager::getEffectById(EffectManager, *(v1 + 16));
        if ( !result )
          break;
        v4 = *v1;
        v3 = *(v1 + 8);
        v1 += 24;
        v5 = result;
        xMatrix44::xMatrix44(v16);
        v6 = v4[9].n128_u64[1];
        LODWORD(v7) = v6[69];
        LODWORD(v8) = v6[70];
        LODWORD(v9) = v6[71];
        Node::getTransformation(v3, 0, v20, v7, v8, v9);
        xMatrix44::createTRS(v20, &v21, &v22, v15);
        xMatrix44::multiply(v4 + 10, v15, v16);
        result = (*(*v5 + 40LL))(v5, v17 * 0.0033333, v18 * -0.0033333, v19 * 0.0055556);
        if ( *(v2 + 664) == v1 )
          return result;
      }
      v11 = *(v2 + 664);
      v12 = v11 - (v1 + 24);
      v13 = 0xAAAAAAAAAAAAAAABLL * (v12 >> 3);
      if ( v11 != v1 + 24 )
        result = __memmove(v1, (v1 + 24), v12);
      v14 = v1 + 24 * v13;
      *(v2 + 664) = v14;
    }
    while ( v14 != v1 );
  }
  return result;
}
// 8FDB68: variable 'v7' is possibly undefined
// 8FDB68: variable 'v8' is possibly undefined
// 8FDB68: variable 'v9' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (0000000000908B94) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::removeCharacter(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x9
  _QWORD *v4; // x19
  char *v5; // x20
  char *v6; // x11
  __int64 v7; // x12
  signed __int64 v8; // x2
  __int64 v9; // x21

  v2 = result[79];
  v3 = result[80];
  if ( v3 != v2 )
  {
    v4 = result;
    v5 = result[79];
    if ( *v2 == a2 )
    {
LABEL_6:
      if ( a2 )
      {
        result = (*(*a2 + 8LL))(a2);
        v3 = v4[80];
      }
      v8 = v3 - (v5 + 16);
      v9 = v8 >> 4;
      if ( v3 != v5 + 16 )
        result = __memmove(v5, v5 + 16, v8);
      v4[80] = &v5[16 * v9];
    }
    else
    {
      v6 = result[79];
      while ( v3 - 16 != v6 )
      {
        v7 = *(v6 + 2);
        v5 = v6 + 16;
        v6 += 16;
        if ( v7 == a2 )
          goto LABEL_6;
      }
    }
  }
  return result;
}

//----- (0000000000909214) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::removeTile(_QWORD *result, int a2, int a3)
{
  _QWORD *v3; // x19
  __int64 v4; // x24
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x23
  __int64 v11; // x10
  __int64 v12; // x1
  void *v13; // x21
  signed __int64 v14; // x22
  unsigned __int64 v15; // x25
  __int64 v16; // x26
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x9
  int v21; // w10
  __int64 v22; // x11
  __int64 v23; // x25
  __int64 v24; // x26
  __int64 v25; // x23
  void *v26; // x21
  __int64 v27; // x21
  __int64 i; // x8
  __int64 EffectManager; // x0
  __int64 v30; // x8
  signed __int64 v31; // x2
  unsigned __int64 v32; // x25
  __int64 v33; // x8
  signed __int64 v34; // x2
  __int64 v35; // x21
  __int64 v36; // x8
  __int64 v37; // x10
  float **v38; // x9
  __int64 v39; // x10
  __int64 v40; // x9
  float **v41; // x10
  float **v42; // x13
  float *v43; // t1
  float v44; // s3
  float v45; // s2
  float v46; // s1

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = result;
  v4 = *(result[53] + 8LL * (a2 + *(result + 26) * a3));
  if ( !v4 )
    return result;
  v6 = result[50];
  v5 = result[51];
  if ( v5 == v6 )
    return result;
  if ( v4 == v6 )
  {
LABEL_9:
    v8 = result[116];
    v9 = result[117];
    v10 = *v6 + 104LL;
    if ( v8 == v9 )
    {
      v13 = result[115];
      v14 = v8 - v13;
      v15 = 0xAAAAAAAAAAAAAAABLL * ((v8 - v13) >> 2);
      v16 = 0x1555555555555555LL;
      if ( v15 + 1 > 0x1555555555555555LL )
        __abort();
      v17 = 0xAAAAAAAAAAAAAAABLL * ((v9 - v13) >> 2);
      if ( v17 > 0xAAAAAAAAAAAAAA9LL || ((v18 = 2 * v17, v18 >= v15 + 1) ? (v16 = v18) : (v16 = v15 + 1), v16) )
        v19 = ___Znwm(12 * v16);
      else
        v19 = 0;
      v20 = *v10;
      v21 = *(v10 + 8);
      v22 = v19 + 12 * v15;
      v23 = v19 + 12 * v16;
      v24 = v22 + 12;
      v25 = v22 - v14;
      *(v22 + 8) = v21;
      *v22 = v20;
      if ( v14 >= 1 )
        __memcpy((v22 - v14), v13, v14);
      v3[115] = v25;
      v3[116] = v24;
      v3[117] = v23;
      if ( v13 )
        ___ZdlPv(v13);
      v12 = *(v4 + 8);
      if ( !v12 )
        goto LABEL_26;
    }
    else
    {
      v11 = *v10;
      *(v8 + 8) = *(*v6 + 112LL);
      *v8 = v11;
      result[116] = v8 + 12;
      v12 = *(v4 + 8);
      if ( !v12 )
      {
LABEL_26:
        v27 = v3[82];
        for ( i = v3[83]; i != v27; v3[83] = i )
        {
          while ( *v27 != *v6 )
          {
            v27 += 24;
            if ( i == v27 )
              goto LABEL_33;
          }
          EffectManager = RenderSystem::getEffectManager(v3[12]);
          EffectManager::endPlayback(EffectManager, *(v27 + 16));
          v30 = v3[83];
          v31 = v30 - (v27 + 24);
          v32 = 0xAAAAAAAAAAAAAAABLL * (v31 >> 3);
          if ( v30 != v27 + 24 )
            __memmove(v27, (v27 + 24), v31);
          i = v27 + 24 * v32;
        }
LABEL_33:
        result = *v4;
        if ( *v4 )
          result = (*(*result + 8LL))(result);
        v33 = v3[51];
        v34 = v33 - (v6 + 32);
        v35 = v34 >> 5;
        if ( v33 != v6 + 32 )
          result = __memmove(v6, (v6 + 32), v34);
        v36 = *(v3 + 26);
        v37 = *(v3 + 27);
        v38 = (v6 + 32 * v35);
        v3[51] = v38;
        v39 = v37 * v36;
        if ( v39 >= 1 )
        {
          v40 = 0;
          do
            *(v3[53] + 8 * v40++) = 0;
          while ( v39 != v40 );
          v38 = v3[51];
        }
        v41 = v3[50];
        if ( v41 != v38 )
        {
          v42 = v3[50];
          do
          {
            v43 = *v42;
            v42 += 4;
            v44 = v43[27];
            v45 = v43[26];
            v46 = 150.0;
            if ( v43[28] >= 0.0 )
              v46 = 0.0;
            *(v3[53] + 8LL * (((v45 - v46) * 0.0033333) + v36 * ((v44 - v46) * 0.0033333))) = v41;
            v41 = v42;
          }
          while ( v38 != v42 );
        }
        return result;
      }
    }
    ImpostorAtlas::removeImpostor(v3[21], v12);
    v26 = *(v4 + 8);
    if ( v26 )
    {
      Impostor::~Impostor(*(v4 + 8));
      ___ZdlPv(v26);
    }
    goto LABEL_26;
  }
  v7 = v5 - 32;
  while ( v7 != v6 )
  {
    v6 += 32;
    if ( v4 == v6 )
      goto LABEL_9;
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000090AB78) ----------------------------------------------------
void __usercall EnvironmentRenderer::getImpostorShader(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        char a3@<W2>,
        _BYTE *a4@<X3>,
        bool *a5@<X4>,
        _QWORD *a6@<X8>)
{
  void *Name; // x0
  __int64 v13; // x23
  int v14; // t1
  _BYTE v15[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v16; // [xsp+18h] [xbp-48h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Name = LogicData::getName(a1);
  *a5 = String::equals(Name, "StickyBombDefault");
  v14 = *(a1 + 152);
  v13 = a1 + 152;
  if ( v14 )
  {
    getImpostorShaderVariation(a6, v13, a2, a3 & 1, a4);
  }
  else
  {
    String::String(v15, "shader/impostor_outline");
    getImpostorShaderVariation(a6, v15, a2, a3 & 1, a4);
    String::~String(v15);
  }
}

//----- (000000000093F3B8) ----------------------------------------------------
_QWORD *__fastcall EnvironmentRenderer::addCharacter(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, float *a5)
{
  __int64 DefaultSkin; // x24
  float v10; // s8
  _QWORD *v11; // x0
  __int64 v12; // x25
  __int64 v13; // x26
  _QWORD *v14; // x20
  long double v15; // q0
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x9
  int v18; // w10
  void *v19; // x21
  signed __int64 v20; // x22
  __int64 v21; // x24
  __int64 v22; // x9
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x25
  char *v25; // x23
  char *v26; // x8
  int v27; // w10
  char *v28; // x24
  char *v29; // x25
  _DWORD v31[4]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v32[7]; // [xsp+10h] [xbp-60h]
  __int64 v33; // [xsp+18h] [xbp-58h]

  DefaultSkin = a3;
  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a3 )
    DefaultSkin = LogicCharacterData::getDefaultSkin(a2);
  v10 = *(Stage::sm_pInstance + 324) * 0.125;
  v11 = ___Znwm(0xB8u);
  v12 = a1[12];
  v13 = a1[18];
  v14 = v11;
  String::String(v31, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1457);
  SceneCharacter::SceneCharacter(v14, v12, v13, a2, DefaultSkin, 2, v31, 0, v10);
  String::~String(v31);
  if ( a4 )
  {
    SceneCharacter::addAnimation(v14, 100, a4, a5, 0);
    LODWORD(v15) = 0;
    SceneCharacter::setDefaultAnimation(v14, 100, v15);
  }
  v16 = a1[80];
  v17 = a1[81];
  if ( v16 < v17 )
  {
    *v16 = v14;
    *(v16 + 8) = 0;
    v18 = *v32;
    *(v16 + 12) = *&v32[3];
    *(v16 + 9) = v18;
    a1[80] = v16 + 16;
    return v14;
  }
  v19 = a1[79];
  v20 = v16 - v19;
  v21 = (v16 - v19) >> 4;
  if ( (v21 + 1) >> 60 )
LABEL_14:
    __abort();
  v22 = v17 - v19;
  if ( (v22 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v24 = 0xFFFFFFFFFFFFFFFLL;
  }
  else
  {
    v23 = v22 >> 3;
    if ( v23 >= v21 + 1 )
      v24 = v23;
    else
      v24 = v21 + 1;
    if ( !v24 )
    {
      v25 = 0;
      goto LABEL_17;
    }
    if ( v24 >> 60 )
      goto LABEL_14;
  }
  v25 = ___Znwm(16 * v24);
LABEL_17:
  v26 = &v25[16 * v21];
  *v26 = v14;
  v26[8] = 0;
  v27 = *v32;
  v28 = &v25[16 * v24];
  v29 = v26 + 16;
  *(v26 + 3) = *&v32[3];
  *(v26 + 9) = v27;
  if ( v20 >= 1 )
    __memcpy(v25, v19, v20);
  a1[79] = v25;
  a1[80] = v29;
  a1[81] = v28;
  if ( v19 )
    ___ZdlPv(v19);
  return v14;
}
// 93F49C: variable 'v15' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000942168) ----------------------------------------------------
void __fastcall EnvironmentRenderer::addNodeEffects(__int64 *a1, float32x4_t *a2)
{
  __int64 v2; // x25
  float32x4_t *v3; // x19
  __int64 v5; // x24
  char *v6; // x26
  int v7; // w0
  __int64 Table; // x0
  __int64 v9; // x0
  __int64 v10; // x27
  _DWORD *v11; // x8
  long double v12; // q0
  long double v13; // q1
  long double v14; // q2
  int v15; // w23
  int v16; // w28
  int v17; // w21
  __int64 EffectManager; // x0
  __int64 v19; // x0
  int EffectId; // w0
  __int64 v21; // x8
  __int64 v22; // x9
  int v23; // w28
  void *v24; // x27
  signed __int64 v25; // x23
  unsigned __int64 v26; // x21
  float32x4_t *v27; // x22
  unsigned __int64 v28; // x9
  __int64 v29; // x19
  unsigned __int64 v30; // x9
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x19
  __int64 v34; // x21
  __int64 v35; // x26
  float32x4_t *v36; // [xsp+38h] [xbp-138h]
  unsigned __int64 v37; // [xsp+40h] [xbp-130h]
  float v38[16]; // [xsp+48h] [xbp-128h] BYREF
  float32x4_t v39[3]; // [xsp+88h] [xbp-E8h] BYREF
  float v40; // [xsp+B8h] [xbp-B8h]
  float v41; // [xsp+BCh] [xbp-B4h]
  float v42; // [xsp+C0h] [xbp-B0h]
  _QWORD v43[2]; // [xsp+C8h] [xbp-A8h] BYREF
  _BYTE v44[4]; // [xsp+D8h] [xbp-98h] BYREF
  _BYTE v45[12]; // [xsp+E8h] [xbp-88h] BYREF
  float v46; // [xsp+F4h] [xbp-7Ch] BYREF
  float v47; // [xsp+104h] [xbp-6Ch] BYREF
  __int64 v48; // [xsp+110h] [xbp-60h]

  v48 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a2[9].n128_u64[1] + 96);
  v37 = a2[9].n128_u64[1];
  if ( v2 && *(v2 + 132) >= 1 )
  {
    v36 = a2 + 10;
    v3 = a2;
    v5 = 0;
    do
    {
      v6 = *(*(v2 + 120) + 8 * v5);
      if ( (String::contains(v6, "_effect_") & 1) != 0 )
      {
        v7 = String::indexOf(v6, "_effect_");
        String::substring(v6, v7 + 8, v44);
        Table = LogicDataTables::getTable(7);
        v9 = (*(*Table + 48LL))(Table, v44, 0);
        if ( v9 )
        {
          v10 = v9;
          xMatrix44::xMatrix44(v39);
          v11 = v3[9].n128_u64[1];
          LODWORD(v12) = v11[69];
          LODWORD(v13) = v11[70];
          LODWORD(v14) = v11[71];
          Node::getTransformation(v6, 0, v45, v12, v13, v14);
          xMatrix44::createTRS(v45, &v46, &v47, v38);
          xMatrix44::multiply(v36, v38, v39);
          v15 = v40;
          v16 = -v41;
          v17 = (v42 * 1.6667);
          EffectManager = RenderSystem::getEffectManager(a1[12]);
          v19 = EffectManager::addEffect(EffectManager, v10, v15, v16, v17, 0, 1, 0, 0, 0);
          if ( *(v37 + 172) )
          {
            EffectId = Effect::getEffectId(v19);
            v21 = a1[83];
            v22 = a1[84];
            v23 = EffectId;
            if ( v21 == v22 )
            {
              v24 = a1[82];
              v25 = v21 - v24;
              v26 = 0xAAAAAAAAAAAAAAABLL * ((v21 - v24) >> 3);
              if ( v26 + 1 > 0xAAAAAAAAAAAAAAALL )
                __abort();
              v27 = v3;
              v28 = 0xAAAAAAAAAAAAAAABLL * ((v22 - v24) >> 3);
              v29 = 0xAAAAAAAAAAAAAAALL;
              if ( v28 > 0x555555555555554LL || ((v30 = 2 * v28, v30 >= v26 + 1) ? (v29 = v30) : (v29 = v26 + 1), v29) )
                v31 = ___Znwm(24 * v29);
              else
                v31 = 0;
              v32 = v31 + 24 * v26;
              v33 = v31 + 24 * v29;
              *v32 = v27;
              *(v32 + 8) = v6;
              v34 = v32 + 24;
              v35 = v32 - v25;
              *(v32 + 16) = v23;
              if ( v25 >= 1 )
                __memcpy((v32 - v25), v24, v25);
              a1[84] = v33;
              v3 = v27;
              a1[82] = v35;
              a1[83] = v34;
              if ( v24 )
                ___ZdlPv(v24);
            }
            else
            {
              *v21 = v3;
              *(v21 + 8) = v6;
              *(v21 + 16) = EffectId;
              a1[83] = v21 + 24;
            }
          }
        }
        else
        {
          String::format(v43, "Couldn't find node effect '%s'");
          Debugger::warning();
          String::~String(v43);
        }
        String::~String(v44);
      }
      ++v5;
    }
    while ( v5 < *(v2 + 132) );
  }
}
// 942298: variable 'v12' is possibly undefined
// 942298: variable 'v13' is possibly undefined
// 942298: variable 'v14' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (0000000000953970) ----------------------------------------------------
void __fastcall EnvironmentRenderer::removeWorldObject(__int64 *a1, __int64 a2, char a3)
{
  _QWORD *v6; // x21
  int v7; // w22
  __int64 **v8; // x26
  int v9; // w23
  __int64 MeshMaterial; // x0
  int v11; // w8
  __int64 v12; // x24
  __int64 v13; // x27
  __int64 *v14; // x0
  __int64 *v15; // x25
  __int64 *v16; // x10
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x11
  bool v19; // cf
  _BOOL4 v20; // w11
  __int64 *v21; // x9
  __int64 **v22; // x8
  __int64 v23; // x9
  __int64 *v24; // x10
  __int64 **v25; // t1
  __int64 v26; // x21
  int v27; // w23
  __int64 v28; // x9
  __int64 v29; // x8
  __int64 *v30; // x23
  __int64 v31; // x10
  void *v32; // x21
  signed __int64 v33; // x22
  unsigned __int64 v34; // x24
  __int64 v35; // x25
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x9
  __int64 v40; // x11
  __int64 v41; // x24
  __int64 v42; // x25
  __int64 v43; // x23
  __int64 v44; // x21
  __int64 i; // x8
  __int64 EffectManager; // x0
  __int64 v47; // x8
  signed __int64 v48; // x2
  unsigned __int64 v49; // x24

  EnvironmentRenderer::removeImpostor(a1, a2);
  if ( (a3 & 1) != 0 )
  {
    v6 = (*(a2 + 152) + 104LL);
    if ( Scene::getMeshCount(v6) >= 1 )
    {
      v7 = 0;
      v8 = (a1 + 71);
      while ( *(Scene::getMesh(v6, v7) + 552) < 1 )
      {
LABEL_4:
        if ( ++v7 >= Scene::getMeshCount(v6) )
          goto LABEL_28;
      }
      v9 = 0;
      while ( 1 )
      {
        MeshMaterial = Scene::getMeshMaterial(v6, v7, v9);
        v11 = *(MeshMaterial + 468);
        v12 = MeshMaterial;
        if ( v11 >= 1 )
        {
          v13 = 0;
          v14 = *v8;
          if ( *v8 )
          {
LABEL_14:
            v15 = a1 + 71;
            v16 = v14;
            v17 = *(*(v12 + 456) + 8 * v13);
            do
            {
              v18 = v16[4];
              v19 = v18 >= v17;
              v20 = v18 < v17;
              if ( v19 )
                v15 = v16;
              v16 = v16[v20];
            }
            while ( v16 );
            if ( v15 != v8 && v17 >= v15[4] )
            {
              v21 = v15[1];
              if ( v21 )
              {
                do
                {
                  v22 = v21;
                  v21 = *v21;
                }
                while ( v21 );
              }
              else
              {
                v23 = (v15 + 2);
                v22 = v15[2];
                if ( *v22 != v15 )
                {
                  do
                  {
                    v24 = *v23;
                    v25 = *(*v23 + 16LL);
                    v23 = *v23 + 16LL;
                    v22 = v25;
                  }
                  while ( *v25 != v24 );
                }
              }
              if ( a1[70] == v15 )
                a1[70] = v22;
              --a1[72];
              std::__tree_remove<std::__tree_node_base<void *> *>(v14, v15);
              ___ZdlPv(v15);
              v11 = *(v12 + 468);
            }
          }
          while ( ++v13 < v11 )
          {
            v14 = *v8;
            if ( *v8 )
              goto LABEL_14;
          }
        }
        (*(*v12 + 8LL))(v12);
        if ( ++v9 >= *(Scene::getMesh(v6, v7) + 552) )
          goto LABEL_4;
      }
    }
  }
LABEL_28:
  if ( *(a2 + 91) )
  {
    v26 = *(a2 + 152);
    if ( Scene::getMeshCount((v26 + 104)) >= 1 )
    {
      v27 = 0;
      while ( (Scene::getMeshVisibility((v26 + 104), v27) & 1) == 0
           || (Scene::getMeshAnimated((v26 + 104), v27) & 1) != 0
           || Sprite3D::getDynamicMesh(v26, v27) )
      {
        if ( ++v27 >= Scene::getMeshCount((v26 + 104)) )
          goto LABEL_48;
      }
      v28 = a1[116];
      v29 = a1[117];
      v30 = (a2 + 104);
      if ( v28 == v29 )
      {
        v32 = a1[115];
        v33 = v28 - v32;
        v34 = 0xAAAAAAAAAAAAAAABLL * ((v28 - v32) >> 2);
        v35 = 0x1555555555555555LL;
        if ( v34 + 1 > 0x1555555555555555LL )
          __abort();
        v36 = 0xAAAAAAAAAAAAAAABLL * ((v29 - v32) >> 2);
        if ( v36 > 0xAAAAAAAAAAAAAA9LL || ((v37 = 2 * v36, v37 >= v34 + 1) ? (v35 = v37) : (v35 = v34 + 1), v35) )
          v38 = ___Znwm(12 * v35);
        else
          v38 = 0;
        v39 = *v30;
        v40 = v38 + 12 * v34;
        v41 = v38 + 12 * v35;
        v42 = v40 + 12;
        v43 = v40 - v33;
        *(v40 + 8) = *(a2 + 112);
        *v40 = v39;
        if ( v33 >= 1 )
          __memcpy((v40 - v33), v32, v33);
        a1[115] = v43;
        a1[116] = v42;
        a1[117] = v41;
        if ( v32 )
          ___ZdlPv(v32);
      }
      else
      {
        v31 = *v30;
        *(v28 + 8) = *(a2 + 112);
        *v28 = v31;
        a1[116] = v28 + 12;
      }
    }
  }
LABEL_48:
  v44 = a1[82];
  for ( i = a1[83]; i != v44; a1[83] = i )
  {
    while ( *v44 != a2 )
    {
      v44 += 24;
      if ( i == v44 )
        goto LABEL_55;
    }
    EffectManager = RenderSystem::getEffectManager(a1[12]);
    EffectManager::endPlayback(EffectManager, *(v44 + 16));
    v47 = a1[83];
    v48 = v47 - (v44 + 24);
    v49 = 0xAAAAAAAAAAAAAAABLL * (v48 >> 3);
    if ( v47 != v44 + 24 )
      __memmove(v44, (v44 + 24), v48);
    i = v44 + 24 * v49;
  }
LABEL_55:
  if ( a2 )
    (*(*a2 + 8LL))(a2);
}

//----- (000000000095F3BC) ----------------------------------------------------
float32x4_t *__fastcall EnvironmentRenderer::addSprite3D(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        char a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v15; // x0
  float32x4_t *v16; // x22
  __int64 *v17; // x8
  __int64 v18; // x1
  long double v19; // q2
  __int64 **MovieClipTextures; // x0
  __int64 **v21; // x24
  __int64 v22; // x26
  __int64 **v23; // x21
  __int64 *v24; // x1
  unsigned __int64 v25; // x25
  __int64 *v26; // x27
  __int64 **v27; // x28
  unsigned __int64 v28; // x8
  __int64 *v29; // x0
  __int64 v30; // x8
  int v31; // w25
  __int64 v32; // x9
  __int64 v33; // x8
  unsigned __int64 *v34; // x21
  unsigned __int64 v35; // x10
  void *v36; // x23
  signed __int64 v37; // x24
  unsigned __int64 v38; // x25
  __int64 v39; // x26
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x8
  __int64 v42; // x0
  unsigned __int64 v43; // x9
  __int64 v44; // x11
  __int64 v45; // x21
  __int64 v46; // x26
  __int64 v47; // x25

  v15 = ___Znwm(0x140u);
  v16 = v15;
  switch ( a3 )
  {
    case 0:
      v17 = (a1 + 120);
      goto LABEL_7;
    case 1:
      v17 = (a1 + 128);
      goto LABEL_7;
    case 2:
      v17 = (a1 + 136);
      goto LABEL_7;
    case 3:
      v17 = (a1 + 144);
      goto LABEL_7;
    case 4:
      v17 = (a1 + 152);
LABEL_7:
      v18 = *v17;
      break;
    default:
      v18 = 0;
      break;
  }
  CustomWorldObject::CustomWorldObject(v15, v18);
  sc3dWorldObject::setSprite3D(v16, a2);
  (*(v16->n128_u64[0] + 16))(v16);
  sc3dWorldObject::setYaw(v16, a8);
  sc3dWorldObject::setScale(v16, 300.0);
  if ( (a4 & 1) != 0 )
    *&v19 = 0.0;
  else
    *&v19 = -30.0;
  (*(v16->n128_u64[0] + 32))(v16, a6 * 300.0, a7 * 300.0, v19);
  v16[5].n128_u8[11] = a4 & 1;
  Sprite3D::setUpdateMovieClipTextures(a2, 0);
  MovieClipTextures = Sprite3D::getMovieClipTextures(a2);
  if ( *(MovieClipTextures + 3) >= 1 )
  {
    v21 = MovieClipTextures;
    v22 = 0;
    v23 = (a1 + 568);
    do
    {
      v25 = (*v21)[v22];
      MovieClipTexture::preCacheFrames(v25);
      v26 = *v23;
      if ( *v23 )
      {
        v27 = (a1 + 568);
        while ( 1 )
        {
          while ( 1 )
          {
            v28 = v26[4];
            if ( v28 > v25 )
              break;
            if ( v28 >= v25 )
              goto LABEL_25;
            v27 = (v26 + 1);
            if ( !v26[1] )
              goto LABEL_25;
            v26 = v26[1];
          }
          if ( !*v26 )
            break;
          v27 = v26;
          v26 = *v26;
        }
        v27 = v26;
      }
      else
      {
        v26 = (a1 + 568);
        v27 = (a1 + 568);
LABEL_25:
        if ( *v27 )
          goto LABEL_15;
      }
      v29 = ___Znwm(0x28u);
      v29[4] = v25;
      *v29 = 0;
      v29[1] = 0;
      v29[2] = v26;
      *v27 = v29;
      v30 = **(a1 + 560);
      if ( v30 )
      {
        *(a1 + 560) = v30;
        v24 = *v27;
      }
      else
      {
        v24 = v29;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(a1 + 568), v24);
      ++*(a1 + 576);
LABEL_15:
      ++v22;
    }
    while ( v22 < *(v21 + 3) );
  }
  if ( v16[5].n128_u8[11] && Scene::getMeshCount((a2 + 104)) >= 1 )
  {
    v31 = 0;
    while ( (Scene::getMeshVisibility((a2 + 104), v31) & 1) == 0
         || (Scene::getMeshAnimated((a2 + 104), v31) & 1) != 0
         || Sprite3D::getDynamicMesh(a2, v31) )
    {
      if ( ++v31 >= Scene::getMeshCount((a2 + 104)) )
        goto LABEL_50;
    }
    v32 = *(a1 + 928);
    v33 = *(a1 + 936);
    v34 = &v16[6].n128_u64[1];
    if ( v32 == v33 )
    {
      v36 = *(a1 + 920);
      v37 = v32 - v36;
      v38 = 0xAAAAAAAAAAAAAAABLL * ((v32 - v36) >> 2);
      v39 = 0x1555555555555555LL;
      if ( v38 + 1 > 0x1555555555555555LL )
        __abort();
      v40 = 0xAAAAAAAAAAAAAAABLL * ((v33 - v36) >> 2);
      if ( v40 > 0xAAAAAAAAAAAAAA9LL || ((v41 = 2 * v40, v41 >= v38 + 1) ? (v39 = v41) : (v39 = v38 + 1), v39) )
        v42 = ___Znwm(12 * v39);
      else
        v42 = 0;
      v43 = *v34;
      v44 = v42 + 12 * v38;
      v45 = v42 + 12 * v39;
      v46 = v44 + 12;
      v47 = v44 - v37;
      *(v44 + 8) = v16[7].n128_u32[0];
      *v44 = v43;
      if ( v37 >= 1 )
        __memcpy((v44 - v37), v36, v37);
      *(a1 + 920) = v47;
      *(a1 + 928) = v46;
      *(a1 + 936) = v45;
      if ( v36 )
        ___ZdlPv(v36);
    }
    else
    {
      v35 = *v34;
      *(v32 + 8) = v16[7].n128_u32[0];
      *v32 = v35;
      *(a1 + 928) = v32 + 12;
    }
  }
LABEL_50:
  if ( *(GameMain::getInstance() + 192) == 2 && (a5 & 1) != 0 )
    EnvironmentRenderer::addNodeEffects(a1, v16);
  EnvironmentRenderer::addLookAtNodes(a1, v16, a3);
  return v16;
}
// 95F4C4: variable 'v19' is possibly undefined

//----- (00000000009FFE94) ----------------------------------------------------
__int64 EnvironmentRenderer::collisionRender()
{
  return 1;
}
