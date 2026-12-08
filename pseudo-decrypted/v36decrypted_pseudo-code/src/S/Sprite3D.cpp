//
// Group: Sprite3D
// Total functions: 41
//

//----- (0000000000218DE4) ----------------------------------------------------
__int64 __fastcall Sprite3D::collisionTest(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = 0;
  return (*(*a1 + 296LL))(a1, a2, a3, &v4) & 1;
}

//----- (000000000023FC4C) ----------------------------------------------------
__int64 __fastcall Sprite3D::renderScene(__int64 a1, char **a2, __int64 a3, unsigned __int8 *a4)
{
  _QWORD *v4; // x23
  int MeshCount; // w0
  __int64 v8; // x19
  __int64 v9; // x24
  int v10; // w28
  __int64 v11; // x20
  __int64 v12; // x26
  float *v13; // x27
  __int64 v14; // x0
  __int64 Mesh; // x25

  v4 = (a1 + 104);
  MeshCount = Scene::getMeshCount((a1 + 104));
  if ( MeshCount < 1 )
  {
    LOBYTE(v10) = 0;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = MeshCount;
    do
    {
      if ( (Scene::getMeshVisibility(v4, v9) & 1) != 0 )
      {
        Mesh = Scene::getMesh(v4, v9);
        if ( v9 < *(a1 + 240) )
          v12 = *(*(a1 + 232) + 8 * v9);
        else
          v12 = 0;
        v13 = (*(a1 + 208) + v8);
        v14 = (*(*a1 + 304LL))(a1, v9);
        v10 |= RenderQueue::renderMesh(a2, Mesh, v12, a3, v13, a4, v14, 1, 0);
      }
      ++v9;
      v8 += 64;
    }
    while ( v11 != v9 );
  }
  return v10 & 1;
}

//----- (000000000025B7C4) ----------------------------------------------------
__int64 __fastcall Sprite3D::resume(__int64 result)
{
  *(result + 273) = 1;
  return result;
}

