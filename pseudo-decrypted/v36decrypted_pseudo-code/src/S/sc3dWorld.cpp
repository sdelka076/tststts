//
// Group: sc3dWorld
// Total functions: 63
//

//----- (00000000001940CC) ----------------------------------------------------
void __fastcall sc3dWorld::configureEffectLayer(
        __int64 a1,
        int a2,
        char a3,
        char a4,
        int a5,
        __int128 *a6,
        float a7,
        float a8)
{
  char v16; // w25
  char v17; // w26
  char v18; // w27
  __int64 v19; // x8
  __int64 v20; // x9
  void *v21; // x22
  signed __int64 v22; // x2
  __int64 v23; // x28
  __int64 v24; // x9
  unsigned __int64 v25; // x9
  unsigned __int64 v26; // x23
  char *v27; // x0
  char *v28; // x24
  char *v29; // x8
  char *v30; // x21
  size_t v31; // [xsp+8h] [xbp-88h]
  __int128 v32; // [xsp+10h] [xbp-80h]
  __int128 v33; // [xsp+20h] [xbp-70h]

  if ( *(a1 + 564) )
    Debugger::error("Cannot configure while layers not reset!");
  v16 = a3 & 1;
  v17 = a4 & 1;
  if ( a6 )
  {
    v18 = 1;
    v32 = *a6;
    v33 = a6[1];
  }
  else
  {
    v18 = 0;
  }
  v19 = *(a1 + 520);
  v20 = *(a1 + 528);
  if ( v19 != v20 )
  {
    *(v19 + 8) = v17;
    *(v19 + 9) = v16;
    *(v19 + 10) = 0;
    *(v19 + 11) = v18;
    *(v19 + 12) = a5;
    *(v19 + 24) = a7;
    *(v19 + 28) = a8;
    *v19 = a2;
    *(v19 + 4) = 1;
    *(v19 + 32) = v32;
    *(v19 + 48) = v33;
    *(a1 + 520) = v19 + 64;
    return;
  }
  v21 = *(a1 + 512);
  v22 = v19 - v21;
  v23 = (v19 - v21) >> 6;
  if ( (v23 + 1) >> 58 )
LABEL_15:
    __abort();
  v24 = v20 - v21;
  if ( (v24 >> 6) > 0x1FFFFFFFFFFFFFELL )
  {
    v31 = v19 - v21;
    v26 = 0x3FFFFFFFFFFFFFFLL;
  }
  else
  {
    v25 = v24 >> 5;
    if ( v25 >= v23 + 1 )
      v26 = v25;
    else
      v26 = v23 + 1;
    if ( !v26 )
    {
      v28 = 0;
      goto LABEL_18;
    }
    v31 = v19 - v21;
    if ( v26 >> 58 )
      goto LABEL_15;
  }
  v27 = ___Znwm(v26 << 6);
  v22 = v31;
  v28 = v27;
LABEL_18:
  v29 = &v28[64 * v23];
  *v29 = a2;
  *(v29 + 1) = 1;
  v29[8] = v17;
  v29[9] = v16;
  v29[10] = 0;
  v29[11] = v18;
  *(v29 + 3) = a5;
  *(v29 + 6) = a7;
  *(v29 + 7) = a8;
  v30 = v29 + 64;
  *(v29 + 2) = v32;
  *(v29 + 3) = v33;
  if ( v22 >= 1 )
    __memcpy(v28, v21, v22);
  *(a1 + 512) = v28;
  *(a1 + 520) = v30;
  *(a1 + 528) = &v28[64 * v26];
  if ( v21 )
    ___ZdlPv(v21);
}
// 19417C: variable 'v32' is possibly undefined
// 19417C: variable 'v33' is possibly undefined

//----- (0000000000196D74) ----------------------------------------------------
void __fastcall sc3dWorld::deleteWorldLayers(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  __int64 i; // x10
  _QWORD *v5; // x20
  _QWORD *v6; // x21
  __int64 v7; // x0
  void *v8; // x0
  void *v9; // x0

  v1 = *(a1 + 544);
  v2 = *(a1 + 536);
  for ( i = v1 - v2; v1 != v2; i = v1 - v2 )
  {
    v5 = *(i + v2 - 8);
    *(a1 + 544) = v1 - 8;
    v6 = v5[1];
    v7 = v6[25];
    if ( v7 )
    {
      (*(*v7 + 8LL))(v7);
      v6 = v5[1];
    }
    if ( v6 )
    {
      RenderQueue::~RenderQueue(v6);
      ___ZdlPv(v6);
    }
    if ( v5 )
    {
      v8 = v5[5];
      if ( v8 )
      {
        v5[6] = v8;
        ___ZdlPv(v8);
      }
      v9 = v5[2];
      if ( v9 )
      {
        v5[3] = v9;
        ___ZdlPv(v9);
      }
      ___ZdlPv(v5);
    }
    v1 = *(a1 + 544);
    v2 = *(a1 + 536);
  }
}

//----- (0000000000197244) ----------------------------------------------------
bool __fastcall sc3dWorld::renderGeometryPseudo3D(
        float32x4_t *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        float *a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int a8,
        float a9)
{
  __int64 v13; // x20
  float32x4_t v15; // q1
  float32x4_t v16; // q2
  float32x4_t v17; // q3
  float *v18; // x0
  float v19; // s0
  float v20; // s1
  float v21; // s2
  _BYTE *v22; // x24
  _BYTE *v23; // x8
  float *v24; // x0
  float *v25; // x0
  __int64 v26; // x24
  long double v27; // q0
  long double v28; // q1
  long double v29; // q2
  long double v30; // q3
  float *v31; // x28
  __int64 v32; // x27
  float *v33; // x25
  int v34; // w9
  float v35; // s1
  float32x4_t *v36; // x0
  float v37; // s0
  float v38; // s3
  float v39; // s1
  float v40; // s2
  float v41; // s5
  float v42; // s1
  float v43; // s4
  float v44; // s0
  float v45; // s5
  float v46; // s2
  float v47; // s1
  float *v48; // x21
  unsigned int v49; // w22
  unsigned int v50; // w23
  __int64 v51; // x8
  int v52; // w10
  float *v53; // x8
  float v54; // s0
  float v55; // s1
  __int64 v56; // x0
  __int64 v57; // x1
  _BOOL4 v58; // w19
  char v62[4]; // [xsp+1Ch] [xbp-194h] BYREF
  __int64 v63; // [xsp+20h] [xbp-190h] BYREF
  int v64; // [xsp+28h] [xbp-188h]
  int v65; // [xsp+2Ch] [xbp-184h]
  _BYTE v66[64]; // [xsp+30h] [xbp-180h] BYREF
  _BYTE v67[64]; // [xsp+70h] [xbp-140h] BYREF
  _BYTE v68[64]; // [xsp+B0h] [xbp-100h] BYREF
  float32x4_t v69[5]; // [xsp+F0h] [xbp-C0h] BYREF
  unsigned int v70; // [xsp+14Ch] [xbp-64h]

  LODWORD(v13) = a2;
  v70 = a8;
  if ( a2 >= 513 )
    Debugger::error("renderGeometryPseudo3D - too many vertices");
  v15 = a1[20];
  v16 = a1[17];
  v17 = a1[18];
  v69[2] = a1[19];
  v69[3] = v15;
  v69[0] = v16;
  v69[1] = v17;
  v18 = xMatrix44::operator float *(&a1[13]);
  xMatrix44::operator*=(v69, v18);
  v19 = *a5;
  v20 = a5[1];
  v21 = a5[2];
  if ( sc3dWorld::sm_flipYPosition )
  {
    v22 = v68;
    v23 = v68;
    v20 = -v20;
  }
  else
  {
    v22 = v67;
    v23 = v67;
  }
  xMatrix44::createTranslation(v23, v19, v20, v21);
  v24 = xMatrix44::operator float *(v22);
  xMatrix44::operator*=(v69, v24);
  xMatrix44::createScaling(v66, a9);
  v25 = xMatrix44::operator float *(v66);
  xMatrix44::operator*=(v69, v25);
  v26 = Stage::sm_pInstance;
  Rect::Rect(&v63, 10000000.0, 10000000.0, -10000000.0, -10000000.0);
  if ( v13 < 1 )
  {
LABEL_18:
    LODWORD(v28) = HIDWORD(v63);
    LODWORD(v27) = v63;
    LODWORD(v29) = v64;
    LODWORD(v30) = v65;
    v62[0] = 0;
    if ( (Stage::shapeStart(v26, a6, v70, v62, v27, v28, v29, v30) & 1) != 0 )
    {
      Stage::addTriangles(v26, v13 - 2);
      if ( v13 >= 1 )
      {
        v13 = v13;
        v48 = &unk_11F9BB4;
        v49 = *a7;
        v50 = *(a7 + 4) | (*(a7 + 5) << 8) | (*(a7 + 6) << 16);
        do
        {
          v54 = *(v48 - 1);
          v55 = *v48;
          v56 = *(v26 + 1936);
          v57 = *a4;
          if ( v56 )
          {
            (*(*v56 + 8LL))(v56, v57, v49, v50, v54, v55);
          }
          else
          {
            v51 = *(v26 + 452);
            v52 = v51 + 1;
            v53 = (*(v26 + 440) + 20 * v51);
            *(v26 + 452) = v52;
            *v53 = v54;
            v53[1] = v55;
            *(v53 + 2) = v57;
            *(v53 + 3) = v49;
            *(v53 + 4) = v50;
          }
          --v13;
          ++a4;
          v48 += 4;
        }
        while ( v13 );
      }
    }
    v58 = v62[0] != 0;
  }
  else
  {
    v31 = (a3 + 8);
    v32 = v13;
    v33 = &sc3dWorld::renderGeometryPseudo3D(int,Vector3<float> const*,int const*,Vector3<float> const&,float,GLImage *,ColorTransform const&,int)::rotated;
    while ( 1 )
    {
      v34 = sc3dWorld::sm_flipYPosition;
      *v33 = *(v31 - 2);
      v35 = v34 ? -1.0 : 1.0;
      v33[1] = v35 * *(v31 - 1);
      v33[2] = *v31;
      v33[3] = 1.0;
      v36 = xMatrix44::operator float *(v69);
      xMatrix44::transformVector4f(v36, v33);
      v37 = v33[3];
      if ( v37 < 0.000001 )
        break;
      v38 = 0.1;
      v39 = *v33 / v37;
      v40 = v33[1] / v37;
      *v33 = v39;
      v33[1] = v40;
      v41 = *(v26 + 324);
      v42 = (v39 * 0.5) + 0.5;
      if ( v41 == 0.0 )
        v43 = 0.1;
      else
        v43 = *(v26 + 324);
      v44 = v42 * (v41 * (*(v26 + 484) - ((*(v26 + 64) + *(v26 + 60)) / v43)));
      *v33 = v44;
      v45 = *(v26 + 324);
      v46 = 0.5 - (v40 * 0.5);
      if ( v45 != 0.0 )
        v38 = *(v26 + 324);
      v47 = v46 * (v45 * (*(v26 + 488) - ((*(v26 + 72) + *(v26 + 68)) / v38)));
      v33[1] = v47;
      Rect::addPoint(&v63, v44, v47);
      --v32;
      v33 += 4;
      v31 += 3;
      if ( !v32 )
        goto LABEL_18;
    }
    v58 = 0;
  }
  Rect::~Rect(&v63);
  return v58;
}
// 19749C: variable 'v27' is possibly undefined
// 19749C: variable 'v28' is possibly undefined
// 19749C: variable 'v29' is possibly undefined
// 19749C: variable 'v30' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000001A1828) ----------------------------------------------------
void __fastcall sc3dWorld::drawShadowsHierarchic(__int64 a1, __int64 a2, __int64 a3, char **a4, _BYTE **a5)
{
  __int64 v6; // x27
  __int64 v8; // x8
  _QWORD *v9; // x25
  int MeshCount; // w0
  int v11; // w24
  int v12; // w19
  int i; // w27
  __int64 Mesh; // x28
  __int64 DynamicMesh; // x0
  __int64 v16; // x23
  __int64 v17; // x26
  float *Uniforms; // x0
  char *v19; // x8
  char *v20; // x9
  _BYTE *v21; // x24
  signed __int64 v22; // x25
  unsigned __int64 v23; // x9
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x27
  char *v27; // x26
  char *v28; // x28
  char *v29; // x23
  _QWORD *v30; // x28
  __int64 *v31; // x23
  __int64 *v32; // x24
  __int64 v33; // t1
  __int64 v34; // [xsp+8h] [xbp-78h]
  __int64 v37; // [xsp+20h] [xbp-60h]
  int v38; // [xsp+28h] [xbp-58h] BYREF
  __int16 v39; // [xsp+2Ch] [xbp-54h]
  char v40; // [xsp+2Eh] [xbp-52h]

  if ( !*(a2 + 90) )
    return;
  v6 = a2;
  if ( *(a2 + 91) )
  {
    v8 = *(a2 + 152);
    if ( v8 )
    {
      v9 = (v8 + 104);
      v37 = *(a2 + 152);
      MeshCount = Scene::getMeshCount((v8 + 104));
      if ( MeshCount >= 1 )
      {
        v11 = MeshCount;
        v34 = v6;
        v12 = 0;
        for ( i = 0; i != v11; ++i )
        {
          if ( (Scene::getMeshVisibility(v9, i) & 1) != 0 )
          {
            v38 = -1;
            v39 = 0;
            v40 = 0;
            Mesh = Scene::getMesh(v9, i);
            DynamicMesh = Sprite3D::getDynamicMesh(v37, i);
            v16 = *(a1 + 480);
            v17 = DynamicMesh;
            Uniforms = Sprite3D::getUniforms(v37, i);
            v12 = (v12 | RenderQueue::renderMesh(a4, Mesh, v17, v16, Uniforms, &v38, 0, 1, 0)) & 1;
          }
        }
        v6 = v34;
        if ( a5 )
        {
          if ( (v12 & 1) != 0 )
          {
            v20 = a5[1];
            v19 = a5[2];
            if ( v20 != v19 )
            {
              *v20 = v34;
              a5[1] = v20 + 8;
              goto LABEL_27;
            }
            v21 = *a5;
            v22 = v20 - *a5;
            v23 = (v22 >> 3) + 1;
            if ( v23 >> 61 )
LABEL_20:
              __abort();
            v24 = v19 - v21;
            if ( (v24 >> 3) > 0xFFFFFFFFFFFFFFELL )
            {
              v26 = 0x1FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v25 = v24 >> 2;
              if ( v25 >= v23 )
                v26 = v25;
              else
                v26 = (v22 >> 3) + 1;
              if ( !v26 )
              {
                v27 = 0;
                goto LABEL_23;
              }
              if ( v26 >> 61 )
                goto LABEL_20;
            }
            v27 = ___Znwm(8 * v26);
LABEL_23:
            v28 = &v27[8 * (v22 >> 3)];
            v29 = &v27[8 * v26];
            v6 = v34;
            *v28 = v34;
            v30 = v28 + 8;
            if ( v22 >= 1 )
              __memcpy(v27, v21, v22);
            *a5 = v27;
            a5[1] = v30;
            a5[2] = v29;
            if ( v21 )
              ___ZdlPv(v21);
          }
        }
      }
    }
  }
LABEL_27:
  v31 = *(v6 + 280);
  v32 = *(v6 + 288);
  while ( v32 != v31 )
  {
    v33 = *v31++;
    sc3dWorld::drawShadowsHierarchic(a1, v33, a3, a4, a5);
  }
}

//----- (00000000001B833C) ----------------------------------------------------
__int64 __fastcall sc3dWorld::setDrawMode(__int64 result, char a2)
{
  sm_drawInTwoPasses = result & 1;
  sm_drawHudOnlyPass = a2 & 1;
  return result;
}
// 11F0558: using guessed type char sm_drawHudOnlyPass;
// 11F6B90: using guessed type char sm_drawInTwoPasses;

//----- (00000000001C337C) ----------------------------------------------------
__int64 sc3dWorld::getDrawHudOnly()
{
  return sm_drawHudOnlyPass & (sm_drawInTwoPasses != 0);
}
// 11F0558: using guessed type char sm_drawHudOnlyPass;
// 11F6B90: using guessed type char sm_drawInTwoPasses;

//----- (00000000001CD33C) ----------------------------------------------------
__int64 __fastcall sc3dWorld::isSphereInView(__int64 a1, __int64 *a2, float a3)
{
  int v3; // w9
  __int64 v4; // x0
  __int64 v6; // [xsp+0h] [xbp-10h] BYREF
  int v7; // [xsp+8h] [xbp-8h]

  v3 = *(a2 + 2);
  v4 = *(a1 + 200);
  v6 = *a2;
  v7 = v3;
  return sc3dWorldCamera::isSphereInView(v4, &v6, a3) & 1;
}

//----- (0000000000233230) ----------------------------------------------------
// Alternative name is '_ZN9sc3dWorldD1Ev'
void __fastcall sc3dWorld::~sc3dWorld(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  void **v4; // x20
  _QWORD *v5; // x21
  _QWORD *v6; // x22
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x8
  void *v10; // x0
  void *v11; // x0
  void *v12; // x0
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0
  void *v16; // x0
  void *v17; // x0
  void *v18; // x0

  v2 = *(a1 + 472);
  *a1 = off_D24F60;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 480);
  *(a1 + 472) = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = *(a1 + 496);
  *(a1 + 480) = 0;
  if ( v4 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 128);
  v6 = *(a1 + 136);
  for ( *(a1 + 496) = 0; v6 != v5; ++v5 )
  {
    if ( *v5 )
      (*(**v5 + 8LL))(*v5);
  }
  sc3dWorld::deleteWorldLayers(a1);
  v7 = *(a1 + 128);
  v8 = *(a1 + 160);
  *(a1 + 16) = *(a1 + 8);
  v9 = *(a1 + 32);
  *(a1 + 152) = -1;
  *(a1 + 136) = v7;
  *(a1 + 168) = v8;
  *(a1 + 40) = v9;
  *(a1 + 200) = 0;
  *(a1 + 184) = 0;
  *(a1 + 340) = 0;
  *(a1 + 240) = xmmword_BA4ED4;
  *(a1 + 256) = xmmword_BA4EE4;
  *(a1 + 208) = ZN9xMatrix448identityE;
  *(a1 + 224) = xmmword_BA4EC4;
  *(a1 + 304) = xmmword_BA4ED4;
  *(a1 + 320) = xmmword_BA4EE4;
  *(a1 + 272) = ZN9xMatrix448identityE;
  *(a1 + 288) = xmmword_BA4EC4;
  *(a1 + 376) = xmmword_BA4ED4;
  *(a1 + 392) = xmmword_BA4EE4;
  *(a1 + 344) = ZN9xMatrix448identityE;
  *(a1 + 360) = xmmword_BA4EC4;
  *(a1 + 408) = ZN9xMatrix448identityE;
  *(a1 + 424) = xmmword_BA4EC4;
  *(a1 + 440) = xmmword_BA4ED4;
  *(a1 + 456) = xmmword_BA4EE4;
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  v10 = *(a1 + 536);
  *(a1 + 488) = 1;
  *(a1 + 496) = 0;
  *(a1 + 192) = 0;
  *(a1 + 504) = 0;
  *(a1 + 560) = 0;
  *(a1 + 564) = 0;
  if ( v10 )
  {
    *(a1 + 544) = v10;
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 512);
  if ( v11 )
  {
    *(a1 + 520) = v11;
    ___ZdlPv(v11);
  }
  v12 = *(a1 + 160);
  if ( v12 )
  {
    *(a1 + 168) = v12;
    ___ZdlPv(v12);
  }
  v13 = *(a1 + 128);
  if ( v13 )
  {
    *(a1 + 136) = v13;
    ___ZdlPv(v13);
  }
  v14 = *(a1 + 104);
  if ( v14 )
  {
    *(a1 + 112) = v14;
    ___ZdlPv(v14);
  }
  v15 = *(a1 + 80);
  if ( v15 )
  {
    *(a1 + 88) = v15;
    ___ZdlPv(v15);
  }
  v16 = *(a1 + 56);
  if ( v16 )
  {
    *(a1 + 64) = v16;
    ___ZdlPv(v16);
  }
  v17 = *(a1 + 32);
  if ( v17 )
  {
    *(a1 + 40) = v17;
    ___ZdlPv(v17);
  }
  v18 = *(a1 + 8);
  if ( v18 )
  {
    *(a1 + 16) = v18;
    ___ZdlPv(v18);
  }
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D24F60: using guessed type void (__fastcall *off_D24F60[2])(sc3dWorld *__hidden this);

//----- (0000000000234AC0) ----------------------------------------------------
void __fastcall sc3dWorld::removeObjectWith2D(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 i; // x10
  __int64 v7; // x11
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x20

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::removeObjectWith2D() called while object changes are not allowed!");
  v5 = *(a1 + 32);
  v4 = *(a1 + 40);
  if ( v5 != v4 )
  {
    for ( i = *(a1 + 40); v5 != i; i -= 8 )
    {
      v7 = *(i - 8);
      v8 = i - 8;
      if ( v7 == a2 )
      {
        v9 = v4 - v8;
        v10 = (v9 - 8) >> 3;
        if ( v9 != 8 )
          __memmove(v8, (v8 + 8), v9 - 8);
        *(a1 + 40) = v8 + 8 * v10;
        return;
      }
    }
  }
}

//----- (000000000023AC74) ----------------------------------------------------
void __fastcall sc3dWorld::addResourcesToLoad(__int64 a1, _QWORD *a2)
{
  sc3dWorldSprite::addResourcesToLoad(*(a1 + 184), a2);
}

//----- (000000000023CEC8) ----------------------------------------------------
void __fastcall sc3dWorld::initLayers(__int64 a1)
{
  int *v2; // x8
  int *v3; // x9
  int v4; // w10
  void *v5; // x20
  __int64 v6; // x20
  __int128 *v7; // x24
  __int128 *v8; // x25
  void (__fastcall **v9)(RenderQueue::CustomRenderer *__hidden); // x28
  __int128 *v10; // x27
  _QWORD *v11; // x0
  int v12; // w1
  char v13; // w2
  char v14; // w3
  char v15; // w4
  __int64 v16; // x6
  __int64 v17; // kr00_8
  __int128 *v18; // x7
  __int64 v19; // x5
  __int128 v20; // q3
  _DWORD **v21; // x8
  _DWORD **v22; // x9
  _DWORD *v23; // x20
  _DWORD *v24; // t1
  __int64 v25; // x21
  __int64 v26; // x9
  unsigned __int64 v27; // x10
  __int64 v28; // x11
  __int64 v29; // x11
  _DWORD **v30; // x8
  _DWORD **v31; // x10
  _DWORD *v32; // x22
  _DWORD *v33; // t1
  __int64 v34; // x0
  __int64 v35; // x10
  int v36; // w11
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x21
  char *v40; // x9
  char *v41; // x8
  _BYTE *v42; // x21
  void (__fastcall **v43)(RenderQueue::CustomRenderer *__hidden); // x27
  signed __int64 v44; // x22
  __int64 v45; // x28
  __int64 v46; // x8
  unsigned __int64 v47; // x8
  unsigned __int64 v48; // x26
  char *v49; // x23
  char *v50; // x28
  char *v51; // x26
  _QWORD *v52; // x28
  __int64 v53; // x0
  __int128 v54; // [xsp+0h] [xbp-A0h]
  __int128 v55; // [xsp+10h] [xbp-90h]
  _OWORD v56[2]; // [xsp+20h] [xbp-80h] BYREF
  __int128 *v57; // [xsp+48h] [xbp-58h]

  sc3dWorld::deleteWorldLayers(a1);
  sc3dWorldSprite::resetFlushPlan(*(a1 + 184));
  v2 = *(a1 + 512);
  v3 = *(a1 + 520);
  *(a1 + 560) = 0;
  if ( v2 != v3 )
  {
    v4 = 0;
    do
    {
      if ( v2[1] == 1 )
      {
        if ( *v2 >= v4 )
          v4 = *v2;
        *(a1 + 560) = v4;
      }
      v2 += 16;
    }
    while ( v2 != v3 );
  }
  v5 = *(a1 + 496);
  if ( v5 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(*(a1 + 496));
    ___ZdlPv(v5);
    *(a1 + 496) = 0;
  }
  v6 = ___Znwm(0x160u);
  wendelstein::MovieClipRendererData::MovieClipRendererData(v6, *(a1 + 560) + 1);
  v7 = *(a1 + 512);
  v8 = *(a1 + 520);
  *(a1 + 496) = v6;
  if ( v7 != v8 )
  {
    v9 = off_D6E6F8;
    v10 = v56;
    v57 = v56;
    do
    {
      v20 = v7[3];
      v54 = *v7;
      v55 = v7[1];
      v56[0] = v7[2];
      v56[1] = v20;
      if ( DWORD1(v54) == 1 )
      {
        v25 = *(a1 + 496);
        v26 = *(v25 + 48);
        v27 = v54 >> 6;
        v28 = 1LL << v54;
        if ( BYTE8(v54) )
          v29 = *(v26 + 8 * v27) | v28;
        else
          v29 = *(v26 + 8 * v27) & ~v28;
        *(v26 + 8 * v27) = v29;
        if ( HIDWORD(v54) != -1 )
        {
          v30 = *(a1 + 536);
          v31 = *(a1 + 544);
          if ( v30 == v31 )
          {
LABEL_32:
            v32 = 0;
          }
          else
          {
            while ( 1 )
            {
              v33 = *v30++;
              v32 = v33;
              if ( *v33 == HIDWORD(v54) )
                break;
              if ( v31 == v30 )
                goto LABEL_32;
            }
          }
          v34 = ___Znwm(0x28u);
          v35 = *(v25 + 328);
          v36 = *(v25 + 336);
          v37 = *v25 + (v54 << 7);
          v38 = *(v25 + 24) + 24LL * v54;
          *v34 = v9;
          *(v34 + 8) = v37;
          *(v34 + 16) = v38;
          *(v34 + 24) = v35;
          *(v34 + 32) = v36;
          *(*(v32 + 1) + 200LL) = v34;
          goto LABEL_18;
        }
        v11 = *(a1 + 184);
        v13 = BYTE10(v54);
        v15 = BYTE9(v54);
        v14 = BYTE8(v54) != 0;
        v19 = *v25 + (v54 << 7);
        v17 = *(&v55 + 1);
        if ( BYTE11(v54) )
          v18 = v10;
        else
          v18 = 0;
        v12 = v54;
        v16 = 0;
        goto LABEL_17;
      }
      if ( DWORD1(v54) )
        goto LABEL_18;
      v21 = *(a1 + 536);
      v22 = *(a1 + 544);
      if ( v21 == v22 )
        goto LABEL_39;
      while ( 1 )
      {
        v24 = *v21++;
        v23 = v24;
        if ( *v24 == v54 )
          break;
        if ( v22 == v21 )
          goto LABEL_39;
      }
      if ( !v23 )
      {
LABEL_39:
        v23 = ___Znwm(0x40u);
        *(v23 + 1) = 0u;
        *(v23 + 2) = 0u;
        *(v23 + 3) = 0u;
        *v23 = v54;
        v39 = ___Znwm(0x140u);
        RenderQueue::RenderQueue(v39);
        *(v23 + 1) = v39;
        *(v39 + 308) = 0x100000001LL;
        v40 = *(a1 + 544);
        v41 = *(a1 + 552);
        if ( v40 == v41 )
        {
          v42 = *(a1 + 536);
          v43 = v9;
          v44 = v40 - v42;
          v45 = (v40 - v42) >> 3;
          if ( (v45 + 1) >> 61 )
            goto LABEL_60;
          v46 = v41 - v42;
          if ( (v46 >> 3) <= 0xFFFFFFFFFFFFFFELL )
          {
            v47 = v46 >> 2;
            if ( v47 >= v45 + 1 )
              v48 = v47;
            else
              v48 = v45 + 1;
            if ( v48 )
            {
              if ( v48 >> 61 )
LABEL_60:
                __abort();
LABEL_50:
              v49 = ___Znwm(8 * v48);
            }
            else
            {
              v49 = 0;
            }
            v50 = &v49[8 * v45];
            v51 = &v49[8 * v48];
            *v50 = v23;
            v52 = v50 + 8;
            if ( v44 >= 1 )
              __memcpy(v49, v42, v44);
            *(a1 + 536) = v49;
            *(a1 + 544) = v52;
            *(a1 + 552) = v51;
            if ( v42 )
              ___ZdlPv(v42);
            v9 = v43;
            v10 = v57;
            goto LABEL_56;
          }
          v48 = 0x1FFFFFFFFFFFFFFFLL;
          goto LABEL_50;
        }
        *v40 = v23;
        *(a1 + 544) = v40 + 8;
      }
LABEL_56:
      v53 = *(v23 + 1);
      if ( BYTE10(v54) )
      {
        RenderQueue::setTransparentSorting(v53, v55);
        RenderQueue::setTransparentDepthWriteMode(*(v23 + 1), SDWORD1(v55));
      }
      else
      {
        RenderQueue::setOpaqueSorting(v53, v55);
        RenderQueue::setOpaqueDepthWriteMode(*(v23 + 1), SDWORD1(v55));
      }
      v11 = *(a1 + 184);
      v12 = *v23;
      v13 = BYTE10(v54);
      v14 = BYTE8(v54);
      v15 = BYTE9(v54);
      v16 = *(v23 + 1);
      v17 = *(&v55 + 1);
      if ( BYTE11(v54) )
        v18 = v10;
      else
        v18 = 0;
      v19 = 0;
LABEL_17:
      sc3dWorldSprite::addFlush(v11, v12, v13, v14, v15, v19, v16, v18, *&v17, *(&v17 + 1));
LABEL_18:
      v7 += 4;
    }
    while ( v7 != v8 );
  }
  *(a1 + 564) = 1;
}
// D6E6F8: using guessed type void (__fastcall *off_D6E6F8[2])(RenderQueue::CustomRenderer *__hidden this);