//----- (00000000002661CC) ----------------------------------------------------
__int64 __fastcall Sprite3D::createDynamicMeshes(__int64 a1, _QWORD *a2)
{
  void **v3; // x0
  int v5; // w8
  __int64 v6; // x22
  void *v7; // x21
  int MeshCount; // w0
  int v9; // w22
  __int64 v10; // x0
  __int64 result; // x0
  __int64 v12; // x22
  int *Mesh; // x23
  __int64 MeshGeometry; // x0

  v3 = *(a1 + 232);
  if ( v3 )
  {
    v5 = *(a1 + 240);
    if ( v5 < 1 )
      goto LABEL_8;
    v6 = 0;
    v7 = *v3;
    if ( *v3 )
      goto LABEL_6;
    while ( ++v6 < v5 )
    {
      v7 = v3[v6];
      if ( v7 )
      {
LABEL_6:
        DynamicMesh::~DynamicMesh(v7);
        ___ZdlPv(v7);
        v3 = *(a1 + 232);
        v5 = *(a1 + 240);
      }
    }
    if ( v3 )
LABEL_8:
      ___ZdaPv(v3);
  }
  MeshCount = Scene::getMeshCount((a1 + 104));
  v9 = MeshCount;
  *(a1 + 240) = MeshCount;
  if ( MeshCount >> 61 )
    v10 = -1;
  else
    v10 = 8LL * MeshCount;
  result = ___Znam(v10);
  *(a1 + 232) = result;
  if ( v9 >= 1 )
  {
    v12 = 0;
    do
    {
      Mesh = Scene::getMesh((a1 + 104), v12);
      MeshGeometry = Scene::getMeshGeometry((a1 + 104), v12);
      result = Mesh::createDynamicMesh(Mesh, a2, MeshGeometry);
      *(*(a1 + 232) + 8 * v12++) = result;
    }
    while ( v12 < *(a1 + 240) );
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000002A885C) ----------------------------------------------------
__int64 __fastcall Sprite3D::pause(__int64 result)
{
  *(result + 273) = 0;
  return result;
}

//----- (00000000002BB8F4) ----------------------------------------------------
__int64 __fastcall Sprite3D::addProjectedBounds(_QWORD *a1, float *a2)
{
  _QWORD *v2; // x21
  __int64 result; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x24
  __int64 Mesh; // x0
  int v10; // w8
  __int64 v11; // x8
  int v12; // w9
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9
  int v16; // w10
  __int64 v17; // x9
  float32x4_t v18[4]; // [xsp+0h] [xbp-A0h] BYREF
  __int64 v19; // [xsp+40h] [xbp-60h] BYREF
  int v20; // [xsp+48h] [xbp-58h]
  __int64 v21; // [xsp+50h] [xbp-50h] BYREF
  int v22; // [xsp+58h] [xbp-48h]

  v2 = a1 + 13;
  result = Scene::getMeshCount(a1 + 13);
  if ( result >= 1 )
  {
    v6 = 0;
    v7 = 0;
    v8 = result;
    do
    {
      result = Scene::getMeshVisibility(v2, v7);
      if ( (result & 1) != 0 )
      {
        v21 = 0;
        v22 = 0;
        v19 = 0;
        v20 = 0;
        v14 = a1[29];
        if ( v14 && (v15 = *(v14 + 8 * v7)) != 0 )
        {
          v16 = *(v15 + 24);
          v17 = *(v15 + 16);
          v22 = v16;
          v21 = v17;
          v11 = *(v14 + 8 * v7) + 28LL;
        }
        else
        {
          Mesh = Scene::getMesh(v2, v7);
          v10 = *(Mesh + 564);
          v21 = *(Mesh + 556);
          v22 = v10;
          v11 = Mesh + 568;
        }
        v12 = *(v11 + 8);
        v13 = *v11;
        v20 = v12;
        v19 = v13;
        xMatrix44::xMatrix44(v18);
        xMatrix44::multiply((a1[25] + 8LL), (a1[26] + v6), v18);
        transformAabb(&v21, &v19, v18);
        Rect::addPoint(a2, *&v21, *(&v21 + 1));
        result = Rect::addPoint(a2, *&v19, *(&v19 + 1));
      }
      ++v7;
      v6 += 64;
    }
    while ( v8 != v7 );
  }
  return result;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000002CF658) ----------------------------------------------------
__int64 __fastcall Sprite3D::setUpdateMovieClipTextures(__int64 result, char a2)
{
  *(result + 274) = a2 & 1;
  return result;
}

//----- (0000000000328F30) ----------------------------------------------------
__int64 __fastcall Sprite3D::setLooping(__int64 result, char a2)
{
  *(result + 272) = a2 & 1;
  return result;
}

//----- (0000000000363310) ----------------------------------------------------
void __fastcall Sprite3D::setViewportBounds(__int64 a1, float *a2)
{
  void *v4; // x19
  __int64 v5; // x19
  float v6; // w8
  int v7; // w9
  int v8; // w10
  int v9; // w11

  if ( a2 && a2[2] >= *a2 && a2[3] >= a2[1] )
  {
    v5 = *(a1 + 216);
    if ( v5 )
    {
      v6 = *a2;
      v7 = *(a2 + 2);
      v8 = *(a2 + 1);
      v9 = *(a2 + 3);
    }
    else
    {
      v5 = ___Znwm(0x10u);
      Rect::Rect(v5);
      *(a1 + 216) = v5;
      v6 = *a2;
      v8 = *(a2 + 1);
      v7 = *(a2 + 2);
      v9 = *(a2 + 3);
    }
    *v5 = v6;
    *(v5 + 4) = v8;
    *(v5 + 8) = v7;
    *(v5 + 12) = v9;
  }
  else
  {
    v4 = *(a1 + 216);
    if ( v4 )
    {
      Rect::~Rect(*(a1 + 216));
      ___ZdlPv(v4);
    }
    *(a1 + 216) = 0;
  }
}

//----- (0000000000391328) ----------------------------------------------------
__int64 __fastcall Sprite3D::getUniforms(__int64 a1, int a2)
{
  return *(a1 + 208) + (a2 << 6);
}

//----- (00000000003F510C) ----------------------------------------------------
void __fastcall Sprite3D::createFromFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        char a5,
        long double a6,
        double a7,
        long double a8)
{
  __int64 v8; // x19
  long double Uniforms; // q0
  long double v12; // q2
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x10
  _QWORD *Skeleton; // x0
  __int64 v17; // x21
  int v18; // s1

  v8 = a1 + 104;
  *(a1 + 96) = a2;
  Scene::createFromSCWFile(a1 + 104, a2, a3, a4, a6, a7, a8);
  Uniforms = Sprite3D::createUniforms(a1);
  v13 = *(a1 + 96);
  v14 = *(v13 + 116);
  if ( v14 >= 1 )
  {
    v15 = 0;
    while ( *(*(*(v13 + 104) + 8 * v15) + 140LL) < 1 )
    {
      if ( ++v15 >= v14 )
        goto LABEL_9;
    }
    Skeleton = SCWFile::createSkeleton(v13);
    *(a1 + 224) = Skeleton;
    if ( (a5 & 1) != 0 )
      Sprite3D::createDynamicMeshes(a1, Skeleton);
    v17 = ___Znwm(0x90u);
    Animation::Animation(v17, *(a1 + 224), *(a1 + 96), 0, -1.0, -1.0);
    v13 = *(a1 + 96);
    *(a1 + 248) = v17;
  }
LABEL_9:
  if ( *(v13 + 100) >= 1 )
    *(a1 + 256) = 0;
  *(a1 + 260) = *(v13 + 20);
  *&Uniforms = *(v13 + 24);
  *(a1 + 264) = LODWORD(Uniforms);
  v18 = *(v13 + 28);
  *(a1 + 272) = 1;
  *(a1 + 276) = LODWORD(Uniforms);
  *(a1 + 280) = LODWORD(Uniforms);
  *&v12 = v18;
  *(a1 + 268) = v18;
  *(a1 + 284) = v18;
  Scene::setFrame(v8, Uniforms, Uniforms, v12);
}
// 3F5214: variable 'Uniforms' is possibly undefined
// 3F5214: variable 'v12' is possibly undefined

//----- (00000000003F738C) ----------------------------------------------------
// Alternative name is '_ZN8Sprite3DC1ERK6StringPK13DisplayObjectPN5Scene14InstanceFilterEPK14LogicArrayListIS0_E'
void __fastcall Sprite3D::Sprite3D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **a5)
{
  __int64 v10; // x24

  v10 = a1 + 260;
  Sprite::Sprite(a1, 0xFFFF);
  *a1 = off_D72DF0;
  Scene::Scene(a1 + 104);
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 256) = -1;
  *(a1 + 96) = 0;
  *(a1 + 248) = 0;
  *(a1 + 240) = 0;
  *v10 = 1065353216;
  *(a1 + 272) = 257;
  *(a1 + 268) = 0;
  *(a1 + 274) = 1;
  *(a1 + 280) = 0;
  *(v10 + 16) = 0;
  Sprite3D::createFromFile(a1, a2, a4, a5, 1);
  if ( a3 )
    Sprite3D::setViewport(a1, a3);
}
// D72DF0: using guessed type void (__fastcall *off_D72DF0[2])(Sprite3D *__hidden this);