//----- (0000000000240D7C) ----------------------------------------------------
bool __fastcall sc3dWorld::renderGeometryPseudo3D(
        float32x4_t *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        float *a5,
        __int64 a6,
        unsigned int *a7,
        unsigned int a8,
        float a9)
{
  float32x4_t v15; // q1
  float32x4_t v16; // q2
  float32x4_t v17; // q3
  float *v18; // x0
  float v19; // s0
  float v20; // s1
  float v21; // s2
  _BYTE *v22; // x24
  _BYTE *v23; // x8
  float *v24; // x0
  float *v25; // x0
  __int64 v26; // x24
  long double v27; // q0
  long double v28; // q1
  long double v29; // q2
  long double v30; // q3
  float *v31; // x28
  __int64 v32; // x27
  float *v33; // x25
  int v34; // w9
  float v35; // s1
  float32x4_t *v36; // x0
  float v37; // s0
  float v38; // s3
  float v39; // s1
  float v40; // s2
  float v41; // s5
  float v42; // s1
  float v43; // s4
  float v44; // s0
  float v45; // s5
  float v46; // s2
  float v47; // s1
  __int64 v48; // x19
  unsigned int v49; // w22
  float *v50; // x20
  float *v51; // x21
  unsigned int v52; // w23
  __int64 v53; // x8
  int v54; // w10
  float *v55; // x8
  float v56; // s0
  float v57; // s1
  __int64 v58; // x0
  __int64 v59; // x1
  _BOOL4 v60; // w19
  char v64[4]; // [xsp+1Ch] [xbp-194h] BYREF
  __int64 v65; // [xsp+20h] [xbp-190h] BYREF
  int v66; // [xsp+28h] [xbp-188h]
  int v67; // [xsp+2Ch] [xbp-184h]
  _BYTE v68[64]; // [xsp+30h] [xbp-180h] BYREF
  _BYTE v69[64]; // [xsp+70h] [xbp-140h] BYREF
  _BYTE v70[64]; // [xsp+B0h] [xbp-100h] BYREF
  float32x4_t v71[5]; // [xsp+F0h] [xbp-C0h] BYREF
  unsigned int v72; // [xsp+14Ch] [xbp-64h]

  v72 = a8;
  if ( a2 >= 513 )
    Debugger::error("renderGeometryPseudo3D - too many vertices");
  v15 = a1[20];
  v16 = a1[17];
  v17 = a1[18];
  v71[2] = a1[19];
  v71[3] = v15;
  v71[0] = v16;
  v71[1] = v17;
  v18 = xMatrix44::operator float *(&a1[13]);
  xMatrix44::operator*=(v71, v18);
  v19 = *a5;
  v20 = a5[1];
  v21 = a5[2];
  if ( sc3dWorld::sm_flipYPosition )
  {
    v22 = v70;
    v23 = v70;
    v20 = -v20;
  }
  else
  {
    v22 = v69;
    v23 = v69;
  }
  xMatrix44::createTranslation(v23, v19, v20, v21);
  v24 = xMatrix44::operator float *(v22);
  xMatrix44::operator*=(v71, v24);
  xMatrix44::createScaling(v68, a9);
  v25 = xMatrix44::operator float *(v68);
  xMatrix44::operator*=(v71, v25);
  v26 = Stage::sm_pInstance;
  Rect::Rect(&v65, 10000000.0, 10000000.0, -10000000.0, -10000000.0);
  if ( a2 < 1 )
  {
LABEL_18:
    LODWORD(v28) = HIDWORD(v65);
    LODWORD(v27) = v65;
    LODWORD(v29) = v66;
    LODWORD(v30) = v67;
    v64[0] = 0;
    if ( (Stage::shapeStart(v26, a6, v72, v64, v27, v28, v29, v30) & 1) != 0 )
    {
      Stage::addTriangles(v26, a2 - 2);
      if ( a2 >= 1 )
      {
        v48 = a2;
        v49 = *a7;
        v50 = (a4 + 4);
        v51 = &unk_11F0AE0;
        v52 = *(a7 + 4) | (*(a7 + 5) << 8) | (*(a7 + 6) << 16);
        do
        {
          v56 = *(v51 - 1);
          v57 = *v51;
          v58 = *(v26 + 1936);
          v59 = (*(v50 - 1) * 65535.0) | ((*v50 * 65535.0) << 16);
          if ( v58 )
          {
            (*(*v58 + 8LL))(v58, v59, v49, v52, v56, v57);
          }
          else
          {
            v53 = *(v26 + 452);
            v54 = v53 + 1;
            v55 = (*(v26 + 440) + 20 * v53);
            *(v26 + 452) = v54;
            *v55 = v56;
            v55[1] = v57;
            *(v55 + 2) = v59;
            *(v55 + 3) = v49;
            *(v55 + 4) = v52;
          }
          --v48;
          v51 += 4;
          v50 += 2;
        }
        while ( v48 );
      }
    }
    v60 = v64[0] != 0;
  }
  else
  {
    v31 = (a3 + 8);
    v32 = a2;
    v33 = &sc3dWorld::renderGeometryPseudo3D(int,Vector3<float> const*,Vector2<float> const*,Vector3<float> const&,float,GLImage *,ColorTransform const&,int)::rotated;
    while ( 1 )
    {
      v34 = sc3dWorld::sm_flipYPosition;
      *v33 = *(v31 - 2);
      v35 = v34 ? -1.0 : 1.0;
      v33[1] = v35 * *(v31 - 1);
      v33[2] = *v31;
      v33[3] = 1.0;
      v36 = xMatrix44::operator float *(v71);
      xMatrix44::transformVector4f(v36, v33);
      v37 = v33[3];
      if ( v37 < 0.000001 )
        break;
      v38 = 0.1;
      v39 = *v33 / v37;
      v40 = v33[1] / v37;
      *v33 = v39;
      v33[1] = v40;
      v41 = *(v26 + 324);
      v42 = (v39 * 0.5) + 0.5;
      if ( v41 == 0.0 )
        v43 = 0.1;
      else
        v43 = *(v26 + 324);
      v44 = v42 * (v41 * (*(v26 + 484) - ((*(v26 + 64) + *(v26 + 60)) / v43)));
      *v33 = v44;
      v45 = *(v26 + 324);
      v46 = 0.5 - (v40 * 0.5);
      if ( v45 != 0.0 )
        v38 = *(v26 + 324);
      v47 = v46 * (v45 * (*(v26 + 488) - ((*(v26 + 72) + *(v26 + 68)) / v38)));
      v33[1] = v47;
      Rect::addPoint(&v65, v44, v47);
      --v32;
      v33 += 4;
      v31 += 3;
      if ( !v32 )
        goto LABEL_18;
    }
    v60 = 0;
  }
  Rect::~Rect(&v65);
  return v60;
}
// 240FD4: variable 'v27' is possibly undefined
// 240FD4: variable 'v28' is possibly undefined
// 240FD4: variable 'v29' is possibly undefined
// 240FD4: variable 'v30' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000029F5A0) ----------------------------------------------------
__int64 __fastcall sc3dWorld::isPointInView(__int64 a1, __int64 *a2)
{
  int v2; // w9
  __int64 v3; // x0
  __int64 v5; // [xsp+0h] [xbp-10h] BYREF
  int v6; // [xsp+8h] [xbp-8h]

  v2 = *(a2 + 2);
  v3 = *(a1 + 200);
  v5 = *a2;
  v6 = v2;
  return sc3dWorldCamera::isPointInView(v3, &v5) & 1;
}

//----- (00000000002A8514) ----------------------------------------------------
void __fastcall sc3dWorld::removeObjectWithAnimation(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 i; // x10
  __int64 v7; // x11
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x20

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::removeObjectWithAnimation() called while object changes are not allowed!");
  v5 = *(a1 + 56);
  v4 = *(a1 + 64);
  if ( v5 != v4 )
  {
    for ( i = *(a1 + 64); v5 != i; i -= 8 )
    {
      v7 = *(i - 8);
      v8 = i - 8;
      if ( v7 == a2 )
      {
        v9 = v4 - v8;
        v10 = (v9 - 8) >> 3;
        if ( v9 != 8 )
          __memmove(v8, (v8 + 8), v9 - 8);
        *(a1 + 64) = v8 + 8 * v10;
        return;
      }
    }
  }
}

//----- (00000000002AFEA8) ----------------------------------------------------
__int64 __fastcall sc3dWorld::getRenderQueue(__int64 a1, int a2)
{
  _DWORD **v2; // x8
  _DWORD **v3; // x9
  _DWORD *v4; // x10
  _DWORD *v5; // t1

  v2 = *(a1 + 536);
  v3 = *(a1 + 544);
  while ( v3 != v2 )
  {
    v5 = *v2++;
    v4 = v5;
    if ( *v5 == a2 )
      goto LABEL_5;
  }
  do
  {
    Debugger::error("World layer not found!");
LABEL_5:
    ;
  }
  while ( !v4 );
  return *(v4 + 1);
}
// 2AFEE4: variable 'v4' is possibly undefined

//----- (00000000002DAA70) ----------------------------------------------------
void __fastcall sc3dWorld::drawHierarchic(__int64 a1, __int64 a2, float *a3, float *a4, __int64 a5, _BYTE **a6)
{
  int v6; // [xsp+8h] [xbp-8h] BYREF
  __int16 v7; // [xsp+Ch] [xbp-4h]
  char v8; // [xsp+Eh] [xbp-2h]

  v7 = 0;
  v6 = -1;
  v8 = 0;
  sc3dWorld::drawHierarchic(a1, a2, a3, a4, a5, &v6, a6);
}

//----- (00000000002E5CDC) ----------------------------------------------------
__int64 __fastcall sc3dWorld::resetLayers(__int64 a1)
{
  __int64 result; // x0

  *(a1 + 520) = *(a1 + 512);
  sc3dWorld::deleteWorldLayers(a1);
  result = *(a1 + 184);
  if ( result )
    result = sc3dWorldSprite::resetFlushPlan(result);
  *(a1 + 564) = 0;
  return result;
}

//----- (000000000031FE00) ----------------------------------------------------
unsigned int *__fastcall sc3dWorld::setRenderToTexture(
        unsigned int *result,
        char a2,
        __int128 *a3,
        __int128 *a4,
        signed int a5,
        signed int a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  int v11; // w1
  unsigned int *v17; // x20
  unsigned int *v19; // x0
  __int128 v20; // q1
  __int128 v21; // q2
  __int128 v22; // q3
  __int128 v23; // q1
  __int128 v24; // q2
  __int128 v25; // q3

  v11 = a2 & 1;
  v17 = result;
  if ( *(result + 340) != v11 )
  {
    v19 = *(result + 23);
    *(v17 + 340) = v11;
    result = sc3dWorldSprite::setRenderToTexture(v19, v11, a5, a6);
    *(*(v17 + 23) + 64LL) = *(v17 + 340) ^ 1;
  }
  if ( a3 && (a2 & 1) != 0 && a4 )
  {
    *(v17 + 341) = 1;
    v20 = a3[3];
    v21 = *a3;
    v22 = a3[1];
    *(v17 + 110) = a3[2];
    *(v17 + 114) = v20;
    *(v17 + 102) = v21;
    *(v17 + 106) = v22;
    v23 = a4[3];
    v24 = *a4;
    v25 = a4[1];
    *(v17 + 94) = a4[2];
    *(v17 + 98) = v23;
    *(v17 + 86) = v24;
    *(v17 + 90) = v25;
    return sc3dWorldSprite::setCustomRTTMesh(*(v17 + 23), a3, a4, a7, a8, a9, a10);
  }
  else
  {
    *(v17 + 341) = 0;
  }
  return result;
}

//----- (0000000000354D58) ----------------------------------------------------
void __fastcall sc3dWorld::addToRender(_QWORD *a1)
{
  __int64 *v1; // x8
  __int64 *v2; // x9
  __int64 v4; // x20
  __int64 v5; // x1

  v1 = a1[16];
  v2 = a1[17];
  if ( v2 != v1 )
  {
    v4 = 0;
    v5 = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v1) )
    {
      v5 = v1[v4];
      if ( v5 )
      {
LABEL_5:
        Sprite::addChild(*(a1[20] + 8 * v4), v5);
        v1 = a1[16];
        v2 = a1[17];
      }
    }
  }
}

//----- (0000000000354E74) ----------------------------------------------------
__int64 __fastcall sc3dWorld::loadingFinished(__int64 a1)
{
  return sc3dWorldSprite::loadingFinished(*(a1 + 184));
}

//----- (0000000000362554) ----------------------------------------------------
__int64 __fastcall sc3dWorld::getUniformsWithProjectionOffset(
        __int64 a1,
        float *a2,
        __int64 a3,
        float *a4,
        float *a5,
        __int128 *a6,
        int a7)
{
  __int64 *v7; // x24
  __int64 v12; // x22
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  __int128 v16; // q0
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q3
  float32x4_t v21[4]; // [xsp+0h] [xbp-B0h] BYREF
  float32x4_t v22[4]; // [xsp+40h] [xbp-70h] BYREF

  v7 = (a2 + 62);
  if ( a2[62] == 0.0 && a2[63] == 0.0 && a2[64] == 0.0 )
    return *(a1 + 472);
  v12 = *(a3 + 200);
  xMatrix44::xMatrix44(v22);
  xMatrix44::createTranslation(v7, v21);
  xMatrix44::multiply(v21, a5, v22);
  xMatrix44::multiply(v22, a4, (v12 + 8));
  v13 = *(a4 + 2);
  v15 = *a4;
  v14 = *(a4 + 1);
  *(v12 + 120) = *(a4 + 3);
  *(v12 + 104) = v13;
  *(v12 + 88) = v14;
  *(v12 + 72) = v15;
  v17 = a6[2];
  v16 = a6[3];
  v19 = *a6;
  v18 = a6[1];
  *(v12 + 224) = a7;
  *(v12 + 184) = v16;
  *(v12 + 168) = v17;
  *(v12 + 152) = v18;
  *(v12 + 136) = v19;
  return v12;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (0000000000389908) ----------------------------------------------------
bool __fastcall sc3dWorld::renderCommandWithMatrix44(__int64 a1, __int64 a2, unsigned int *a3, unsigned int a4)
{
  int VertexCount; // w0
  __int64 v7; // x25
  __int64 v8; // x19
  int v9; // w23
  long double v10; // q0
  long double v11; // q1
  long double v12; // q2
  long double v13; // q3
  _DWORD *v14; // x28
  __int64 v15; // x27
  char *v16; // x26
  int v17; // w9
  float v18; // s1
  float32x4_t *v19; // x0
  float v20; // s0
  float v21; // s3
  float v22; // s1
  float v23; // s2
  float v24; // s5
  float v25; // s1
  float v26; // s4
  float v27; // s0
  float v28; // s5
  float v29; // s2
  float v30; // s1
  __int64 v31; // x20
  unsigned int v32; // w22
  unsigned int *v33; // x21
  float *v34; // x23
  unsigned int v35; // w24
  __int64 v36; // x8
  int v37; // w10
  float *v38; // x8
  float v39; // s0
  float v40; // s1
  __int64 v41; // x0
  __int64 v42; // x1
  _BOOL4 v43; // w19
  __int64 Data; // [xsp+10h] [xbp-90h]
  char v48[4]; // [xsp+1Ch] [xbp-84h] BYREF
  __int64 v49; // [xsp+20h] [xbp-80h] BYREF
  int v50; // [xsp+28h] [xbp-78h]
  int v51; // [xsp+2Ch] [xbp-74h]

  if ( ShapeDrawBitmapCommand::getVertexCount(a1) >= 513 )
    Debugger::error("renderCommandWithMatrix44 - too many vertices");
  Data = ShapeDrawBitmapCommand::getData(a1);
  VertexCount = ShapeDrawBitmapCommand::getVertexCount(a1);
  v7 = *(a1 + 16);
  v8 = Stage::sm_pInstance;
  v9 = VertexCount;
  Rect::Rect(&v49, 10000000.0, 10000000.0, -10000000.0, -10000000.0);
  if ( v9 < 1 )
  {
LABEL_15:
    LODWORD(v11) = HIDWORD(v49);
    LODWORD(v10) = v49;
    LODWORD(v12) = v50;
    LODWORD(v13) = v51;
    v48[0] = 0;
    if ( (Stage::shapeStart(v8, v7, a4, v48, v10, v11, v12, v13) & 1) != 0 )
    {
      Stage::addTriangles(v8, v9 - 2);
      if ( v9 >= 1 )
      {
        v31 = v9;
        v32 = *a3;
        v33 = (Data + 8);
        v34 = &unk_11FFA7C;
        v35 = *(a3 + 4) | (*(a3 + 5) << 8) | (*(a3 + 6) << 16);
        do
        {
          v39 = *(v34 - 1);
          v40 = *v34;
          v41 = *(v8 + 1936);
          v42 = *v33;
          if ( v41 )
          {
            (*(*v41 + 8LL))(v41, v42, v32, v35, v39, v40);
          }
          else
          {
            v36 = *(v8 + 452);
            v37 = v36 + 1;
            v38 = (*(v8 + 440) + 20 * v36);
            *(v8 + 452) = v37;
            *v38 = v39;
            v38[1] = v40;
            *(v38 + 2) = v42;
            *(v38 + 3) = v32;
            *(v38 + 4) = v35;
          }
          --v31;
          v33 += 3;
          v34 += 4;
        }
        while ( v31 );
      }
    }
    v43 = v48[0] != 0;
  }
  else
  {
    v14 = (Data + 4);
    v15 = v9;
    v16 = &sc3dWorld::renderCommandWithMatrix44(ShapeDrawBitmapCommand *,xMatrix44 const&,ColorTransform const&,int)::rotated;
    while ( 1 )
    {
      v17 = sc3dWorld::sm_flipYPosition;
      *v16 = *(v14 - 1);
      LODWORD(v10) = *v14;
      v18 = v17 ? -1.0 : 1.0;
      *(v16 + 1) = 0x3F80000000000000LL;
      *&v10 = v18 * *&v10;
      *(v16 + 1) = LODWORD(v10);
      v19 = xMatrix44::operator float const*(a2, v10);
      xMatrix44::transformVector4f(v19, v16);
      v20 = *(v16 + 3);
      if ( v20 < 0.000001 )
        break;
      v21 = 0.1;
      v22 = *v16 / v20;
      v23 = *(v16 + 1) / v20;
      *v16 = v22;
      *(v16 + 1) = v23;
      v24 = *(v8 + 324);
      v25 = (v22 * 0.5) + 0.5;
      if ( v24 == 0.0 )
        v26 = 0.1;
      else
        v26 = *(v8 + 324);
      v27 = v25 * (v24 * (*(v8 + 484) - ((*(v8 + 64) + *(v8 + 60)) / v26)));
      *v16 = v27;
      v28 = *(v8 + 324);
      v29 = 0.5 - (v23 * 0.5);
      if ( v28 != 0.0 )
        v21 = *(v8 + 324);
      v30 = v29 * (v28 * (*(v8 + 488) - ((*(v8 + 72) + *(v8 + 68)) / v21)));
      *(v16 + 1) = v30;
      Rect::addPoint(&v49, v27, v30);
      --v15;
      v16 += 16;
      v14 += 3;
      if ( !v15 )
        goto LABEL_15;
    }
    v43 = 0;
  }
  Rect::~Rect(&v49);
  return v43;
}
// 389A10: variable 'v10' is possibly undefined
// 389AE4: variable 'v11' is possibly undefined
// 389AE4: variable 'v12' is possibly undefined
// 389AE4: variable 'v13' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000003E6E1C) ----------------------------------------------------
__int64 __fastcall sc3dWorld::updateRenderToTexture(__int64 a1)
{
  return sc3dWorldSprite::updateRenderToTexture(*(a1 + 184));
}

//----- (00000000004388A0) ----------------------------------------------------
void __fastcall sc3dWorld::updateMatrices(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q1
  __int128 v4; // q2
  __int128 v5; // q3
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q3
  float v9; // s1
  float v10; // s8
  char v11; // w21
  float v12; // s1
  char v13; // w0
  __int64 v14; // [xsp+8h] [xbp-48h] BYREF
  __int64 v15; // [xsp+18h] [xbp-38h] BYREF

  v2 = *(a1 + 200);
  if ( !v2 )
  {
    Debugger::error("Camera must not be null!");
    v2 = *(a1 + 200);
  }
  v3 = *(v2 + 152);
  v4 = *(v2 + 168);
  v5 = *(v2 + 184);
  *(a1 + 208) = *(v2 + 136);
  *(a1 + 224) = v3;
  *(a1 + 240) = v4;
  *(a1 + 256) = v5;
  v6 = *(v2 + 56);
  v7 = *(v2 + 8);
  v8 = *(v2 + 24);
  *(a1 + 304) = *(v2 + 40);
  *(a1 + 320) = v6;
  *(a1 + 272) = v7;
  *(a1 + 288) = v8;
  v15 = 0;
  v14 = 0;
  if ( *(Stage::sm_pInstance + 324) == 0.0 )
    v9 = 0.1;
  else
    v9 = *(Stage::sm_pInstance + 324);
  v10 = 0.0;
  v11 = sc3dWorldCamera::screenToTile(
          v2,
          &v15,
          &v15 + 1,
          0.0,
          (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v9)) * 0.5,
          0.0);
  v12 = *(Stage::sm_pInstance + 324);
  if ( v12 == 0.0 )
    v12 = 0.1;
  v13 = sc3dWorldCamera::screenToTile(
          *(a1 + 200),
          &v14,
          &v14 + 1,
          (*(Stage::sm_pInstance + 484) - ((*(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60)) / v12)),
          (*(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v12)) * 0.5,
          0.0);
  if ( (v11 & 1) != 0 && (v13 & 1) != 0 )
    v10 = Utility::sqrt(((*&v14 - *&v15) * (*&v14 - *&v15)) + ((*(&v14 + 1) - *(&v15 + 1)) * (*(&v14 + 1) - *(&v15 + 1))));
  *(a1 + 336) = v10;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (000000000043ABA8) ----------------------------------------------------
float __fastcall sc3dWorld::getScreenToTile(__int64 a1, float a2, float a3, float a4)
{
  __int64 v5; // [xsp+8h] [xbp-8h] BYREF

  v5 = 0;
  if ( (sc3dWorldCamera::screenToTile(*(a1 + 200), &v5, &v5 + 1, a2, a3, a4) & 1) == 0 )
    Debugger::error("Screen position did not intersect ground.");
  return *&v5;
}

//----- (000000000044A994) ----------------------------------------------------
void __fastcall sc3dWorld::setCamera(__int64 a1, __int64 a2)
{
  *(a1 + 200) = a2;
  if ( !a2 )
    Debugger::error("Camera must not be null!");
}

//----- (0000000000450EC4) ----------------------------------------------------
void __fastcall sc3dWorld::draw(__int64 a1, __int128 *a2, int a3, unsigned __int8 *a4, _BYTE **a5)
{
  __int64 v5; // x22
  float32x4_t *v6; // x23
  __int64 v12; // x8
  __int128 v13; // q1
  __int128 v14; // q2
  __int128 v15; // q3
  __int64 v16; // x8
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q3
  __int64 *v20; // x28
  __int64 *v21; // x27
  __int64 v22; // x24
  __int64 *v23; // x25
  __int64 *v24; // x26
  __int64 v25; // t1
  __int64 *v26; // x25
  __int64 v27; // x8
  __int64 v28; // x24
  __int64 v29; // x9
  __int64 v30; // x26
  __int64 *v31; // x28
  __int64 v32; // x27
  __int128 v33; // q1
  __int128 v34; // q2
  __int128 v35; // q3
  __int128 v36; // q1
  __int128 v37; // q2
  __int128 v38; // q3
  unsigned int v39; // w10
  unsigned int v40; // w9
  unsigned int v41; // w8
  char v42; // w0
  char *v43; // x8
  char *v44; // x9
  _BYTE *v45; // x26
  signed __int64 v46; // x2
  __int64 v47; // x27
  unsigned __int64 v48; // x9
  __int64 v49; // x8
  unsigned __int64 v50; // x8
  unsigned __int64 v51; // x28
  char *v52; // x0
  unsigned __int64 v53; // x8
  char *v54; // x28
  char *v55; // x9
  char *v56; // x27
  _QWORD *v57; // x27
  size_t v58; // [xsp+8h] [xbp-118h]
  __int128 *v59; // [xsp+10h] [xbp-110h]
  int v60; // [xsp+18h] [xbp-108h]
  __int64 *v61; // [xsp+20h] [xbp-100h]
  __int64 *v62; // [xsp+28h] [xbp-F8h]
  __int64 v63; // [xsp+30h] [xbp-F0h]
  __int64 v64; // [xsp+38h] [xbp-E8h]
  char *v65; // [xsp+38h] [xbp-E8h]
  _BYTE v66[8]; // [xsp+40h] [xbp-E0h] BYREF
  float32x4_t v67[4]; // [xsp+48h] [xbp-D8h] BYREF
  float32x4_t v68[4]; // [xsp+88h] [xbp-98h] BYREF

  if ( *(a1 + 341) )
    v5 = a1 + 344;
  else
    v5 = a1 + 208;
  if ( *(a1 + 341) )
    v6 = (a1 + 408);
  else
    v6 = (a1 + 272);
  xMatrix44::multiply(v6, v5, (*(a1 + 472) + 8LL));
  v12 = *(a1 + 472);
  v13 = *(v5 + 32);
  v15 = *v5;
  v14 = *(v5 + 16);
  *(v12 + 120) = *(v5 + 48);
  *(v12 + 104) = v13;
  *(v12 + 88) = v14;
  *(v12 + 72) = v15;
  v16 = *(a1 + 472);
  v17 = a2[2];
  v19 = *a2;
  v18 = a2[1];
  *(v16 + 184) = a2[3];
  *(v16 + 168) = v17;
  *(v16 + 152) = v18;
  *(v16 + 136) = v19;
  *(*(a1 + 472) + 224LL) = a3;
  v20 = *(a1 + 536);
  v21 = *(a1 + 544);
  if ( *(a1 + 504) )
  {
    while ( v20 != v21 )
    {
      v22 = *v20;
      v23 = *(*v20 + 40);
      v24 = *(*v20 + 48);
      while ( v24 != v23 )
      {
        v25 = *v23++;
        sc3dWorld::drawHierarchic(a1, v25, v5, v6, *(v22 + 8), a4, a5);
      }
      RenderQueue::sort(*(v22 + 8));
      ++v20;
    }
  }
  else
  {
    v59 = a2;
    v60 = a3;
    if ( v20 != v21 )
    {
      v61 = *(a1 + 544);
      while ( 1 )
      {
        v63 = *v20;
        v26 = *(*v20 + 16);
        v27 = *(*v20 + 24) - v26;
        if ( v27 )
          break;
LABEL_15:
        RenderQueue::sort(*(v63 + 8));
        if ( ++v20 == v21 )
          return;
      }
      v28 = 8 * (v27 >> 3);
      v62 = v20;
      while ( 1 )
      {
        v29 = *v26;
        if ( !*(*v26 + 90) )
          goto LABEL_19;
        v30 = *(v29 + 152);
        if ( !v30 )
          goto LABEL_19;
        if ( ZN6Assert7g_falseE )
        {
          while ( 1 )
            ;
        }
        v31 = (v29 + 248);
        v64 = *v26;
        if ( *(v29 + 248) == 0.0 && *(v29 + 252) == 0.0 && *(v29 + 256) == 0.0 )
        {
          v32 = *(a1 + 472);
        }
        else
        {
          v32 = *(v30 + 200);
          xMatrix44::xMatrix44(v68);
          xMatrix44::createTranslation(v31, v67);
          xMatrix44::multiply(v67, v6, v68);
          xMatrix44::multiply(v68, v5, (v32 + 8));
          v33 = *(v5 + 32);
          v35 = *v5;
          v34 = *(v5 + 16);
          *(v32 + 120) = *(v5 + 48);
          *(v32 + 104) = v33;
          *(v32 + 88) = v34;
          *(v32 + 72) = v35;
          v36 = v59[2];
          v38 = *v59;
          v37 = v59[1];
          *(v32 + 184) = v59[3];
          *(v32 + 168) = v36;
          *(v32 + 152) = v37;
          *(v32 + 136) = v38;
          *(v32 + 224) = v60;
        }
        v20 = v62;
        v66[0] = *a4 * *(v30 + 9) / 0xFF;
        v66[1] = a4[1] * *(v30 + 10) / 0xFF;
        v66[2] = a4[2] * *(v30 + 11) / 0xFF;
        v66[3] = a4[3] * *(v30 + 12) / 0xFF;
        v39 = a4[4] + *(v30 + 13);
        v40 = a4[5] + *(v30 + 14);
        v41 = a4[6] + *(v30 + 15);
        if ( v40 + v39 + v41 )
        {
          if ( v39 >= 0xFF )
            LOBYTE(v39) = -1;
          if ( v40 >= 0xFF )
            LOBYTE(v40) = -1;
          if ( v41 >= 0xFF )
            LOBYTE(v41) = -1;
        }
        v66[4] = v39;
        v66[5] = v40;
        v66[6] = v41;
        v42 = (*(*v30 + 312LL))(v30, *(v63 + 8), v32, v66);
        v21 = v61;
        if ( !a5 || (v42 & 1) == 0 )
          goto LABEL_19;
        v44 = a5[1];
        v43 = a5[2];
        if ( v44 == v43 )
          break;
        *v44 = v64;
        a5[1] = v44 + 8;
LABEL_19:
        v28 -= 8;
        ++v26;
        if ( !v28 )
          goto LABEL_15;
      }
      v45 = *a5;
      v46 = v44 - *a5;
      v47 = v46 >> 3;
      v48 = (v46 >> 3) + 1;
      if ( v48 >> 61 )
        goto LABEL_54;
      v49 = v43 - v45;
      if ( (v49 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v58 = v46;
        v48 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v50 = v49 >> 2;
        if ( v50 >= v48 )
          v48 = v50;
        if ( !v48 )
        {
          v53 = 0;
          v54 = 0;
          goto LABEL_46;
        }
        v58 = v46;
        if ( v48 >> 61 )
LABEL_54:
          __abort();
      }
      v51 = v48;
      v52 = ___Znwm(8 * v48);
      v46 = v58;
      v53 = v51;
      v54 = v52;
LABEL_46:
      v55 = &v54[8 * v53];
      v56 = &v54[8 * v47];
      *v56 = v64;
      v57 = v56 + 8;
      if ( v46 >= 1 )
      {
        v65 = &v54[8 * v53];
        __memcpy(v54, v45, v46);
        v55 = v65;
      }
      *a5 = v54;
      a5[1] = v57;
      a5[2] = v55;
      v21 = v61;
      v20 = v62;
      if ( v45 )
        ___ZdlPv(v45);
      goto LABEL_19;
    }
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000005109D8) ----------------------------------------------------
_DWORD *__fastcall sc3dWorld::getWorldLayer(__int64 a1, int a2)
{
  _DWORD **v2; // x8
  _DWORD **v3; // x9
  _DWORD *result; // x0
  _DWORD *v5; // t1

  v2 = *(a1 + 536);
  v3 = *(a1 + 544);
  if ( v2 == v3 )
    return 0;
  while ( 1 )
  {
    v5 = *v2++;
    result = v5;
    if ( *v5 == a2 )
      break;
    if ( v3 == v2 )
      return 0;
  }
  return result;
}

//----- (000000000053A624) ----------------------------------------------------
__int64 __fastcall sc3dWorld::drawShadows(__int64 a1, __int128 *a2, _BYTE **a3)
{
  __int64 v3; // x8
  __int128 v4; // q0
  __int128 v5; // q2
  __int128 v6; // q3
  __int64 v8; // x8
  char **v10; // x21
  __int64 *v11; // x19
  __int64 *v12; // x20
  __int64 v14; // t1
  __int64 v15; // x0
  __int64 *v16; // x10
  __int64 v17; // x22
  int MeshCount; // w0
  int v19; // w24
  int v20; // w25
  int v21; // w20
  __int64 Mesh; // x26
  __int64 DynamicMesh; // x0
  __int64 v24; // x21
  __int64 v25; // x28
  float *Uniforms; // x19
  __int64 MeshMaterials; // x0
  __int64 v28; // x11
  char *v29; // x8
  char *v30; // x9
  _BYTE *v31; // x22
  signed __int64 v32; // x23
  unsigned __int64 v33; // x9
  __int64 v34; // x8
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x20
  char *v37; // x0
  char *v38; // x24
  char *v39; // x25
  _QWORD *v40; // x25
  __int64 v43; // [xsp+18h] [xbp-78h]
  __int64 *v44; // [xsp+20h] [xbp-70h]
  __int64 *v45; // [xsp+28h] [xbp-68h]
  char **v46; // [xsp+30h] [xbp-60h]
  int v47; // [xsp+38h] [xbp-58h] BYREF
  __int16 v48; // [xsp+3Ch] [xbp-54h]
  char v49; // [xsp+3Eh] [xbp-52h]

  v3 = *(a1 + 480);
  v4 = a2[2];
  v5 = *a2;
  v6 = a2[1];
  *(v3 + 56) = a2[3];
  *(v3 + 40) = v4;
  *(v3 + 24) = v6;
  *(v3 + 8) = v5;
  v8 = *(a1 + 184);
  v47 = -1;
  v48 = 0;
  v49 = 0;
  v10 = (v8 + 424);
  if ( !*(a1 + 504) )
  {
    v46 = (v8 + 424);
    v16 = *(a1 + 8);
    v44 = *(a1 + 16);
    if ( v44 == v16 )
    {
LABEL_34:
      v15 = v46;
      return RenderQueue::sort(v15);
    }
    while ( 1 )
    {
      if ( !*(*v16 + 91) )
        goto LABEL_8;
      v17 = *(*v16 + 152);
      if ( !v17 )
        goto LABEL_8;
      v45 = v16;
      v43 = *v16;
      MeshCount = Scene::getMeshCount((v17 + 104));
      v16 = v45;
      if ( MeshCount < 1 )
        goto LABEL_8;
      v19 = MeshCount;
      v20 = 0;
      v21 = 0;
      do
      {
        if ( (Scene::getMeshVisibility((v17 + 104), v20) & 1) != 0 )
        {
          Mesh = Scene::getMesh((v17 + 104), v20);
          DynamicMesh = Sprite3D::getDynamicMesh(v17, v20);
          v24 = *(a1 + 480);
          v25 = DynamicMesh;
          Uniforms = Sprite3D::getUniforms(v17, v20);
          MeshMaterials = Scene::getMeshMaterials((v17 + 104), v20);
          v21 = (v21 | RenderQueue::renderMesh(v46, Mesh, v25, v24, Uniforms, &v47, MeshMaterials, 1, 0)) & 1;
        }
        ++v20;
      }
      while ( v19 != v20 );
      v28 = v43;
      v16 = v45;
      if ( !a3 || (v21 & 1) == 0 )
        goto LABEL_8;
      v30 = a3[1];
      v29 = a3[2];
      if ( v30 == v29 )
        break;
      *v30 = v43;
      a3[1] = v30 + 8;
LABEL_8:
      if ( ++v16 == v44 )
        goto LABEL_34;
    }
    v31 = *a3;
    v32 = v30 - *a3;
    v33 = (v32 >> 3) + 1;
    if ( v33 >> 61 )
      goto LABEL_36;
    v34 = v29 - v31;
    if ( (v34 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v36 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v35 = v34 >> 2;
      if ( v35 >= v33 )
        v36 = v35;
      else
        v36 = (v32 >> 3) + 1;
      if ( !v36 )
      {
        v38 = 0;
        goto LABEL_29;
      }
      if ( v36 >> 61 )
LABEL_36:
        __abort();
    }
    v37 = ___Znwm(8 * v36);
    v28 = v43;
    v38 = v37;
LABEL_29:
    v39 = &v38[8 * (v32 >> 3)];
    *v39 = v28;
    v40 = v39 + 8;
    if ( v32 >= 1 )
      __memcpy(v38, v31, v32);
    *a3 = v38;
    a3[1] = v40;
    v16 = v45;
    a3[2] = &v38[8 * v36];
    if ( v31 )
    {
      ___ZdlPv(v31);
      v16 = v45;
    }
    goto LABEL_8;
  }
  v11 = *(a1 + 104);
  v12 = *(a1 + 112);
  while ( v12 != v11 )
  {
    v14 = *v11++;
    sc3dWorld::drawShadowsHierarchic(a1, v14, a2, v10, a3);
  }
  v15 = v10;
  return RenderQueue::sort(v15);
}

//----- (000000000058CEB0) ----------------------------------------------------
bool __fastcall sc3dWorld::isAabbInView(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v3; // w9
  __int64 v4; // x0
  int v5; // w9
  __int64 v7; // [xsp+0h] [xbp-20h] BYREF
  int v8; // [xsp+8h] [xbp-18h]
  __int64 v9; // [xsp+10h] [xbp-10h] BYREF
  int v10; // [xsp+18h] [xbp-8h]

  v3 = *(a2 + 2);
  v4 = *(a1 + 200);
  v9 = *a2;
  v10 = v3;
  v5 = *(a3 + 2);
  v7 = *a3;
  v8 = v5;
  return sc3dWorldCamera::isAabbInView(v4, &v9, &v7);
}

//----- (000000000058D2B0) ----------------------------------------------------
__int64 __fastcall sc3dWorld::preRender(__int64 result)
{
  __int64 *v1; // x19
  __int64 *i; // x20
  __int64 v3; // t1

  v1 = *(result + 32);
  for ( i = *(result + 40); i != v1; result = sc3dWorldObject::updateProjection(v3) )
    v3 = *v1++;
  return result;
}

//----- (0000000000593E5C) ----------------------------------------------------
void __fastcall sc3dWorld::updateAnimations(_QWORD *a1, long double a2, long double a3, long double a4)
{
  float32x4_t **v4; // x20
  float32x4_t **v5; // x21
  float32x4_t *v8; // t1
  __int64 *v9; // x19
  __int64 *v10; // x20
  __int64 v11; // t1

  v4 = a1[7];
  v5 = a1[8];
  while ( v5 != v4 )
  {
    v8 = *v4++;
    sc3dWorldObject::updateAnimation(v8, a2, a3, a4);
  }
  v10 = a1[10];
  v9 = a1[11];
  while ( v9 != v10 )
  {
    v11 = *v10++;
    sc3dWorldObject::setWorldTransformDirty(v11);
  }
}
// 593E8C: variable 'a3' is possibly undefined
// 593E8C: variable 'a4' is possibly undefined

//----- (0000000000594B08) ----------------------------------------------------
void __fastcall sc3dWorld::draw(__int64 a1, __int128 *a2, int a3, _BYTE **a4)
{
  int v4; // [xsp+8h] [xbp-8h] BYREF
  __int16 v5; // [xsp+Ch] [xbp-4h]
  char v6; // [xsp+Eh] [xbp-2h]

  v5 = 0;
  v4 = -1;
  v6 = 0;
  sc3dWorld::draw(a1, a2, a3, &v4, a4);
}

//----- (00000000005E3964) ----------------------------------------------------
__int64 __fastcall sc3dWorld::getScreenToTile(__int64 a1, float *a2, float a3, float a4, float a5)
{
  return sc3dWorldCamera::screenToTile(*(a1 + 200), a2, a2 + 1, a3, a4, a5);
}

//----- (000000000060604C) ----------------------------------------------------
bool __fastcall sc3dWorld::getTileToScreen(__int64 a1, float *a2, long double a3, float a4, float a5)
{
  return sc3dWorldCamera::tileToScreen(*(a1 + 200), a2, a2 + 1, a3, a4, a5);
}

//----- (0000000000635764) ----------------------------------------------------
void __fastcall sc3dWorld::~sc3dWorld(void *a1)
{
  sc3dWorld::~sc3dWorld(a1);
  ___ZdlPv(a1);
}

//----- (000000000065A020) ----------------------------------------------------
double __fastcall sc3dWorld::updateMovieClipRenderData(__int64 a1)
{
  __int64 v2; // x20
  __int128 v3; // q1
  float32x4_t v4; // q2
  __int128 v5; // q3
  float *v6; // x0
  __int64 v7; // x8
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3
  __int64 v11; // x8
  long double v12; // q1
  __int128 v13; // q2
  float32x4_t v14; // q3
  __int64 v15; // x8
  __int128 v16; // q1
  __int128 v17; // q2
  __int128 v18; // q3
  __int64 v19; // x8
  _DWORD *v25; // x9
  int v26; // w11
  int v27; // w12
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x8
  float32x4_t v32; // [xsp+0h] [xbp-50h] BYREF
  __int128 v33; // [xsp+10h] [xbp-40h]
  long double v34; // [xsp+20h] [xbp-30h]
  __int128 v35; // [xsp+30h] [xbp-20h]

  if ( !*(a1 + 496) )
  {
    v2 = ___Znwm(0x160u);
    wendelstein::MovieClipRendererData::MovieClipRendererData(v2, *(a1 + 560) + 1);
    *(a1 + 496) = v2;
  }
  v3 = *(a1 + 320);
  v4 = *(a1 + 272);
  v5 = *(a1 + 288);
  v34 = *(a1 + 304);
  v35 = v3;
  v32 = v4;
  v33 = v5;
  v6 = xMatrix44::operator float const*(a1 + 208, v34);
  xMatrix44::operator*=(&v32, v6);
  v7 = *(a1 + 496);
  v8 = *(a1 + 304);
  v10 = *(a1 + 272);
  v9 = *(a1 + 288);
  *(v7 + 120) = *(a1 + 320);
  *(v7 + 104) = v8;
  *(v7 + 88) = v9;
  *(v7 + 72) = v10;
  v11 = *(a1 + 496);
  v12 = v34;
  v14 = v32;
  v13 = v33;
  *(v11 + 248) = v35;
  *(v11 + 232) = v12;
  *(v11 + 216) = v13;
  *(v11 + 200) = v14;
  v15 = *(a1 + 496);
  v16 = *(a1 + 240);
  v18 = *(a1 + 208);
  v17 = *(a1 + 224);
  *(v15 + 184) = *(a1 + 256);
  *(v15 + 168) = v16;
  *(v15 + 152) = v17;
  *(v15 + 136) = v18;
  v19 = *(a1 + 496);
  __asm { FMOV            V0.2S, #1.0 }
  *(v19 + 312) = _D0;
  *(v19 + 320) = 1065353216;
  v25 = *(a1 + 496);
  v26 = *(a1 + 224);
  v27 = *(a1 + 240);
  v25[72] = *(a1 + 208);
  v25[73] = v26;
  v25[74] = v27;
  v28 = *(a1 + 496);
  *&v17 = -*(a1 + 228);
  *&v18 = -*(a1 + 244);
  *(v28 + 300) = -*(a1 + 212);
  *(v28 + 304) = v17;
  *(v28 + 308) = v18;
  v29 = *(a1 + 496);
  *(v29 + 264) = 3212836864LL;
  *(v29 + 272) = 0;
  v30 = *(a1 + 496);
  *(v30 + 276) = 0x3F80000000000000LL;
  *(v30 + 284) = 0;
  *(*(a1 + 496) + 324LL) = 0;
  return 0.0078125;
}
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (000000000069D7D8) ----------------------------------------------------
void __fastcall sc3dWorld::removeObjectAtRoot(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x11
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x22
  _DWORD **v11; // x9
  _DWORD *v12; // x21
  _DWORD *v13; // t1
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 i; // x10
  __int64 v17; // x11
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x19

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::removeObjectAtRoot() called while object changes are not allowed!");
  v5 = *(a1 + 104);
  v4 = *(a1 + 112);
  if ( v5 != v4 )
  {
    v6 = *(a1 + 112);
    while ( v5 != v6 )
    {
      v7 = *(v6 - 8);
      v8 = v6 - 8;
      v6 -= 8;
      if ( v7 == a2 )
      {
        v9 = v4 - v8;
        v10 = (v9 - 8) >> 3;
        if ( v9 != 8 )
          __memmove(v8, (v8 + 8), v9 - 8);
        *(a1 + 112) = v8 + 8 * v10;
        break;
      }
    }
  }
  v11 = *(a1 + 536);
  do
  {
    v13 = *v11++;
    v12 = v13;
  }
  while ( *v13 != *(a2 + 84) );
  v15 = *(v12 + 5);
  v14 = *(v12 + 6);
  if ( v15 != v14 )
  {
    for ( i = *(v12 + 6); v15 != i; i -= 8 )
    {
      v17 = *(i - 8);
      v18 = i - 8;
      if ( v17 == a2 )
      {
        v19 = v14 - v18;
        v20 = (v19 - 8) >> 3;
        if ( v19 != 8 )
          __memmove(v18, (v18 + 8), v19 - 8);
        *(v12 + 6) = v18 + 8 * v20;
        return;
      }
    }
  }
}

//----- (00000000006A6BF0) ----------------------------------------------------
void __fastcall sc3dWorld::addObjectWith2D(__int64 a1, __int64 a2)
{
  char *v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::addObjectWith2D() called while object changes are not allowed!");
  v5 = *(a1 + 40);
  v4 = *(a1 + 48);
  if ( v5 != v4 )
  {
    *v5 = a2;
    *(a1 + 40) = v5 + 8;
    return;
  }
  v6 = *(a1 + 32);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_13:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_16;
    }
    if ( v11 >> 61 )
      goto LABEL_13;
  }
  v12 = ___Znwm(8 * v11);
LABEL_16:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 32) = v12;
  *(a1 + 40) = v14;
  *(a1 + 48) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (00000000006B68E8) ----------------------------------------------------
__int64 __fastcall sc3dWorld::get3DLayer(__int64 a1)
{
  return *(a1 + 184);
}

//----- (00000000006C7B58) ----------------------------------------------------
void __fastcall sc3dWorld::updateLazyModelTransforms(__int64 a1)
{
  __int64 v1; // x19
  __int64 i; // x20
  __int64 *v3; // x21
  __int64 *v4; // x22
  __int64 v5; // t1

  v1 = *(a1 + 536);
  for ( i = *(a1 + 544); v1 != i; v1 += 8 )
  {
    v3 = *(*v1 + 40LL);
    v4 = *(*v1 + 48LL);
    while ( v4 != v3 )
    {
      v5 = *v3++;
      sc3dWorldObject::updateModelTransform(v5, 1);
    }
  }
}

//----- (00000000006CC3BC) ----------------------------------------------------
void __fastcall sc3dWorld::changeObjectLayer(__int64 a1, __int64 a2, int a3)
{
  _DWORD **v6; // x8
  _DWORD **v7; // x10
  _DWORD *v8; // x23
  _DWORD *v9; // t1
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x11
  __int64 v13; // x12
  __int64 v14; // x22
  signed __int64 v15; // x2
  __int64 v16; // x24
  _QWORD *v17; // x25
  _DWORD *v18; // t1
  char *v19; // x8
  char *v20; // x9
  _BYTE *v21; // x22
  signed __int64 v22; // x23
  __int64 v23; // x26
  __int64 v24; // x8
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x27
  char *v27; // x24
  char *v28; // x28
  _QWORD *v29; // x28
  _DWORD **v30; // x8
  _DWORD **v31; // x10
  _DWORD *v32; // x23
  _DWORD *v33; // t1
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x11
  __int64 v37; // x12
  __int64 v38; // x22
  signed __int64 v39; // x2
  __int64 v40; // x24
  _QWORD *v41; // x23
  _DWORD *v42; // t1
  char *v43; // x8
  char *v44; // x9
  _BYTE *v45; // x20
  signed __int64 v46; // x21
  __int64 v47; // x24
  __int64 v48; // x8
  unsigned __int64 v49; // x8
  unsigned __int64 v50; // x25
  char *v51; // x22
  char *v52; // x26
  _QWORD *v53; // x26

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::addObjectToLayer() called while object changes are not allowed!");
  v6 = *(a1 + 536);
  v7 = v6;
  do
  {
    v9 = *v7++;
    v8 = v9;
  }
  while ( *v9 != *(a2 + 84) );
  v11 = *(v8 + 2);
  v10 = *(v8 + 3);
  if ( v11 != v10 )
  {
    v12 = *(v8 + 3);
    while ( v11 != v12 )
    {
      v13 = *(v12 - 8);
      v14 = v12 - 8;
      v12 -= 8;
      if ( v13 == a2 )
      {
        v15 = v10 - v14 - 8;
        v16 = v15 >> 3;
        if ( v10 - v14 != 8 )
          __memmove(v14, (v14 + 8), v15);
        *(v8 + 3) = v14 + 8 * v16;
        v6 = *(a1 + 536);
        goto LABEL_12;
      }
    }
  }
  do
  {
LABEL_12:
    v18 = *v6++;
    v17 = v18;
  }
  while ( *v18 != a3 );
  v20 = v17[3];
  v19 = v17[4];
  if ( v20 != v19 )
  {
    *v20 = a2;
    v17[3] = v20 + 8;
    if ( *(a2 + 264) )
      return;
LABEL_31:
    v30 = *(a1 + 536);
    v31 = v30;
    do
    {
      v33 = *v31++;
      v32 = v33;
    }
    while ( *v33 != *(a2 + 84) );
    v35 = *(v32 + 5);
    v34 = *(v32 + 6);
    if ( v35 != v34 )
    {
      v36 = *(v32 + 6);
      while ( v35 != v36 )
      {
        v37 = *(v36 - 8);
        v38 = v36 - 8;
        v36 -= 8;
        if ( v37 == a2 )
        {
          v39 = v34 - v38 - 8;
          v40 = v39 >> 3;
          if ( v34 - v38 != 8 )
            __memmove(v38, (v38 + 8), v39);
          *(v32 + 6) = v38 + 8 * v40;
          v30 = *(a1 + 536);
          goto LABEL_40;
        }
      }
    }
    do
    {
LABEL_40:
      v42 = *v30++;
      v41 = v42;
    }
    while ( *v42 != a3 );
    v44 = v41[6];
    v43 = v41[7];
    if ( v44 != v43 )
    {
      *v44 = a2;
      v41[6] = v44 + 8;
      return;
    }
    v45 = v41[5];
    v46 = v44 - v45;
    v47 = (v44 - v45) >> 3;
    if ( !((v47 + 1) >> 61) )
    {
      v48 = v43 - v45;
      if ( (v48 >> 3) > 0xFFFFFFFFFFFFFFELL )
      {
        v50 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v49 = v48 >> 2;
        if ( v49 >= v47 + 1 )
          v50 = v49;
        else
          v50 = v47 + 1;
        if ( !v50 )
        {
          v51 = 0;
          goto LABEL_55;
        }
        if ( v50 >> 61 )
          goto LABEL_51;
      }
      v51 = ___Znwm(8 * v50);
LABEL_55:
      v52 = &v51[8 * v47];
      *v52 = a2;
      v53 = v52 + 8;
      if ( v46 >= 1 )
        __memcpy(v51, v45, v46);
      v41[5] = v51;
      v41[6] = v53;
      v41[7] = &v51[8 * v50];
      if ( v45 )
        ___ZdlPv(v45);
      return;
    }
LABEL_51:
    __abort();
  }
  v21 = v17[2];
  v22 = v20 - v21;
  v23 = (v20 - v21) >> 3;
  if ( (v23 + 1) >> 61 )
    goto LABEL_51;
  v24 = v19 - v21;
  if ( (v24 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v26 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_25:
    v27 = ___Znwm(8 * v26);
    goto LABEL_26;
  }
  v25 = v24 >> 2;
  if ( v25 >= v23 + 1 )
    v26 = v25;
  else
    v26 = v23 + 1;
  if ( v26 )
  {
    if ( v26 >> 61 )
      goto LABEL_51;
    goto LABEL_25;
  }
  v27 = 0;
LABEL_26:
  v28 = &v27[8 * v23];
  *v28 = a2;
  v29 = v28 + 8;
  if ( v22 >= 1 )
    __memcpy(v27, v21, v22);
  v17[2] = v27;
  v17[3] = v29;
  v17[4] = &v27[8 * v26];
  if ( v21 )
    ___ZdlPv(v21);
  if ( !*(a2 + 264) )
    goto LABEL_31;
}

//----- (000000000070F594) ----------------------------------------------------
void __fastcall sc3dWorld::removeObjectAttachedToBone(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 i; // x10
  __int64 v7; // x11
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 v10; // x20

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::removeObjectAttachedToBone() called while object changes are not allowed!");
  v5 = *(a1 + 80);
  v4 = *(a1 + 88);
  if ( v5 != v4 )
  {
    for ( i = *(a1 + 88); v5 != i; i -= 8 )
    {
      v7 = *(i - 8);
      v8 = i - 8;
      if ( v7 == a2 )
      {
        v9 = v4 - v8;
        v10 = (v9 - 8) >> 3;
        if ( v9 != 8 )
          __memmove(v8, (v8 + 8), v9 - 8);
        *(a1 + 88) = v8 + 8 * v10;
        return;
      }
    }
  }
}

//----- (000000000072BEFC) ----------------------------------------------------
__int64 __fastcall sc3dWorld::set2DLayerParent(__int64 result, int a2, __int64 a3)
{
  *(*(result + 160) + 8LL * a2) = a3;
  return result;
}

//----- (0000000000738E84) ----------------------------------------------------
__int64 __fastcall sc3dWorld::set2DLayerVisible(__int64 result, int a2, char a3)
{
  __int64 v3; // x8

  v3 = *(*(result + 128) + 8LL * a2);
  if ( v3 )
    *(v3 + 8) = a3 & 1;
  return result;
}

//----- (0000000000765298) ----------------------------------------------------
__int64 __fastcall sc3dWorld::getMovieClipRenderData(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 496);
  if ( !result )
  {
    Debugger::error("Must call sc3dWorld::updateMovieClipRenderData() before calling sc3dWorld::getMovieClipRenderData()");
    return *(a1 + 496);
  }
  return result;
}

//----- (000000000076F7F8) ----------------------------------------------------
void __fastcall sc3dWorld::addObject(__int64 a1, __int64 a2)
{
  char *v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26
  _DWORD **v15; // x9
  _QWORD *v16; // x23
  _DWORD *v17; // t1
  char *v18; // x8
  char *v19; // x9
  _BYTE *v20; // x20
  signed __int64 v21; // x21
  __int64 v22; // x24
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x25
  char *v26; // x22
  char *v27; // x26
  _QWORD *v28; // x26

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::addObject() called while object changes are not allowed!");
  v5 = *(a1 + 16);
  v4 = *(a1 + 24);
  if ( v5 != v4 )
  {
    *v5 = a2;
    *(a1 + 16) = v5 + 8;
    goto LABEL_19;
  }
  v6 = *(a1 + 8);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
    goto LABEL_31;
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_15;
    }
    if ( v11 >> 61 )
      goto LABEL_31;
  }
  v12 = ___Znwm(8 * v11);
LABEL_15:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 8) = v12;
  *(a1 + 16) = v14;
  *(a1 + 24) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_19:
  v15 = *(a1 + 536);
  do
  {
    v17 = *v15++;
    v16 = v17;
  }
  while ( *v17 != *(a2 + 84) );
  v19 = v16[3];
  v18 = v16[4];
  if ( v19 != v18 )
  {
    *v19 = a2;
    v16[3] = v19 + 8;
    return;
  }
  v20 = v16[2];
  v21 = v19 - v20;
  v22 = (v19 - v20) >> 3;
  if ( (v22 + 1) >> 61 )
LABEL_31:
    __abort();
  v23 = v18 - v20;
  if ( (v23 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v25 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v24 = v23 >> 2;
    if ( v24 >= v22 + 1 )
      v25 = v24;
    else
      v25 = v22 + 1;
    if ( !v25 )
    {
      v26 = 0;
      goto LABEL_34;
    }
    if ( v25 >> 61 )
      goto LABEL_31;
  }
  v26 = ___Znwm(8 * v25);
LABEL_34:
  v27 = &v26[8 * v22];
  *v27 = a2;
  v28 = v27 + 8;
  if ( v21 >= 1 )
    __memcpy(v26, v20, v21);
  v16[2] = v26;
  v16[3] = v28;
  v16[4] = &v26[8 * v25];
  if ( v20 )
    ___ZdlPv(v20);
}

//----- (00000000007D82F4) ----------------------------------------------------
void __fastcall sc3dWorld::removeObject(__int64 a1, __int64 a2)
{
  _DWORD **v4; // x9
  _DWORD *v5; // x22
  _DWORD *v6; // t1
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x11
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 i; // x10
  __int64 v17; // x11
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x20

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::removeObject() called while object changes are not allowed!");
  v4 = *(a1 + 536);
  do
  {
    v6 = *v4++;
    v5 = v6;
  }
  while ( *v6 != *(a2 + 84) );
  v8 = *(v5 + 2);
  v7 = *(v5 + 3);
  if ( v8 != v7 )
  {
    v9 = *(v5 + 3);
    while ( v8 != v9 )
    {
      v10 = *(v9 - 8);
      v11 = v9 - 8;
      v9 -= 8;
      if ( v10 == a2 )
      {
        v12 = v7 - v11;
        v13 = (v12 - 8) >> 3;
        if ( v12 != 8 )
          __memmove(v11, (v11 + 8), v12 - 8);
        *(v5 + 3) = v11 + 8 * v13;
        break;
      }
    }
  }
  v15 = *(a1 + 8);
  v14 = *(a1 + 16);
  if ( v15 != v14 )
  {
    for ( i = *(a1 + 16); v15 != i; i -= 8 )
    {
      v17 = *(i - 8);
      v18 = i - 8;
      if ( v17 == a2 )
      {
        v19 = v14 - v18;
        v20 = (v19 - 8) >> 3;
        if ( v19 != 8 )
          __memmove(v18, (v18 + 8), v19 - 8);
        *(a1 + 16) = v18 + 8 * v20;
        return;
      }
    }
  }
}

//----- (00000000007EE0C4) ----------------------------------------------------
__int64 __fastcall sc3dWorld::getScreenToTile(__int64 a1, float *a2, float *a3, float a4, float a5, float a6)
{
  return sc3dWorldCamera::screenToTile(*(a1 + 200), a2, a3, a4, a5, a6);
}

//----- (00000000008623D8) ----------------------------------------------------
void __fastcall sc3dWorld::addObjectWithAnimation(__int64 a1, __int64 a2)
{
  char *v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::addObjectWithAnimation() called while object changes are not allowed!");
  v5 = *(a1 + 64);
  v4 = *(a1 + 72);
  if ( v5 != v4 )
  {
    *v5 = a2;
    *(a1 + 64) = v5 + 8;
    return;
  }
  v6 = *(a1 + 56);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_13:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_16;
    }
    if ( v11 >> 61 )
      goto LABEL_13;
  }
  v12 = ___Znwm(8 * v11);