//----- (0000000000408288) ----------------------------------------------------
__int64 __fastcall Sprite3D::stop(__int64 result)
{
  int v1; // w8

  v1 = *(result + 264);
  *(result + 273) = 0;
  *(result + 276) = v1;
  return result;
}

//----- (000000000040AC04) ----------------------------------------------------
__int64 __fastcall Sprite3D::getDynamicMesh(__int64 a1, int a2)
{
  if ( *(a1 + 240) <= a2 )
    return 0;
  else
    return *(*(a1 + 232) + 8LL * a2);
}

//----- (000000000040C5A4) ----------------------------------------------------
__int64 __fastcall Sprite3D::updateUniforms(_QWORD *a1, float *a2, float32x4_t *a3, int a4)
{
  __int64 v7; // x8
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3
  __int64 result; // x0
  __int64 v12; // x22
  __int64 v13; // x21
  _OWORD *Transformation; // x0
  __int128 v15; // q1
  __int128 v16; // q2
  __int128 v17; // q3
  _OWORD *v18; // x8

  xMatrix44::multiply(a3, a2, (a1[25] + 8LL));
  v7 = a1[25];
  v8 = *(a2 + 2);
  v10 = *a2;
  v9 = *(a2 + 1);
  *(v7 + 120) = *(a2 + 3);
  *(v7 + 104) = v8;
  *(v7 + 88) = v9;
  *(v7 + 72) = v10;
  if ( (a4 & 0x80000000) == 0 )
    *(a1[25] + 224LL) = a4;
  result = Scene::getMeshCount(a1 + 13);
  if ( result >= 1 )
  {
    v12 = 0;
    v13 = 0;
    do
    {
      if ( (Scene::getMeshVisibility(a1 + 13, v13) & 1) != 0 )
      {
        Transformation = Scene::getTransformation(a1 + 13, v13);
        v15 = Transformation[1];
        v16 = Transformation[2];
        v17 = Transformation[3];
        v18 = (a1[26] + v12);
        *v18 = *Transformation;
        v18[1] = v15;
        v18[2] = v16;
        v18[3] = v17;
      }
      ++v13;
      result = Scene::getMeshCount(a1 + 13);
      v12 += 64;
    }
    while ( v13 < result );
  }
  return result;
}

//----- (000000000040FA24) ----------------------------------------------------
__int64 __fastcall Sprite3D::setAnimation(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 248);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 248) = a2;
  return result;
}