LABEL_16:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 56) = v12;
  *(a1 + 64) = v14;
  *(a1 + 72) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (0000000000866CF0) ----------------------------------------------------
// Alternative name is '_ZN9sc3dWorldC1Eiii'
void __fastcall sc3dWorld::sc3dWorld(__int64 a1, __int16 a2, int a3, unsigned int a4)
{
  _QWORD *v8; // x24
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x24
  __int64 v12; // x8
  unsigned __int64 v13; // x9
  __int64 v14; // x24
  __int64 v15; // x25
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x20

  *(a1 + 168) = 0;
  *(a1 + 176) = 0;
  *a1 = off_D24F60;
  *(a1 + 160) = 0;
  v8 = (a1 + 160);
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 136) = 0u;
  xMatrix44::xMatrix44((a1 + 208));
  xMatrix44::xMatrix44((a1 + 272));
  xMatrix44::xMatrix44((a1 + 344));
  xMatrix44::xMatrix44((a1 + 408));
  *(a1 + 200) = 0;
  *(a1 + 528) = 0u;
  *(a1 + 544) = 0u;
  *(a1 + 512) = 0u;
  *(a1 + 184) = 0;
  *(a1 + 208) = ZN9xMatrix448identityE;
  *(a1 + 224) = xmmword_BA4EC4;
  *(a1 + 240) = xmmword_BA4ED4;
  *(a1 + 256) = xmmword_BA4EE4;
  *(a1 + 304) = xmmword_BA4ED4;
  *(a1 + 320) = xmmword_BA4EE4;
  *(a1 + 272) = ZN9xMatrix448identityE;
  *(a1 + 288) = xmmword_BA4EC4;
  v9 = *(a1 + 8);
  *(a1 + 136) = *(a1 + 128);
  *(a1 + 168) = *v8;
  v10 = *(a1 + 32);
  *(a1 + 16) = v9;
  *(a1 + 40) = v10;
  *(a1 + 340) = 0;
  *(a1 + 376) = xmmword_BA4ED4;
  *(a1 + 392) = xmmword_BA4EE4;
  *(a1 + 344) = ZN9xMatrix448identityE;
  *(a1 + 360) = xmmword_BA4EC4;
  *(a1 + 408) = ZN9xMatrix448identityE;
  *(a1 + 424) = xmmword_BA4EC4;
  *(a1 + 440) = xmmword_BA4ED4;
  *(a1 + 456) = xmmword_BA4EE4;
  *(a1 + 472) = 0;
  *(a1 + 480) = 0;
  *(a1 + 488) = 1;
  *(a1 + 496) = 0;
  *(a1 + 192) = 0;
  *(a1 + 504) = 0;
  *(a1 + 560) = 0;
  *(a1 + 564) = 0;
  *(a1 + 152) = a4;
  if ( a3 )
    std::vector<Sprite *>::__append(v8, a3);
  v11 = ___Znwm(0x3E8u);
  sc3dWorldSprite::sc3dWorldSprite(v11, a1, a2);
  *(a1 + 184) = v11;
  *(v11 + 64) = 1;
  v12 = *(a1 + 128);
  v13 = (*(a1 + 136) - v12) >> 3;
  if ( v13 >= a3 )
  {
    if ( v13 > a3 )
      *(a1 + 136) = v12 + 8LL * a3;
    if ( a3 < 1 )
      goto LABEL_14;
  }
  else
  {
    std::vector<Sprite *>::__append(a1 + 128, a3 - v13);
    if ( a3 < 1 )
      goto LABEL_14;
  }
  v14 = 0;
  v15 = a3;
  if ( a4 )
    goto LABEL_13;