//----- (00000000004678F8) ----------------------------------------------------
void __fastcall Sprite3D::createFromFile(__int64 a1, __int64 a2, __int64 a3, void **a4, char a5)
{
  const char *v10; // x8
  const char *v11; // x23
  const char *v12; // t1
  const char *v13; // x0
  __int64 SC3D; // x0
  long double v15; // q0
  double v16; // d1
  long double v17; // q2
  _QWORD v18[5]; // [xsp+8h] [xbp-58h] BYREF

  if ( *a2 )
  {
    if ( !ResourceManager::isResourceLoadingOrLoaded(a2) )
    {
      ResourceListener::ResourceListener(v18);
      ResourceListener::addFile(v18, a2, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      ResourceListener::startLoading(v18);
      ResourceManager::loadQueuedResources();
      ResourceListener::~ResourceListener(v18);
    }
    v12 = *(a2 + 8);
    v11 = (a2 + 8);
    v10 = v12;
    if ( *(v11 - 1) >= 8 )
      v13 = v10;
    else
      v13 = v11;
    SC3D = ResourceManager::getSC3D(v13);
    Sprite3D::createFromFile(a1, SC3D, a3, a4, a5 & 1, v15, v16, v17);
  }
}
// 46799C: variable 'v15' is possibly undefined
// 46799C: variable 'v16' is possibly undefined
// 46799C: variable 'v17' is possibly undefined

//----- (0000000000481FC4) ----------------------------------------------------
__int64 __fastcall Sprite3D::render(float32x2_t *a1, float32x2_t *a2, unsigned __int8 *a3, int a4, long double a5)
{
  __int64 v10; // x0
  long double v11; // q1
  long double v12; // q2
  char v13; // w8
  __int64 v14; // x22
  __int64 **MovieClipTextures; // x0
  __int64 **v16; // x24
  __int64 v17; // x27
  __int64 v18; // x25
  __int64 v19; // x26
  int TotalFrames; // w0
  unsigned __int64 v21; // x8
  float v22; // s1
  float *v23; // x8
  float FrameTime; // s0
  float MSPerFrame; // s0
  float *v26; // x8
  float v27; // s9
  float v28; // s2
  float v29; // s4
  float v30; // s5
  float v31; // s6
  int v32; // w28
  int v33; // w26
  unsigned int v34; // w27
  int v35; // w25
  int v36; // w24
  int v37; // w1
  __int64 CameraTransformation; // x25
  float *Camera; // x0
  unsigned __int64 v40; // x8
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q3
  __int64 v44; // x26
  __int64 v45; // x25
  _OWORD *Transformation; // x0
  __int128 v47; // q1
  __int128 v48; // q2
  __int128 v49; // q3
  _OWORD *v50; // x8
  RenderQueue *v51; // x24
  unsigned int v52; // kr00_4
  unsigned int v53; // w10
  unsigned int v54; // w9
  unsigned int v55; // w8
  int v56; // w23
  char v57; // w24
  float v59; // s7
  float v60; // s16
  float v61; // s0
  float v62; // s1
  float v63; // s17
  float v64; // s19
  float v65; // s3
  float v66; // s18
  float v67; // s21
  float v68; // s3
  float v69; // s20
  float v70; // s7
  float v71; // s16
  float v72; // s6
  float v73; // s2
  float v74; // s4
  int v75; // w9
  float v76; // s0
  _BYTE v77[2]; // [xsp+8h] [xbp-D8h] BYREF
  unsigned __int8 v78; // [xsp+Ah] [xbp-D6h]
  unsigned __int8 v79; // [xsp+Bh] [xbp-D5h]
  char v80; // [xsp+Ch] [xbp-D4h]
  char v81; // [xsp+Dh] [xbp-D3h]
  char v82; // [xsp+Eh] [xbp-D2h]
  float32x4_t v83[4]; // [xsp+10h] [xbp-D0h] BYREF
  _BYTE v84[8]; // [xsp+50h] [xbp-90h] BYREF
  int v85; // [xsp+58h] [xbp-88h]
  int v86; // [xsp+5Ch] [xbp-84h]
  _DWORD v87[4]; // [xsp+60h] [xbp-80h] BYREF

  v10 = (*(a1->n64_u64[0] + 200))(a1);
  if ( *(v10 + 352) )
  {
    v13 = 1;
    return v13 & 1;
  }
  v14 = v10;
  if ( *&a5 != 0.0 )
    Sprite3D::updateAnimation(a1, a5, v11, v12);
  if ( a1[34].n64_u8[2] )
  {
    MovieClipTextures = Scene::getMovieClipTextures(&a1[13]);
    if ( *(MovieClipTextures + 3) >= 1 )
    {
      v16 = MovieClipTextures;
      v17 = 0;
      do
      {
        v18 = (*v16)[v17];
        v19 = *(v18 + 32);
        TotalFrames = MovieClip::getTotalFrames(v19);
        v21 = a1[31].n64_u64[0];
        v22 = fmaxf(TotalFrames + -2.0, 0.0);
        if ( v21 )
          v23 = (v21 + 88);
        else
          v23 = &a1[34] + 1;
        MovieClip::setFrame(v19, fminf(*v23, v22));
        FrameTime = MovieClip::getFrameTime(v19);
        if ( FrameTime < MovieClip::getMSPerFrame(v19) )
        {
          MSPerFrame = MovieClip::getMSPerFrame(v19);
          MovieClip::setFrameTime(v19, MSPerFrame);
        }
        MovieClipTexture::update(v18, 0.0);
        ++v17;
      }
      while ( v17 < *(v16 + 3) );
    }
  }
  v26 = a1[27].n64_u64[0];
  v27 = 1.0;
  if ( v26 && (v28 = v26[2], v29 = *v26, v28 >= *v26) && (v30 = v26[3], v31 = v26[1], v30 >= v31) )
  {
    v59 = a1[2].n64_f32[0];
    v60 = a1[2].n64_f32[1];
    v61 = a2->n64_f32[1];
    v62 = a2[1].n64_f32[1];
    v64 = a1[3].n64_f32[0];
    v63 = a1[3].n64_f32[1];
    v13 = 0;
    v65 = (v61 * v59) + (v62 * v60);
    v66 = (v63 * v62) + (v64 * v61);
    v67 = v29 * v65;
    v68 = (v28 * v65) + (v30 * v66);
    v36 = (v68 - (v67 + (v31 * v66)));
    if ( v36 < 1 )
      return v13 & 1;
    v69 = a2[1].n64_f32[0];
    v70 = (a2->n64_f32[0] * v59) + (v69 * v60);
    v71 = (v63 * v69) + (v64 * a2->n64_f32[0]);
    v72 = (v29 * v70) + (v31 * v71);
    v35 = ((v30 * v71) - (v72 - (v28 * v70)));
    if ( v35 < 1 )
      return v13 & 1;
    v73 = a1[4].n64_f32[0];
    v74 = a1[4].n64_f32[1];
    v33 = (((v73 * a2->n64_f32[0]) + (v74 * v69)) + (a2[2].n64_f32[0] + v72));
    if ( v35 + v33 < 1 )
      return v13 & 1;
    v75 = (((v73 * v61) + (v74 * v62)) + (a2[2].n64_f32[1] + v68));
    if ( v75 < 1 )
      return v13 & 1;
    v76 = *(v14 + 324);
    if ( v33 >= ((v76 * *(v14 + 484)) + 0.5) )
      return v13 & 1;
    v34 = ((v76 * *(v14 + 488)) + 0.5) - v75;
    if ( (v34 + v36) < 1 )
      return v13 & 1;
    v27 = v35 / v36;
    v32 = 1;
  }
  else
  {
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
  }
  Stage::start3D(v14);
  __glDepthMask(1);
  __glEnable(2884);
  __glEnable(2929);
  if ( v32 )
  {
    __glGetIntegerv(2978, v87);
    Renderer::setViewport(v33, v34, v35, v36);
  }
  v37 = a1[32].n64_i32[0];
  if ( (v37 & 0x80000000) == 0 )
  {
    if ( (v32 & 1) == 0 )
    {
      __glGetIntegerv(2978, v84);
      v37 = a1[32].n64_i32[0];
      v27 = v85 / v86;
    }
    CameraTransformation = Scene::getCameraTransformation(&a1[13], v37);
    Camera = Scene::getCamera(&a1[13], a1[32].n64_i32[0]);
    Camera3D::getProjection(Camera, v83, v27);
    xMatrix44::multiply(v83, CameraTransformation, (a1[25].n64_u64[0] + 8));
    v40 = a1[25].n64_u64[0];
    v41 = *(CameraTransformation + 32);
    v43 = *CameraTransformation;
    v42 = *(CameraTransformation + 16);
    *(v40 + 120) = *(CameraTransformation + 48);
    *(v40 + 104) = v41;
    *(v40 + 88) = v42;
    *(v40 + 72) = v43;
    if ( Scene::getMeshCount(a1[13].n64_u64) >= 1 )
    {
      v44 = 0;
      v45 = 0;
      do
      {
        if ( (Scene::getMeshVisibility(a1[13].n64_u64, v45) & 1) != 0 )
        {
          Transformation = Scene::getTransformation(a1[13].n64_u64, v45);
          v47 = Transformation[1];
          v48 = Transformation[2];
          v49 = Transformation[3];
          v50 = (a1[26].n64_u64[0] + v44);
          *v50 = *Transformation;
          v50[1] = v47;
          v50[2] = v48;
          v50[3] = v49;
        }
        ++v45;
        v44 += 64;
      }
      while ( v45 < Scene::getMeshCount(a1[13].n64_u64) );
    }
  }
  v51 = a1[24].n64_u64[0];
  if ( !v51 )
  {
    v51 = ___Znwm(0x140u);
    RenderQueue::RenderQueue(v51);
    a1[24].n64_u64[0] = v51;
  }
  v77[0] = *a3 * a1[1].n64_u8[1] / 0xFF;
  v52 = a3[1] * a1[1].n64_u8[2];
  v77[1] = v52 / 0xFF;
  v78 = a3[2] * a1[1].n64_u8[3] / 0xFF;
  v79 = a3[3] * a1[1].n64_u8[4] / 0xFF;
  v53 = a3[4] + a1[1].n64_u8[5];
  v54 = a3[5] + a1[1].n64_u8[6];
  v55 = a3[6] + a1[1].n64_u8[7];
  if ( v54 + v53 + v55 )
  {
    if ( v53 >= 0xFF )
      LOBYTE(v53) = -1;
    if ( v54 >= 0xFF )
      LOBYTE(v54) = -1;
    v56 = a4 | 3;
    if ( v55 >= 0xFF )
      LOBYTE(v55) = -1;
  }
  else
  {
    v56 = ((v52 / 0xFF) + v77[0] + v78 + v79 != 1020) | a4;
  }
  v80 = v53;
  v81 = v54;
  v82 = v55;
  RenderQueue::begin(v51);
  v57 = (*(a1->n64_u64[0] + 312))(a1, a1[24].n64_u64[0], a1[25].n64_u64[0], v77);
  RenderQueue::end(a1[24].n64_i64[0]);
  __glDepthMask(0);
  __glDisable(2884);
  __glDisable(2929);
  Stage::end3D(v14);
  if ( v32 )
    Renderer::setViewport(v87[0], v87[1], v87[2], v87[3]);
  v13 = v57 | Sprite::render(a1, a2, a3, v56, a5);
  return v13 & 1;
}
// 482030: variable 'v11' is possibly undefined
// 482030: variable 'v12' is possibly undefined
// 17EEE0: using guessed type __n128 __fastcall __glEnable(_QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 181550: using guessed type __n128 __fastcall __glDepthMask(_QWORD);
// 1824C0: using guessed type __int64 __fastcall __glDisable(_QWORD);
// 7F1420: using guessed type _QWORD RenderQueue::begin(RenderQueue *__hidden this);

//----- (00000000004959C0) ----------------------------------------------------
void __fastcall Sprite3D::updateAnimation(__int64 a1, long double a2, long double a3, long double a4)
{
  int v4; // w8
  float v6; // s2
  float v7; // s1
  float v8; // s2
  __int64 v9; // x0
  long double v10; // q1
  long double v11; // q2
  long double v12; // q0
  int v13; // w8
  __int64 i; // x21
  __int64 v15; // x22
  int *Mesh; // x0

  v4 = *(a1 + 273);
  if ( *(a1 + 273) )
  {
    v6 = *(a1 + 284);
    v7 = *(a1 + 276) + (*(a1 + 260) * *&a2);
    *(a1 + 276) = v7;
    if ( v7 > v6 )
    {
      if ( !*(a1 + 272) )
      {
        *(a1 + 276) = v6;
        v9 = *(a1 + 248);
        if ( !v9 )
          goto LABEL_18;
        goto LABEL_8;
      }
      v8 = v6 + 1.0;
      if ( v7 > v8 )
      {
        do
          v7 = (v7 - v8) + *(a1 + 280);
        while ( v7 > v8 );
        *(a1 + 276) = v7;
      }
    }
  }
  v9 = *(a1 + 248);
  if ( !v9 )
    goto LABEL_18;
LABEL_8:
  if ( *(a1 + 224) && *(a1 + 232) )
  {
    if ( !v4 )
      *&a2 = 0.0;
    (*(*v9 + 16LL))(v9, a2);
    Skeleton::animate(*(a1 + 224), *(a1 + 248));
    LODWORD(v10) = *(a1 + 280);
    LODWORD(v11) = *(a1 + 284);
    LODWORD(v12) = *(*(a1 + 248) + 88LL);
    Scene::setFrame(a1 + 104, v12, v10, v11);
    v13 = *(a1 + 240);
    if ( v13 >= 1 )
    {
      for ( i = 0; i < v13; ++i )
      {
        if ( *(*(a1 + 232) + 8 * i) )
        {
          v15 = *(a1 + 224);
          Mesh = Scene::getMesh((a1 + 104), i);
          Skeleton::applyAnimation(v15, Mesh, *(*(a1 + 232) + 8 * i));
          v13 = *(a1 + 240);
        }
      }
    }
    return;
  }
LABEL_18:
  if ( *(a1 + 268) > *(a1 + 264) )
  {
    LODWORD(a2) = *(a1 + 276);
    LODWORD(a3) = *(a1 + 280);
    LODWORD(a4) = *(a1 + 284);
    Scene::setFrame(a1 + 104, a2, a3, a4);
  }
}
// 495A7C: variable 'v12' is possibly undefined
// 495A7C: variable 'v10' is possibly undefined
// 495A7C: variable 'v11' is possibly undefined

//----- (0000000000497F48) ----------------------------------------------------
// Alternative name is '_ZN8Sprite3DD1Ev'
double __fastcall Sprite3D::~Sprite3D(__int64 a1)
{
  __int64 v2; // x0
  void *v3; // x20
  void **v4; // x0
  int v5; // w8
  __int64 v6; // x21
  void *v7; // x20
  void *v8; // x0
  void *v9; // x20
  __int64 v10; // x0
  void *v11; // x20

  v2 = *(a1 + 248);
  *a1 = off_D72DF0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = *(a1 + 224);
  if ( v3 )
  {
    Skeleton::~Skeleton(*(a1 + 224));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 232);
  if ( v4 )
  {
    v5 = *(a1 + 240);
    if ( v5 < 1 )
      goto LABEL_12;
    v6 = 0;
    v7 = *v4;
    if ( *v4 )
      goto LABEL_10;
    while ( ++v6 < v5 )
    {
      v7 = v4[v6];
      if ( v7 )
      {
LABEL_10:
        DynamicMesh::~DynamicMesh(v7);
        ___ZdlPv(v7);
        v5 = *(a1 + 240);
        v4 = *(a1 + 232);
      }
    }
    if ( v4 )
LABEL_12:
      ___ZdaPv(v4);
  }
  v8 = *(a1 + 208);
  if ( v8 )
    ___ZdaPv(v8);
  v9 = *(a1 + 216);
  if ( v9 )
  {
    Rect::~Rect(*(a1 + 216));
    ___ZdlPv(v9);
  }
  v10 = *(a1 + 200);
  if ( v10 )
    (*(*v10 + 8LL))(v10);
  v11 = *(a1 + 192);
  if ( v11 )
  {
    RenderQueue::~RenderQueue(*(a1 + 192));
    ___ZdlPv(v11);
  }
  *(a1 + 96) = 0;
  *(a1 + 248) = 0;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 240) = 0;
  *(a1 + 256) = -1;
  *(a1 + 260) = 1065353216;
  *(a1 + 272) = 257;
  *(a1 + 268) = 0;
  *(a1 + 274) = 1;
  *(a1 + 276) = 0;
  *(a1 + 284) = 0;
  Scene::~Scene(a1 + 104);
  return Sprite::~Sprite(a1);
}
// D72DF0: using guessed type void (__fastcall *off_D72DF0[2])(Sprite3D *__hidden this);

//----- (0000000000563DD0) ----------------------------------------------------
// Alternative name is '_ZN8Sprite3DC1Ev'
double __fastcall Sprite3D::Sprite3D(__int64 a1)
{
  __int64 v2; // x20
  double result; // d0

  v2 = a1 + 260;
  Sprite::Sprite(a1, 0xFFFF);
  *a1 = off_D72DF0;
  Scene::Scene(a1 + 104);
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 256) = -1;
  *(a1 + 96) = 0;
  *(a1 + 248) = 0;
  *(a1 + 240) = 0;
  *v2 = 1065353216;
  *(a1 + 272) = 257;
  *(a1 + 268) = 0;
  *(a1 + 274) = 1;
  *(a1 + 280) = 0;
  *(v2 + 16) = 0;
  *&result = 1065353216;
  return result;
}
// D72DF0: using guessed type void (__fastcall *off_D72DF0[2])(Sprite3D *__hidden this);

//----- (0000000000575024) ----------------------------------------------------
__int64 __fastcall Sprite3D::getTotalFrames(__int64 a1)
{
  return (*(a1 + 268) - *(a1 + 264));
}

//----- (00000000005E45E8) ----------------------------------------------------
__int64 __fastcall Sprite3D::setActiveCamera(__int64 result, int a2)
{
  *(result + 256) = a2;
  return result;
}