LABEL_10:
  *(*(a1 + 128) + 8LL * a4) = *(a1 + 184);
  while ( v15 != ++v14 )
  {
    if ( a4 == v14 )
      goto LABEL_10;
LABEL_13:
    v16 = ___Znwm(0x60u);
    Sprite::Sprite(v16, a2);
    *(*(a1 + 128) + 8 * v14) = v16;
  }
LABEL_14:
  v17 = ___Znwm(0xE8u);
  *v17 = off_D778D8;
  xMatrix44::xMatrix44((v17 + 8));
  xMatrix44::xMatrix44((v17 + 72));
  xMatrix44::xMatrix44((v17 + 136));
  *(v17 + 56) = xmmword_BA4EE4;
  *(v17 + 40) = xmmword_BA4ED4;
  *(v17 + 24) = xmmword_BA4EC4;
  *(v17 + 8) = ZN9xMatrix448identityE;
  *(v17 + 120) = xmmword_BA4EE4;
  *(v17 + 104) = xmmword_BA4ED4;
  *(v17 + 88) = xmmword_BA4EC4;
  *(v17 + 72) = ZN9xMatrix448identityE;
  *(v17 + 184) = xmmword_BA4EE4;
  *(v17 + 168) = xmmword_BA4ED4;
  *(v17 + 152) = xmmword_BA4EC4;
  *(v17 + 136) = ZN9xMatrix448identityE;
  *(v17 + 208) = 0;
  *(v17 + 216) = 0;
  *(v17 + 200) = 0;
  *(v17 + 224) = -1;
  *(a1 + 472) = v17;
  v18 = ___Znwm(0xE8u);
  *v18 = off_D778D8;
  xMatrix44::xMatrix44((v18 + 8));
  xMatrix44::xMatrix44((v18 + 72));
  xMatrix44::xMatrix44((v18 + 136));
  *(v18 + 40) = xmmword_BA4ED4;
  *(v18 + 8) = ZN9xMatrix448identityE;
  *(v18 + 104) = xmmword_BA4ED4;
  *(v18 + 72) = ZN9xMatrix448identityE;
  *(v18 + 168) = xmmword_BA4ED4;
  *(v18 + 136) = ZN9xMatrix448identityE;
  *(v18 + 56) = xmmword_BA4EE4;
  *(v18 + 24) = xmmword_BA4EC4;
  *(v18 + 120) = xmmword_BA4EE4;
  *(v18 + 88) = xmmword_BA4EC4;
  *(v18 + 184) = xmmword_BA4EE4;
  *(v18 + 152) = xmmword_BA4EC4;
  *(v18 + 208) = 0;
  *(v18 + 216) = 0;
  *(v18 + 200) = 0;
  *(v18 + 224) = -1;
  *(a1 + 480) = v18;
  sc3dWorld::configureWorldLayer(a1, 0, 0, 3, 0, 0, 0.0, 1.0);
  sc3dWorld::configureWorldLayer(a1, 0, 1, 3, 0, 0, 0.0, 1.0);
  sc3dWorld::configureEffectLayer(a1, 0, 0, 0, -1, 0, 0.0, 1.0);
  sc3dWorld::initLayers(a1);
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D24F60: using guessed type void (__fastcall *off_D24F60[2])(sc3dWorld *__hidden this);
// D778D8: using guessed type void (__fastcall *off_D778D8[2])(SceneUniforms *__hidden this);

//----- (00000000008722FC) ----------------------------------------------------
__int64 __fastcall sc3dWorld::initMovieClipRenderData(__int64 a1)
{
  void *v1; // x20
  __int64 v3; // x20
  __int64 result; // x0

  v1 = *(a1 + 496);
  if ( v1 )
  {
    wendelstein::MovieClipRendererData::~MovieClipRendererData(*(a1 + 496));
    ___ZdlPv(v1);
    *(a1 + 496) = 0;
  }
  v3 = ___Znwm(0x160u);
  result = wendelstein::MovieClipRendererData::MovieClipRendererData(v3, *(a1 + 560) + 1);
  *(a1 + 496) = v3;
  return result;
}

//----- (000000000088A1C8) ----------------------------------------------------
void __fastcall sc3dWorld::drawHierarchic(
        __int64 a1,
        __int64 a2,
        float *a3,
        float *a4,
        __int64 a5,
        unsigned __int8 *a6,
        _BYTE **a7)
{
  __int64 v7; // x26
  __int64 v15; // x27
  int v16; // w8
  __int128 *v17; // x9
  __int128 v18; // q1
  __int128 v19; // q2
  __int128 v20; // q3
  __int128 v21; // q1
  __int128 v22; // q2
  __int128 v23; // q3
  unsigned int v24; // w10
  unsigned int v25; // w9
  unsigned int v26; // w8
  char v27; // w0
  char *v28; // x8
  char *v29; // x9
  _BYTE *v30; // x11
  signed __int64 v31; // x2
  __int64 v32; // x12
  unsigned __int64 v33; // x9
  __int64 v34; // x8
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x27
  _BYTE *v37; // x26
  char *v38; // x0
  char *v39; // x28
  char *v40; // x26
  char *v41; // x8
  _QWORD *v42; // x26
  _BYTE *v43; // x27
  __int64 *v44; // x25
  __int64 *v45; // x26
  __int64 v46; // t1
  int v47; // [xsp+8h] [xbp-E8h]
  __int64 v48; // [xsp+8h] [xbp-E8h]
  __int128 *v49; // [xsp+10h] [xbp-E0h]
  signed __int64 v50; // [xsp+10h] [xbp-E0h]
  char *v51; // [xsp+10h] [xbp-E0h]
  _BYTE v52[8]; // [xsp+18h] [xbp-D8h] BYREF
  float32x4_t v53[4]; // [xsp+20h] [xbp-D0h] BYREF
  float32x4_t v54[4]; // [xsp+60h] [xbp-90h] BYREF

  if ( !*(a2 + 90) )
    return;
  v7 = *(a2 + 152);
  if ( v7 )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    v15 = *(a1 + 472);
    v16 = *(v15 + 224);
    if ( *(a2 + 248) != 0.0 || *(a2 + 252) != 0.0 || *(a2 + 256) != 0.0 )
    {
      v17 = (v15 + 136);
      v15 = *(v7 + 200);
      v49 = v17;
      v47 = v16;
      xMatrix44::xMatrix44(v54);
      xMatrix44::createTranslation((a2 + 248), v53);
      xMatrix44::multiply(v53, a4, v54);
      xMatrix44::multiply(v54, a3, (v15 + 8));
      v18 = *(a3 + 2);
      v20 = *a3;
      v19 = *(a3 + 1);
      *(v15 + 120) = *(a3 + 3);
      *(v15 + 104) = v18;
      *(v15 + 88) = v19;
      *(v15 + 72) = v20;
      v21 = v49[2];
      v23 = *v49;
      v22 = v49[1];
      *(v15 + 184) = v49[3];
      *(v15 + 168) = v21;
      *(v15 + 152) = v22;
      *(v15 + 136) = v23;
      *(v15 + 224) = v47;
    }
    v52[0] = *a6 * *(v7 + 9) / 0xFF;
    v52[1] = a6[1] * *(v7 + 10) / 0xFF;
    v52[2] = a6[2] * *(v7 + 11) / 0xFF;
    v52[3] = a6[3] * *(v7 + 12) / 0xFF;
    v24 = a6[4] + *(v7 + 13);
    v25 = a6[5] + *(v7 + 14);
    v26 = a6[6] + *(v7 + 15);
    if ( v25 + v24 + v26 )
    {
      if ( v24 >= 0xFF )
        LOBYTE(v24) = -1;
      if ( v25 >= 0xFF )
        LOBYTE(v25) = -1;
      if ( v26 >= 0xFF )
        LOBYTE(v26) = -1;
    }
    v52[4] = v24;
    v52[5] = v25;
    v52[6] = v26;
    v27 = (*(*v7 + 312LL))(v7, a5, v15, v52);
    if ( a7 )
    {
      if ( (v27 & 1) != 0 )
      {
        v29 = a7[1];
        v28 = a7[2];
        if ( v29 != v28 )
        {
          *v29 = a2;
          a7[1] = v29 + 8;
          goto LABEL_34;
        }
        v30 = *a7;
        v31 = v29 - *a7;
        v32 = v31 >> 3;
        v33 = (v31 >> 3) + 1;
        if ( v33 >> 61 )
LABEL_27:
          __abort();
        v34 = v28 - v30;
        if ( (v34 >> 3) > 0xFFFFFFFFFFFFFFELL )
        {
          v48 = v31 >> 3;
          v50 = v31;
          v37 = *a7;
          v36 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v35 = v34 >> 2;
          if ( v35 >= v33 )
            v36 = v35;
          else
            v36 = (v31 >> 3) + 1;
          if ( !v36 )
          {
            v39 = 0;
            goto LABEL_30;
          }
          v37 = *a7;
          v48 = v31 >> 3;
          v50 = v31;
          if ( v36 >> 61 )
            goto LABEL_27;
        }
        v38 = ___Znwm(8 * v36);
        v32 = v48;
        v31 = v50;
        v39 = v38;
        v30 = v37;
LABEL_30:
        v40 = &v39[8 * v32];
        v41 = &v39[8 * v36];
        *v40 = a2;
        v42 = v40 + 8;
        if ( v31 >= 1 )
        {
          v43 = v30;
          v51 = v41;
          __memcpy(v39, v30, v31);
          v41 = v51;
          v30 = v43;
        }
        *a7 = v39;
        a7[1] = v42;
        a7[2] = v41;
        if ( v30 )
          ___ZdlPv(v30);
      }
    }
  }