//----- (00000000005EB9BC) ----------------------------------------------------
long double __usercall Sprite3D::getViewportBounds@<Q0>(__int64 a1@<X0>, long double *a2@<X8>)
{
  return Rect::Rect(a2, *(a1 + 216));
}

//----- (00000000005F3404) ----------------------------------------------------
long double __fastcall Sprite3D::createUniforms(_QWORD *a1)
{
  void *v2; // x0
  int MeshCount; // w0
  int v4; // w21
  __int64 v5; // x23
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x23
  xMatrix44 *v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20

  v2 = a1[26];
  if ( v2 )
    ___ZdaPv(v2);
  MeshCount = Scene::getMeshCount(a1 + 13);
  v4 = MeshCount;
  v5 = MeshCount;
  if ( MeshCount >> 58 )
    v6 = -1;
  else
    v6 = MeshCount << 6;
  v7 = ___Znam(v6);
  v8 = v7;
  if ( v4 )
  {
    v9 = v5 << 6;
    v10 = v7;
    do
    {
      xMatrix44::xMatrix44(v10);
      v9 -= 64;
      *(v10 + 2) = xmmword_BA4ED4;
      *(v10 + 3) = xmmword_BA4EE4;
      *v10 = ZN9xMatrix448identityE;
      *(v10 + 1) = xmmword_BA4EC4;
      v10 = (v10 + 64);
    }
    while ( v9 );
  }
  v11 = a1[25];
  a1[26] = v8;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  v12 = ___Znwm(0xE8u);
  *v12 = off_D778D8;
  xMatrix44::xMatrix44((v12 + 8));
  xMatrix44::xMatrix44((v12 + 72));
  xMatrix44::xMatrix44((v12 + 136));
  *(v12 + 208) = 0;
  *(v12 + 216) = 0;
  *(v12 + 200) = 0;
  *(v12 + 224) = -1;
  *(v12 + 56) = xmmword_BA4EE4;
  *(v12 + 40) = xmmword_BA4ED4;
  *(v12 + 24) = xmmword_BA4EC4;
  *(v12 + 8) = ZN9xMatrix448identityE;
  *(v12 + 120) = xmmword_BA4EE4;
  *(v12 + 104) = xmmword_BA4ED4;
  *(v12 + 88) = xmmword_BA4EC4;
  *(v12 + 72) = ZN9xMatrix448identityE;
  *(v12 + 184) = xmmword_BA4EE4;
  *(v12 + 168) = xmmword_BA4ED4;
  *(v12 + 152) = xmmword_BA4EC4;
  *(v12 + 136) = ZN9xMatrix448identityE;
  a1[25] = v12;
  return *&ZN9xMatrix448identityE;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D778D8: using guessed type void (__fastcall *off_D778D8[2])(SceneUniforms *__hidden this);

//----- (00000000005F9E5C) ----------------------------------------------------
void __fastcall Sprite3D::getAABB(__int64 a1, float32x2_t *a2, float32x2_t *a3)
{
  __int64 v6; // x23
  __int64 v7; // x24
  __int64 Transformation; // x0
  float32x4_t v9; // q0
  float32x4_t v10; // q2
  float32x4_t v11; // q3
  unsigned __int64 v12; // x9
  unsigned __int64 v13; // x9
  float32x2_t v14; // [xsp+0h] [xbp-90h] BYREF
  int v15; // [xsp+8h] [xbp-88h]
  float32x2_t v16; // [xsp+10h] [xbp-80h] BYREF
  int v17; // [xsp+18h] [xbp-78h]
  float32x4_t v18[4]; // [xsp+20h] [xbp-70h] BYREF

  if ( *(a1 + 240) < 1 )
  {
    Scene::getAABB((a1 + 104), a2, a3);
  }
  else
  {
    a2[1].n64_u32[0] = 2139095039;
    a2->n64_u64[0] = vdup_n_s32(0x7F7FFFFFu).n64_u64[0];
    a3->n64_u64[0] = 0x80000000800000LL;
    a3[1].n64_u32[0] = -8388609;
    if ( Scene::getMeshCount((a1 + 104)) >= 1 )
    {
      v6 = 0;
      do
      {
        if ( v6 < *(a1 + 240) )
          v7 = *(*(a1 + 232) + 8 * v6);
        else
          v7 = 0;
        Transformation = Scene::getTransformation((a1 + 104), v6);
        v9 = *(Transformation + 16);
        v11 = *(Transformation + 32);
        v10 = *(Transformation + 48);
        v18[0] = *Transformation;
        v18[1] = v9;
        v18[2] = v11;
        v18[3] = v10;
        v12 = *(v7 + 16);
        v17 = *(v7 + 24);
        v16.n64_u64[0] = v12;
        v13 = *(v7 + 28);
        v15 = *(v7 + 36);
        v14.n64_u64[0] = v13;
        transformAabb(&v16, &v14, v18);
        mergeAabbs(a2, a3, &v16, &v14);
        ++v6;
      }
      while ( v6 < Scene::getMeshCount((a1 + 104)) );
    }
  }
}

//----- (000000000060EB68) ----------------------------------------------------
float __fastcall Sprite3D::getViewportAspectRatio(__int64 a1)
{
  float *v1; // x8

  v1 = *(a1 + 216);
  if ( v1 )
    return (v1[2] - *v1) / (v1[3] - v1[1]);
  else
    return 0.0;
}

//----- (00000000006153B8) ----------------------------------------------------
float __fastcall Sprite3D::getViewportHeight(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 216);
  if ( v1 )
    return *(v1 + 12) - *(v1 + 4);
  else
    return 0.0;
}