LABEL_34:
  v45 = *(a2 + 280);
  v44 = *(a2 + 288);
  while ( v44 != v45 )
  {
    v46 = *v45++;
    sc3dWorld::drawHierarchic(a1, v46, a3, a4, a5, a6, a7);
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000008BB3FC) ----------------------------------------------------
void __fastcall sc3dWorld::addToParent(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 v6; // x21
  __int64 v7; // x1

  v2 = *(a1 + 128);
  v3 = *(a1 + 136);
  if ( v3 != v2 )
  {
    v6 = 0;
    v7 = *v2;
    if ( *v2 )
      goto LABEL_5;
    while ( ++v6 < (v3 - v2) )
    {
      v7 = v2[v6];
      if ( v7 )
      {
LABEL_5:
        Sprite::addChild(a2, v7);
        v2 = *(a1 + 128);
        v3 = *(a1 + 136);
      }
    }
  }
}

//----- (00000000008C898C) ----------------------------------------------------
void __fastcall sc3dWorld::addObjectAtRoot(__int64 a1, __int64 a2)
{
  char *v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26
  _DWORD **v15; // x9
  _QWORD *v16; // x23
  _DWORD *v17; // t1
  char *v18; // x8
  char *v19; // x9
  _BYTE *v20; // x20
  signed __int64 v21; // x21
  __int64 v22; // x24
  __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x25
  char *v26; // x22
  char *v27; // x26
  _QWORD *v28; // x26

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::addObjectAtRoot() called while object changes are not allowed!");
  v5 = *(a1 + 112);
  v4 = *(a1 + 120);
  if ( v5 != v4 )
  {
    *v5 = a2;
    *(a1 + 112) = v5 + 8;
    goto LABEL_19;
  }
  v6 = *(a1 + 104);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
    goto LABEL_31;
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_15;
    }
    if ( v11 >> 61 )
      goto LABEL_31;
  }
  v12 = ___Znwm(8 * v11);
LABEL_15:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 104) = v12;
  *(a1 + 112) = v14;
  *(a1 + 120) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
LABEL_19:
  v15 = *(a1 + 536);
  do
  {
    v17 = *v15++;
    v16 = v17;
  }
  while ( *v17 != *(a2 + 84) );
  v19 = v16[6];
  v18 = v16[7];
  if ( v19 != v18 )
  {
    *v19 = a2;
    v16[6] = v19 + 8;
    return;
  }
  v20 = v16[5];
  v21 = v19 - v20;
  v22 = (v19 - v20) >> 3;
  if ( (v22 + 1) >> 61 )
LABEL_31:
    __abort();
  v23 = v18 - v20;
  if ( (v23 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v25 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v24 = v23 >> 2;
    if ( v24 >= v22 + 1 )
      v25 = v24;
    else
      v25 = v22 + 1;
    if ( !v25 )
    {
      v26 = 0;
      goto LABEL_34;
    }
    if ( v25 >> 61 )
      goto LABEL_31;
  }
  v26 = ___Znwm(8 * v25);
LABEL_34:
  v27 = &v26[8 * v22];
  *v27 = a2;
  v28 = v27 + 8;
  if ( v21 >= 1 )
    __memcpy(v26, v20, v21);
  v16[5] = v26;
  v16[6] = v28;
  v16[7] = &v26[8 * v25];
  if ( v20 )
    ___ZdlPv(v20);
}

//----- (00000000008D1834) ----------------------------------------------------
float __fastcall sc3dWorld::getTileToScreen(__int64 a1, long double a2, float a3, float a4)
{
  __int64 v5; // [xsp+8h] [xbp-8h] BYREF

  v5 = 0;
  sc3dWorldCamera::tileToScreen(*(a1 + 200), &v5, &v5 + 1, a2, a3, a4);
  return *&v5;
}

//----- (000000000090F3DC) ----------------------------------------------------
void __fastcall sc3dWorld::configureWorldLayer(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        int a5,
        __int128 *a6,
        float a7,
        float a8)
{
  char v16; // w26
  char v17; // w27
  __int64 v18; // x8
  __int64 v19; // x9
  void *v20; // x23
  signed __int64 v21; // x2
  __int64 v22; // x28
  __int64 v23; // x9
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x24
  char *v26; // x0
  char *v27; // x25
  char *v28; // x8
  char *v29; // x21
  size_t v30; // [xsp+8h] [xbp-88h]
  __int128 v31; // [xsp+10h] [xbp-80h]
  __int128 v32; // [xsp+20h] [xbp-70h]

  if ( *(a1 + 564) )
    Debugger::error("Cannot configure while layers not reset!");
  v16 = a3 & 1;
  if ( a6 )
  {
    v17 = 1;
    v31 = *a6;
    v32 = a6[1];
  }
  else
  {
    v17 = 0;
  }
  v18 = *(a1 + 520);
  v19 = *(a1 + 528);
  if ( v18 != v19 )
  {
    *v18 = a2;
    *(v18 + 4) = 0;
    *(v18 + 10) = v16;
    *(v18 + 11) = v17;
    *(v18 + 16) = a4;
    *(v18 + 20) = a5;
    *(v18 + 24) = a7;
    *(v18 + 28) = a8;
    *(v18 + 8) = 256;
    *(v18 + 12) = -1;
    *(v18 + 32) = v31;
    *(v18 + 48) = v32;
    *(a1 + 520) = v18 + 64;
    return;
  }
  v20 = *(a1 + 512);
  v21 = v18 - v20;
  v22 = (v18 - v20) >> 6;
  if ( (v22 + 1) >> 58 )
LABEL_15:
    __abort();
  v23 = v19 - v20;
  if ( (v23 >> 6) > 0x1FFFFFFFFFFFFFELL )
  {
    v30 = v18 - v20;
    v25 = 0x3FFFFFFFFFFFFFFLL;
  }
  else
  {
    v24 = v23 >> 5;
    if ( v24 >= v22 + 1 )
      v25 = v24;
    else
      v25 = v22 + 1;
    if ( !v25 )
    {
      v27 = 0;
      goto LABEL_18;
    }
    v30 = v18 - v20;
    if ( v25 >> 58 )
      goto LABEL_15;
  }
  v26 = ___Znwm(v25 << 6);
  v21 = v30;
  v27 = v26;
LABEL_18:
  v28 = &v27[64 * v22];
  *(v28 + 4) = 256;
  *v28 = a2;
  *(v28 + 1) = 0;
  v28[10] = v16;
  v28[11] = v17;
  *(v28 + 3) = -1;
  *(v28 + 4) = a4;
  *(v28 + 5) = a5;
  *(v28 + 6) = a7;
  *(v28 + 7) = a8;
  v29 = v28 + 64;
  *(v28 + 2) = v31;
  *(v28 + 3) = v32;
  if ( v21 >= 1 )
    __memcpy(v27, v20, v21);
  *(a1 + 512) = v27;
  *(a1 + 520) = v29;
  *(a1 + 528) = &v27[64 * v25];
  if ( v20 )
    ___ZdlPv(v20);
}
// 90F48C: variable 'v31' is possibly undefined
// 90F48C: variable 'v32' is possibly undefined

//----- (0000000000911300) ----------------------------------------------------
__int64 __fastcall sc3dWorld::getCamera(__int64 a1)
{
  return *(a1 + 200);
}

//----- (00000000009308D8) ----------------------------------------------------
__int64 __fastcall sc3dWorld::setVisible(__int64 result, char a2)
{
  *(*(result + 184) + 8LL) = a2 & 1;
  return result;
}

//----- (0000000000948FB0) ----------------------------------------------------
bool __fastcall sc3dWorld::renderGeometryPseudo3D(
        float32x4_t *a1,
        __int64 *a2,
        __int64 *a3,
        float *a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int a7,
        float a8)
{
  return sc3dWorld::renderGeometryPseudo3D(a1, -1431655765 * ((a2[1] - *a2) >> 2), *a2, *a3, a4, a5, a6, a7, a8);
}

//----- (000000000095A094) ----------------------------------------------------
void __fastcall sc3dWorld::addObjectAttachedToBone(__int64 a1, __int64 a2)
{
  char *v4; // x8
  char *v5; // x9
  _BYTE *v6; // x21
  signed __int64 v7; // x22
  __int64 v8; // x24
  __int64 v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int64 v11; // x25
  char *v12; // x23
  char *v13; // x26
  _QWORD *v14; // x26

  if ( !*(a1 + 488) )
    Debugger::error("sc3dWorld::addObjectAttachedToBone() called while object changes are not allowed!");
  v5 = *(a1 + 88);
  v4 = *(a1 + 96);
  if ( v5 != v4 )
  {
    *v5 = a2;
    *(a1 + 88) = v5 + 8;
    return;
  }
  v6 = *(a1 + 80);
  v7 = v5 - v6;
  v8 = (v5 - v6) >> 3;
  if ( (v8 + 1) >> 61 )
LABEL_13:
    __abort();
  v9 = v4 - v6;
  if ( (v9 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v10 = v9 >> 2;
    if ( v10 >= v8 + 1 )
      v11 = v10;
    else
      v11 = v8 + 1;
    if ( !v11 )
    {
      v12 = 0;
      goto LABEL_16;
    }
    if ( v11 >> 61 )
      goto LABEL_13;
  }
  v12 = ___Znwm(8 * v11);
LABEL_16:
  v13 = &v12[8 * v8];
  *v13 = a2;
  v14 = v13 + 8;
  if ( v7 >= 1 )
    __memcpy(v12, v6, v7);
  *(a1 + 80) = v12;
  *(a1 + 88) = v14;
  *(a1 + 96) = &v12[8 * v11];
  if ( v6 )
    ___ZdlPv(v6);
}

//----- (0000000000965C74) ----------------------------------------------------
bool __fastcall sc3dWorld::getTileToScreen(__int64 a1, float *a2, float *a3, long double a4, float a5, float a6)
{
  return sc3dWorldCamera::tileToScreen(*(a1 + 200), a2, a3, a4, a5, a6);
}

//----- (0000000000976638) ----------------------------------------------------
__int64 __fastcall sc3dWorld::removeFromParent(__int64 result)
{
  __int64 *v1; // x8
  __int64 *v2; // x9
  __int64 v3; // x19
  __int64 v4; // x20

  v1 = *(result + 128);
  v2 = *(result + 136);
  if ( v2 != v1 )
  {
    v3 = result;
    v4 = 0;
    result = *v1;
    if ( *v1 )
      goto LABEL_5;
    while ( ++v4 < (v2 - v1) )
    {
      result = v1[v4];
      if ( result )
      {
LABEL_5:
        result = DisplayObject::removeFromParent(result);
        v1 = *(v3 + 128);
        v2 = *(v3 + 136);
      }
    }
  }
  return result;
}