//----- (0000000000663BA8) ----------------------------------------------------
__int64 **__fastcall Sprite3D::getMovieClipTextures(__int64 a1)
{
  return Scene::getMovieClipTextures((a1 + 104));
}

//----- (00000000006CB928) ----------------------------------------------------
_QWORD *__fastcall Sprite3D::setViewport(__int64 a1, __int64 a2)
{
  void *v4; // x20
  __int64 v5; // x20
  int v6; // w8
  float v7; // w10
  int v8; // w9
  float v9; // w11
  __int64 v11; // [xsp+0h] [xbp-20h] BYREF
  float v12; // [xsp+8h] [xbp-18h]
  float v13; // [xsp+Ch] [xbp-14h]

  Rect::Rect(&v11);
  DisplayObject::getBounds(a2, *(a2 + 48), &v11, 0);
  if ( v12 >= *&v11 && v13 >= *(&v11 + 1) )
  {
    v5 = *(a1 + 216);
    if ( v5 )
    {
      v6 = v11;
      v7 = v12;
      v8 = HIDWORD(v11);
    }
    else
    {
      v5 = ___Znwm(0x10u);
      Rect::Rect(v5);
      *(a1 + 216) = v5;
      v6 = v11;
      v8 = HIDWORD(v11);
      v7 = v12;
    }
    v9 = v13;
    *v5 = v6;
    *(v5 + 4) = v8;
    *(v5 + 8) = v7;
    *(v5 + 12) = v9;
  }
  else
  {
    v4 = *(a1 + 216);
    if ( v4 )
    {
      Rect::~Rect(*(a1 + 216));
      ___ZdlPv(v4);
    }
    *(a1 + 216) = 0;
  }
  return Rect::~Rect(&v11);
}

//----- (000000000073A818) ----------------------------------------------------
float __fastcall Sprite3D::getViewportWidth(__int64 a1)
{
  float *v1; // x8

  v1 = *(a1 + 216);
  if ( v1 )
    return v1[2] - *v1;
  else
    return 0.0;
}

//----- (000000000073BE8C) ----------------------------------------------------
float *__fastcall Sprite3D::setFrame(float *result, float a2)
{
  float v2; // s1
  float v3; // s0

  v2 = result[67];
  v3 = result[66] + a2;
  result[69] = v3;
  if ( v3 > v2 )
    result[69] = v2;
  return result;
}

//----- (0000000000761940) ----------------------------------------------------
__int64 __fastcall Sprite3D::play(__int64 result)
{
  int v1; // w8

  v1 = *(result + 264);
  *(result + 273) = 1;
  *(result + 276) = v1;
  return result;
}

//----- (00000000007BA45C) ----------------------------------------------------
__int64 __fastcall Sprite3D::collisionTestWithDepth(
        __int64 a1,
        __int64 a2,
        float32x4_t *a3,
        float *a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  _QWORD *v8; // x23
  int MeshCount; // w0
  __int64 v18; // x24
  __int64 v19; // x25
  __int64 Mesh; // x0
  float *v21; // x2
  float *v22; // x3
  float32x4_t v23; // q0
  float32x4_t v24; // q2
  float32x4_t v25; // q3
  __int64 Transformation; // x0
  long double v27; // q0
  float *v28; // x0
  __int64 v29; // x8
  __int64 v30; // x8
  float32x2_t v32; // [xsp+0h] [xbp-C0h] BYREF
  int v33; // [xsp+8h] [xbp-B8h]
  float32x2_t v34; // [xsp+10h] [xbp-B0h] BYREF
  int v35; // [xsp+18h] [xbp-A8h]
  float32x4_t v36[4]; // [xsp+20h] [xbp-A0h] BYREF

  if ( !*(a1 + 64) )
    return 0;
  v8 = (a1 + 104);
  *a4 = 0.0;
  MeshCount = Scene::getMeshCount((a1 + 104));
  if ( MeshCount < 1 )
    return 0;
  v18 = 0;
  v19 = MeshCount;
  while ( 1 )
  {
    if ( (Scene::getMeshVisibility(v8, v18) & 1) != 0 )
    {
      v23 = a3[3];
      v25 = *a3;
      v24 = a3[1];
      v36[2] = a3[2];
      v36[3] = v23;
      v36[0] = v25;
      v36[1] = v24;
      Transformation = Scene::getTransformation(v8, v18);
      v28 = xMatrix44::operator float const*(Transformation, v27);
      xMatrix44::operator*=(v36, v28);
      v34.n64_u64[0] = 0;
      v35 = 0;
      v32.n64_u64[0] = 0;
      v33 = 0;
      xMatrix44::getRayThroughPixel(a2, v36, &v34, &v32, a5, a6, a7, a8);
      v29 = *(a1 + 232);
      if ( !v29 )
        goto LABEL_4;
      v30 = *(v29 + 8 * v18);
      if ( v30 )
      {
        v21 = (v30 + 16);
        v22 = (v30 + 28);
      }
      else
      {
LABEL_4:
        Mesh = Scene::getMesh(v8, v18);
        v21 = (Mesh + 556);
        v22 = (Mesh + 568);
      }
      if ( (intersectRay3fAabb(&v34, &v32, v21, v22, a4) & 1) != 0 )
        return 1;
    }
    if ( v19 == ++v18 )
      return 0;
  }
}
// 7BA534: variable 'v27' is possibly undefined
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);

//----- (00000000007DCB8C) ----------------------------------------------------
__int64 __fastcall Sprite3D::clearActiveCamera(__int64 result)
{
  *(result + 256) = -1;
  return result;
}

//----- (00000000007FE398) ----------------------------------------------------
void __fastcall Sprite3D::~Sprite3D(void *a1)
{
  Sprite3D::~Sprite3D(a1);
  ___ZdlPv(a1);
}

//----- (00000000008680EC) ----------------------------------------------------
float __fastcall Sprite3D::getCurrentFrame(__int64 a1)
{
  return *(a1 + 276) - *(a1 + 264);
}

//----- (00000000008C0A94) ----------------------------------------------------
// Alternative name is '_ZN8Sprite3DC1EP7SCWFilePK13DisplayObjectPN5Scene14InstanceFilterEPK14LogicArrayListI6StringE'
void __fastcall Sprite3D::Sprite3D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **a5)
{
  __int64 v10; // x24
  double v11; // d1
  long double v12; // q2

  v10 = a1 + 260;
  Sprite::Sprite(a1, 0xFFFF);
  *a1 = off_D72DF0;
  Scene::Scene(a1 + 104);
  *(a1 + 192) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 256) = -1;
  *(a1 + 96) = 0;
  *(a1 + 248) = 0;
  *(a1 + 240) = 0;
  *v10 = 1065353216;
  *(a1 + 272) = 257;
  *(a1 + 268) = 0;
  *(a1 + 274) = 1;
  *(a1 + 280) = 0;
  *(v10 + 16) = 0;
  Sprite3D::createFromFile(a1, a2, a4, a5, 1, COERCE_LONG_DOUBLE(0x3F800000uLL), v11, v12);
  if ( a3 )
    Sprite3D::setViewport(a1, a3);
}
// 8C0B38: variable 'v11' is possibly undefined
// 8C0B38: variable 'v12' is possibly undefined
// D72DF0: using guessed type void (__fastcall *off_D72DF0[2])(Sprite3D *__hidden this);

//----- (0000000000949070) ----------------------------------------------------
__int64 __fastcall Sprite3D::setFrameRange(__int64 result, float a2, float a3)
{
  *(result + 280) = a2;
  *(result + 284) = a3;
  return result;
}

//----- (0000000000964B28) ----------------------------------------------------
__int64 __fastcall Sprite3D::getMeshMaterials(__int64 a1, int a2)
{
  return Scene::getMeshMaterials((a1 + 104), a2);
}

//----- (0000000000A51E74) ----------------------------------------------------
__int64 Sprite3D::isSprite3D()
{
  return 1;
}
