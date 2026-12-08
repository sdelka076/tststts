//
// Group: Skeleton
// Total functions: 11
//

//----- (000000000019CC4C) ----------------------------------------------------
// Alternative name is '_ZN8SkeletonD1Ev'
void __fastcall Skeleton::~Skeleton(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x8
  void *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v12; // x8
  __int128 v13; // [xsp+0h] [xbp-80h]

  v1 = *(a1 + 8);
  if ( v1 )
  {
    v4 = (v1 - 8);
    v3 = *(v1 - 8);
    if ( v3 )
    {
      v5 = 0;
      v6 = 232 * v3;
      __asm { FMOV            V0.4S, #1.0 }
      v13 = _Q0;
      do
      {
        v12 = v1 + v6;
        *(v12 - 216) = -1;
        *(v12 - 164) = xmmword_BA4EE4;
        *(v12 - 180) = xmmword_BA4ED4;
        *(v12 - 148) = 0;
        *(v12 - 132) = 0;
        *(v12 - 140) = 0;
        *(v12 - 196) = xmmword_BA4EC4;
        *(v12 - 212) = ZN9xMatrix448identityE;
        *(v12 - 124) = v13;
        *(v12 - 108) = 0;
        *(v12 - 92) = 0;
        *(v12 - 100) = 0;
        *(v12 - 84) = v13;
        *(v12 - 20) = xmmword_BA4EE4;
        *(v12 - 36) = xmmword_BA4ED4;
        *(v12 - 52) = xmmword_BA4EC4;
        *(v12 - 68) = ZN9xMatrix448identityE;
        String::~String(v1 + v6 - 232);
        v5 += 232;
        v1 -= 232;
      }
      while ( v6 != v5 );
    }
    ___ZdaPv(v4);
  }
  *(a1 + 8) = 0;
}
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (0000000000233514) ----------------------------------------------------
void __fastcall Skeleton::beginUpdateMesh(__int64 a1, int *a2, __int64 a3)
{
  AndroidCpuFamily CpuFamily; // w0
  void *v6; // x10
  void *v7; // x9
  void *v8; // x8
  unsigned int v9; // [xsp+Ch] [xbp-14h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( SUPPORTED_GL_OES_mapbuffer && SUPPORTED_GL_EXT_map_buffer_range )
  {
    __glGetIntegerv(34964, &v9);
    __glBindBuffer(34962, *(a3 + 4));
    *(a3 + 8) = glMapBufferRangeEXT(34962, 0, a2[90] * *a2, 10);
    __glBindBuffer(34962, v9);
  }
  if ( !s_pTransformPosition )
  {
    if ( __android_getCpuFamily() == ANDROID_CPU_FAMILY_ARM && (__android_getCpuFeatures() & 4) != 0 )
    {
      v8 = transformPositionNormalTangentNEON;
      v7 = transformPositionNormalNEON;
      v6 = transformPositionNEON;
    }
    else
    {
      CpuFamily = __android_getCpuFamily();
      if ( CpuFamily == ANDROID_CPU_FAMILY_ARM64 )
        v6 = transformPositionNEON;
      else
        v6 = transformPosition;
      if ( CpuFamily == ANDROID_CPU_FAMILY_ARM64 )
        v7 = transformPositionNormalNEON;
      else
        v7 = transformPositionNormal;
      if ( CpuFamily == ANDROID_CPU_FAMILY_ARM64 )
        v8 = transformPositionNormalTangentNEON;
      else
        v8 = transformPositionNormalTangent;
    }
    s_pTransformPosition = v6;
    s_pTransformPositionNormal = v7;
    s_pTransformPositionNormalTangent = v8;
  }
  *(a3 + 81) = 1;
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F0028: using guessed type _UNKNOWN *s_pTransformPosition;
// 11F2B88: using guessed type __int64 s_pTransformPositionNormal;
// 11F3310: using guessed type __int64 (__fastcall *glMapBufferRangeEXT)(_QWORD, _QWORD, _QWORD, _QWORD);
// 11F68E8: using guessed type char SUPPORTED_GL_EXT_map_buffer_range;
// 11F7780: using guessed type char SUPPORTED_GL_OES_mapbuffer;

//----- (00000000002BDEC4) ----------------------------------------------------
__int64 __fastcall Skeleton::findBone(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // x22
  __int64 v7; // x23

  if ( *(a1 + 16) < 1 )
    return 0;
  v6 = 0;
  v7 = 0;
  while ( !String::equalsIgnoreCase(*(a1 + 8) + v6, a2) )
  {
    ++v7;
    v6 += 232;
    if ( v7 >= *(a1 + 16) )
      return 0;
  }
  if ( a3 )
    *a3 = v7;
  return *(a1 + 8) + v6;
}

//----- (000000000038EF80) ----------------------------------------------------
__int64 __fastcall Skeleton::finishUpdateMesh(__int64 a1, int *a2, __int64 a3)
{
  int v5; // w9
  __int64 v6; // x10
  int v7; // w11
  float v8; // s2
  float v9; // s3
  float32x2_t v10; // d0
  __int64 result; // x0
  unsigned int v12; // [xsp+Ch] [xbp-14h] BYREF

  __glGetIntegerv(34964, &v12);
  __glBindBuffer(34962, *(a3 + 4));
  if ( SUPPORTED_GL_OES_mapbuffer && SUPPORTED_GL_EXT_map_buffer_range )
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    glUnmapBufferOES(34962);
    *(a3 + 8) = 0;
  }
  else
  {
    __glBufferSubData(34962, 0, a2[90] * *a2, *(a3 + 8));
  }
  v5 = *(a3 + 96);
  v6 = *(a3 + 100);
  v7 = *(a3 + 108);
  *(a3 + 16) = *(a3 + 88);
  *(a3 + 24) = v5;
  *(a3 + 28) = v6;
  *(a3 + 36) = v7;
  v8 = *(a3 + 24);
  v9 = *(a3 + 36);
  v10.n64_u64[0] = vadd_f32(*(a3 + 28), *(a3 + 16)).n64_u64[0];
  *(a3 + 80) = 1;
  *(a3 + 40) = vmul_f32(v10, 0x3F0000003F000000LL);
  *(a3 + 48) = (v9 + v8) * 0.5;
  result = __glBindBuffer(34962, v12);
  *(a3 + 81) = 0;
  return result;
}
// 17F6A0: using guessed type __int64 __fastcall __glBindBuffer(_QWORD, _QWORD);
// 17FA10: using guessed type __int64 __fastcall __glGetIntegerv(_QWORD, _QWORD);
// 181F00: using guessed type __int64 __fastcall __glBufferSubData(_QWORD, _QWORD, _QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2C58: using guessed type __int64 (__fastcall *glUnmapBufferOES)(_QWORD);
// 11F68E8: using guessed type char SUPPORTED_GL_EXT_map_buffer_range;
// 11F7780: using guessed type char SUPPORTED_GL_OES_mapbuffer;

//----- (0000000000646B6C) ----------------------------------------------------
void __fastcall Skeleton::animate(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x8
  __int128 v7; // q0
  __int128 v8; // q1
  __int128 v9; // q0
  __int128 v10; // q1
  __int64 v11; // x9
  __int64 v12; // x8
  __int64 v13; // x23
  long double v14; // q0
  long double v15; // q1
  long double v16; // q2
  __int64 v17; // x20
  __int64 v18; // x21
  __int128 v19; // [xsp+0h] [xbp-60h] BYREF
  __int128 v20; // [xsp+10h] [xbp-50h]
  __int64 v21; // [xsp+20h] [xbp-40h]

  if ( *(a1 + 16) >= 1 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v13 = *(a1 + 8);
      if ( Animation::hasTransformation(a2, v5) )
      {
        Animation::getTransformation(a2, v5, &v19, v14, v15, v16);
      }
      else
      {
        v6 = *(a1 + 8) + v4;
        v7 = *(v6 + 100);
        v8 = *(v6 + 84);
        v21 = *(v6 + 116);
        v19 = v8;
        v20 = v7;
      }
      v10 = v19;
      v9 = v20;
      v11 = v13 + v4;
      ++v5;
      *(v11 + 156) = v21;
      *(v11 + 140) = v9;
      *(v11 + 124) = v10;
      v12 = *(a1 + 16);
      v4 += 232;
    }
    while ( v5 < v12 );
    if ( v12 >= 1 )
    {
      v17 = 0;
      v18 = 0;
      do
      {
        Skeleton::updateBoneMatrix(a1, *(a1 + 8) + v17);
        ++v18;
        v17 += 232;
      }
      while ( v18 < *(a1 + 16) );
    }
  }
}
// 646C0C: variable 'v14' is possibly undefined
// 646C0C: variable 'v15' is possibly undefined
// 646C0C: variable 'v16' is possibly undefined

//----- (0000000000693530) ----------------------------------------------------
__int64 __fastcall Skeleton::updateMesh(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 v3; // x20
  __int64 v4; // x26
  __int64 v5; // x27
  unsigned int AttributeOffset; // w21
  unsigned int v10; // w22
  int v11; // w28
  int v12; // w19
  int v13; // w0
  int v14; // w27
  int v15; // w0
  long double v16; // q0
  __int64 v17; // x8
  __int64 v18; // x19
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x8
  __int128 v22; // q1
  __int128 v23; // q2
  __int128 v24; // q3
  _OWORD *v25; // x9
  float *v26; // x0
  __int64 v27; // x24
  __int64 v28; // x19
  __int64 v29; // x20
  __int128 *v30; // x9
  __int128 v31; // q1
  __int128 v32; // q2
  __int128 v33; // q3
  _OWORD *v34; // x8
  __int64 v36; // [xsp+50h] [xbp-80h]
  unsigned int v37; // [xsp+64h] [xbp-6Ch]
  int v38; // [xsp+68h] [xbp-68h]
  int v39; // [xsp+6Ch] [xbp-64h]
  unsigned int v40; // [xsp+70h] [xbp-60h]
  unsigned int v41; // [xsp+74h] [xbp-5Ch]
  unsigned int v42; // [xsp+78h] [xbp-58h]
  int v43; // [xsp+7Ch] [xbp-54h]

  v3 = *(a2 + 67);
  v4 = *(a3 + 8);
  v5 = (a2 + 48);
  AttributeOffset = VertexFormat::getAttributeOffset((a2 + 48), 0);
  v10 = VertexFormat::getAttributeOffset(v5, 1);
  v11 = VertexFormat::getAttributeOffset(v5, 7);
  v12 = VertexFormat::getAttributeOffset(v5, 5);
  v13 = VertexFormat::getAttributeOffset(v5, 6);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v43 = v12;
  v14 = v13;
  v42 = VertexFormat::getAttributeOffset((a2 + 90), 0);
  v39 = VertexFormat::getAttributeOffset((a2 + 90), 1);
  v15 = VertexFormat::getAttributeOffset((a2 + 90), 7);
  LODWORD(v17) = *(a3 + 84);
  v38 = v15;
  v40 = a2[48];
  v41 = a2[90];
  if ( v17 >= 1 )
  {
    v36 = v3;
    v37 = AttributeOffset;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    do
    {
      v21 = *(a1 + 8) + 232LL * *(*(a3 + 56) + v18);
      v22 = *(v21 + 212);
      v23 = *(v21 + 164);
      v24 = *(v21 + 180);
      v25 = (*(a3 + 64) + v19);
      v25[2] = *(v21 + 196);
      v25[3] = v22;
      *v25 = v23;
      v25[1] = v24;
      v26 = xMatrix44::operator float *(*(a3 + 56) + v18 + 4);
      *&v16 = xMatrix44::operator*=((*(a3 + 64) + v19), v26);
      v17 = *(a3 + 84);
      ++v20;
      v19 += 64;
      v18 += 68;
    }
    while ( v20 < v17 );
    AttributeOffset = v37;
    v3 = v36;
  }
  if ( (v10 & 0x80000000) != 0 )
    return s_pTransformPosition(
             *a2,
             v3,
             v4,
             v40,
             v41,
             AttributeOffset,
             v42,
             *(a3 + 64),
             v16,
             v43,
             v14,
             a3 + 88,
             a3 + 100);
  v27 = v3;
  if ( v17 >= 1 )
  {
    v28 = 0;
    v29 = 0;
    do
    {
      v30 = (*(a3 + 64) + v28);
      v31 = v30[3];
      v32 = *v30;
      v33 = v30[1];
      v34 = (*(a3 + 72) + v28);
      v34[2] = v30[2];
      v34[3] = v31;
      *v34 = v32;
      v34[1] = v33;
      xMatrix44::invertAffine((*(a3 + 72) + v28));
      v16 = xMatrix44::transpose(*(a3 + 72) + v28);
      ++v29;
      v28 += 64;
    }
    while ( v29 < *(a3 + 84) );
  }
  if ( v11 < 0 )
    return (s_pTransformPositionNormal)(
             *a2,
             v27,
             v4,
             v40,
             v41,
             AttributeOffset,
             v42,
             v10,
             v16,
             v39,
             *(a3 + 64),
             *(a3 + 72),
             v43,
             v14,
             a3 + 88,
             a3 + 100);
  else
    return s_pTransformPositionNormalTangent(
             *a2,
             v27,
             v4,
             v40,
             v41,
             AttributeOffset,
             v42,
             v10,
             v16,
             v39,
             v11,
             v38,
             *(a3 + 64),
             *(a3 + 72),
             v43,
             v14,
             a3 + 88,
             a3 + 100);
}
// 11F0028: invalid function type '?' has been ignored
// 69373C: variable 'v16' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F0028: using guessed type __int64 (__fastcall *s_pTransformPosition)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, long double, _DWORD, _DWORD, _QWORD, _QWORD);
// 11F2B88: using guessed type __int64 s_pTransformPositionNormal;

//----- (00000000006D4A58) ----------------------------------------------------
float __fastcall Skeleton::updateBoneMatrix(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  __int64 v8; // x0
  __int128 v9; // q1
  __int128 v10; // q2
  __int128 v11; // q3
  __int64 v12; // x0
  _OWORD v14[4]; // [xsp+0h] [xbp-90h] BYREF
  _BYTE v15[64]; // [xsp+40h] [xbp-50h] BYREF

  v2 = *(a2 + 16);
  if ( (v2 & 0x80000000) != 0 )
  {
    xMatrix44::createTRS(a2 + 124, (a2 + 136), (a2 + 152), v14);
    v9 = v14[2];
    v11 = v14[0];
    v10 = v14[1];
    *(a2 + 212) = v14[3];
    *(a2 + 196) = v9;
    *(a2 + 180) = v10;
    *(a2 + 164) = v11;
  }
  else
  {
    v4 = *(a1 + 8) + 232 * v2;
    v5 = *(v4 + 196);
    v6 = *(v4 + 180);
    v7 = *(v4 + 164);
    *(a2 + 212) = *(v4 + 212);
    *(a2 + 196) = v5;
    *(a2 + 180) = v6;
    *(a2 + 164) = v7;
    xMatrix44::createTRS(a2 + 124, (a2 + 136), (a2 + 152), v15);
    v8 = xMatrix44::operator float *(v15);
    xMatrix44::multiplyAffine(a2 + 164, v8);
  }
  v12 = xMatrix44::operator float *(a2 + 20);
  return xMatrix44::multiplyAffine3x3(a2 + 164, v12);
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (00000000006FF888) ----------------------------------------------------
void __fastcall Skeleton::animate(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  bool v6; // w21
  __int64 *v7; // x20
  __int64 v8; // x26
  __int64 v9; // x23
  __int64 v10; // x8
  __int128 v11; // q0
  __int128 v12; // q1
  __int64 v13; // x8
  __int64 v14; // x28
  __int64 v15; // x25
  float v16; // s9
  float Weight; // s8
  __int64 v18; // x21
  float v19; // s12
  float v20; // s13
  int BonePriority; // w24
  int v22; // w24
  float v23; // s0
  float v24; // s8
  int32x2_t v25; // d0
  float v26; // s1
  float v27; // s8
  __int64 v28; // x9
  float32x4_t *v29; // x8
  __int64 v30; // x9
  float32x4_t v31; // q1
  float32x4_t v32; // q3
  __int64 v33; // x8
  float *v34; // x9
  __int64 v35; // x21
  float *v36; // x24
  float v37; // s9
  __int64 v38; // x8
  __int128 v39; // q0
  __int128 v40; // q1
  __int64 v41; // x25
  long double v42; // q0
  long double v43; // q1
  long double v44; // q2
  __int64 v45; // x25
  long double v46; // q0
  long double v47; // q1
  long double v48; // q2
  __int64 v49; // x8
  __int128 v50; // q0
  __int128 v51; // q1
  long double v52; // q0
  long double v53; // q1
  long double v54; // q2
  __int64 v55; // x23
  __int64 v56; // x21
  __int64 v57; // x8
  __int128 v58; // q0
  __int128 v59; // q1
  __int128 v60; // q0
  __int128 v61; // q1
  __int64 v62; // x9
  __int64 v63; // x22
  __int64 v64; // x24
  long double v65; // q0
  long double v66; // q1
  long double v67; // q2
  __int64 v68; // x20
  __int64 v69; // x21
  __int64 v70; // [xsp+8h] [xbp-188h]
  unsigned int v71; // [xsp+14h] [xbp-17Ch]
  __int128 v72; // [xsp+20h] [xbp-170h] BYREF
  __int128 v73; // [xsp+30h] [xbp-160h]
  __int64 v74; // [xsp+40h] [xbp-150h]
  _OWORD v75[2]; // [xsp+50h] [xbp-140h] BYREF
  __int64 v76; // [xsp+70h] [xbp-120h]
  _OWORD v77[2]; // [xsp+80h] [xbp-110h] BYREF
  __int64 v78; // [xsp+A0h] [xbp-F0h]
  _OWORD v79[2]; // [xsp+B0h] [xbp-E0h] BYREF
  __int64 v80; // [xsp+D0h] [xbp-C0h]
  float v81[4]; // [xsp+D8h] [xbp-B8h] BYREF
  __int64 v82; // [xsp+E8h] [xbp-A8h] BYREF
  __int64 v83; // [xsp+100h] [xbp-90h] BYREF

  v6 = a3 > 1;
  v83 = a4;
  if ( a3 <= 0 )
  {
    if ( !a4 )
    {
      Debugger::error("No animations for animate");
      return;
    }
    v7 = &v83;
    goto LABEL_8;
  }
  v7 = a2;
  if ( a3 == 1 && a4 )
  {
    if ( Animation::getWeight(*a2) < 1.0 )
      v6 = 1;
LABEL_8:
    a3 = 1;
  }
  if ( *(a1 + 16) >= 1 )
  {
    if ( v6 )
    {
      v8 = a3;
      v9 = 0;
      v70 = a3 & 0xFFFFFFF8;
      v71 = a3;
      while ( 1 )
      {
        v14 = *(a1 + 8);
        v15 = 0;
        v16 = 0.0;
        do
        {
          Weight = Animation::getWeight(v7[v15]);
          v18 = 0;
          v19 = 0.0;
          v20 = 0.0;
          if ( !v15 )
            goto LABEL_23;
LABEL_22:
          BonePriority = Animation::getBonePriority(v7[v18], v9);
          if ( BonePriority > Animation::getBonePriority(v7[v15], v9) )
          {
            v20 = Animation::getWeight(v7[v18]) + v20;
            goto LABEL_20;
          }
          while ( 1 )
          {
LABEL_23:
            v22 = Animation::getBonePriority(v7[v18], v9);
            if ( v22 == Animation::getBonePriority(v7[v15], v9) )
              v19 = Animation::getWeight(v7[v18]) + v19;
LABEL_20:
            if ( v8 == ++v18 )
              break;
            if ( v15 != v18 )
              goto LABEL_22;
          }
          v23 = 1.0 - fminf(v20, 1.0);
          if ( v19 <= v23 )
            v24 = v23 * Weight;
          else
            v24 = (v23 * Weight) / v19;
          if ( Animation::hasBoneMask(v7[v15]) && !*(*(v7[v15] + 128) + v9) )
            v24 = 0.0;
          v81[v15++] = v24;
          v16 = v24 + v16;
        }
        while ( v15 != v8 );
        if ( a4 != 0 && v16 < 1.0 )
          v26 = 1.0;
        else
          v26 = v16;
        if ( a4 != 0 && v16 < 1.0 )
          v27 = 1.0 - v16;
        else
          v27 = 0.0;
        v25.n64_f32[0] = 1.0 / v26;
        if ( v26 == 0.0 )
          v25.n64_f32[0] = 1.0;
        if ( v71 <= 7 )
        {
          v28 = 0;
          goto LABEL_45;
        }
        v29 = &v82;
        v30 = v70;
        v31 = vdupq_lane_s32(v25, 0);
        do
        {
          v30 -= 8;
          v32 = vmulq_f32(*v29, v31);
          v29[-1] = vmulq_f32(v29[-1], v31);
          *v29 = v32;
          v29 += 2;
        }
        while ( v30 );
        v28 = v70;
        if ( v70 != v8 )
        {
LABEL_45:
          v33 = v8 - v28;
          v34 = &v81[v28];
          do
          {
            --v33;
            *v34 = *v34 * v25.n64_f32[0];
            ++v34;
          }
          while ( v33 );
        }
        v35 = 0;
        v36 = (v14 + 232 * v9 + 124);
        v37 = v81[0];
LABEL_54:
        v45 = *v7;
        if ( Animation::hasTransformation(*v7, v9) )
        {
          Animation::getTransformation(v45, v9, v79, v46, v47, v48);
        }
        else
        {
          v49 = *(a1 + 8) + 232 * v9;
          v50 = *(v49 + 100);
          v51 = *(v49 + 84);
          v80 = *(v49 + 116);
          v79[0] = v51;
          v79[1] = v50;
        }
        Transformation::nlerpBegin(v36, v79, v37);
        while ( v8 != ++v35 )
        {
          v37 = v81[v35];
          if ( !v35 )
            goto LABEL_54;
          v41 = v7[v35];
          if ( Animation::hasTransformation(v41, v9) )
          {
            Animation::getTransformation(v41, v9, v77, v42, v43, v44);
          }
          else
          {
            v38 = *(a1 + 8) + 232 * v9;
            v39 = *(v38 + 100);
            v40 = *(v38 + 84);
            v78 = *(v38 + 116);
            v77[0] = v40;
            v77[1] = v39;
          }
          Transformation::nlerpAdd(v36, v77, v37);
        }
        if ( v27 > 0.0 )
        {
          if ( Animation::hasTransformation(a4, v9) )
          {
            Animation::getTransformation(a4, v9, v75, v52, v53, v54);
          }
          else
          {
            v10 = *(a1 + 8) + 232 * v9;
            v11 = *(v10 + 100);
            v12 = *(v10 + 84);
            v76 = *(v10 + 116);
            v75[0] = v12;
            v75[1] = v11;
          }
          Transformation::nlerpAdd((v14 + 232 * v9 + 124), v75, v27);
        }
        v13 = *(a1 + 16);
        if ( ++v9 >= v13 )
          goto LABEL_66;
      }
    }
    v55 = 0;
    v56 = 0;
    do
    {
      v63 = *v7;
      v64 = *(a1 + 8);
      if ( Animation::hasTransformation(*v7, v56) )
      {
        Animation::getTransformation(v63, v56, &v72, v65, v66, v67);
      }
      else
      {
        v57 = *(a1 + 8) + v55;
        v58 = *(v57 + 100);
        v59 = *(v57 + 84);
        v74 = *(v57 + 116);
        v72 = v59;
        v73 = v58;
      }
      v61 = v72;
      v60 = v73;
      v62 = v64 + v55;
      ++v56;
      *(v62 + 156) = v74;
      *(v62 + 140) = v60;
      *(v62 + 124) = v61;
      v13 = *(a1 + 16);
      v55 += 232;
    }
    while ( v56 < v13 );
LABEL_66:
    if ( v13 >= 1 )
    {
      v68 = 0;
      v69 = 0;
      do
      {
        Skeleton::updateBoneMatrix(a1, *(a1 + 8) + v68);
        ++v69;
        v68 += 232;
      }
      while ( v69 < *(a1 + 16) );
    }
  }
}
// 6FFAD0: variable 'v25' is possibly undefined
// 6FFB90: variable 'v42' is possibly undefined
// 6FFB90: variable 'v43' is possibly undefined
// 6FFB90: variable 'v44' is possibly undefined
// 6FFBB8: variable 'v46' is possibly undefined
// 6FFBB8: variable 'v47' is possibly undefined
// 6FFBB8: variable 'v48' is possibly undefined
// 6FFC20: variable 'v52' is possibly undefined
// 6FFC20: variable 'v53' is possibly undefined
// 6FFC20: variable 'v54' is possibly undefined
// 6FFCA0: variable 'v65' is possibly undefined
// 6FFCA0: variable 'v66' is possibly undefined
// 6FFCA0: variable 'v67' is possibly undefined

//----- (0000000000877118) ----------------------------------------------------
// Alternative name is '_ZN8SkeletonC1Ev'
__int64 __fastcall Skeleton::Skeleton(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (00000000008C3168) ----------------------------------------------------
__int64 __fastcall Skeleton::applyAnimation(__int64 a1, int *a2, __int64 a3)
{
  __int64 updated; // x0

  Skeleton::beginUpdateMesh(a1, a2, a3);
  updated = Skeleton::updateMesh(a1, a2, a3);
  return Skeleton::finishUpdateMesh(updated, a2, a3);
}

//----- (000000000094B24C) ----------------------------------------------------
void __fastcall Skeleton::initialize(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  long double v4; // q8
  long double v5; // q9
  __int64 v7; // x24
  __int64 v8; // x8
  _BOOL4 v9; // w9
  __int64 v11; // x8
  int v12; // w10
  __int64 v14; // x0
  _QWORD *v17; // x0
  __int64 v18; // x23
  __int64 v23; // x24
  _QWORD *v24; // x21
  __int64 v25; // x24
  __int64 v26; // x0
  __int64 *v27; // x21
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x25
  __int64 v31; // x19
  __int64 v32; // x23
  __int64 v33; // x22
  __int64 v34; // x26
  __int64 v35; // x8
  __int64 v36; // x24
  __int64 v37; // x22
  __int64 v38; // x23
  __int64 v39; // x23
  __int64 i; // x22
  __int64 j; // x26
  __int64 k; // x22
  __int64 v43; // x24
  __int64 v44; // x22
  __int64 v45; // x23
  __int64 v46; // x1
  __int128 v47; // q0
  __int128 v48; // q1
  __int64 v49; // x8
  __int64 v50; // x8
  __int128 v51; // q1
  __int64 v52; // x9
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x20
  __int64 v56; // x22
  __int128 v57; // [xsp+40h] [xbp-A0h]
  _OWORD v58[2]; // [xsp+58h] [xbp-88h] BYREF
  __int64 v59; // [xsp+78h] [xbp-68h]

  v7 = a4;
  v8 = 232LL * a4;
  v9 = !is_mul_ok(a4, 0xE8u);
  _CF = __CFADD__(v8, 8);
  v11 = v8 + 8;
  v12 = _CF;
  *a1 = a2;
  *(a1 + 16) = a4;
  if ( v9 | v12 )
    v14 = -1;
  else
    v14 = v11;
  v17 = ___Znam(v14);
  *v17 = v7;
  v18 = (v17 + 1);
  if ( a4 )
  {
    __asm { FMOV            V0.4S, #1.0 }
    v57 = _Q0;
    v23 = v18 + 232 * v7;
    v24 = v17 + 1;
    do
    {
      String::String(v24);
      xMatrix44::xMatrix44((v24 + 20));
      *(v24 + 92) = 0;
      *(v24 + 84) = 0;
      *(v24 + 100) = 0;
      *(v24 + 108) = v57;
      *(v24 + 124) = 0;
      *(v24 + 140) = 0;
      *(v24 + 132) = 0;
      *(v24 + 148) = v57;
      xMatrix44::xMatrix44((v24 + 164));
      *(v24 + 4) = -1;
      *(v24 + 68) = xmmword_BA4EE4;
      *(v24 + 52) = xmmword_BA4ED4;
      *(v24 + 84) = 0;
      *(v24 + 100) = 0;
      *(v24 + 92) = 0;
      *(v24 + 36) = xmmword_BA4EC4;
      *(v24 + 20) = ZN9xMatrix448identityE;
      *(v24 + 108) = v57;
      *(v24 + 124) = 0;
      *(v24 + 140) = 0;
      *(v24 + 132) = 0;
      *(v24 + 37) = 1065353216;
      *(v24 + 40) = 1065353216;
      v24[19] = 0x3F8000003F800000LL;
      *(v24 + 212) = xmmword_BA4EE4;
      *(v24 + 196) = xmmword_BA4ED4;
      *(v24 + 180) = xmmword_BA4EC4;
      *(v24 + 164) = ZN9xMatrix448identityE;
      v24 += 29;
    }
    while ( v24 != v23 );
    LODWORD(v25) = *(a1 + 16);
  }
  else
  {
    LODWORD(v25) = 0;
  }
  if ( v25 >> 61 )
    v26 = -1;
  else
    v26 = 8LL * v25;
  *(a1 + 8) = v18;
  v27 = ___Znam(v26);
  if ( v25 >= 1 )
  {
    String::operator=(v18, a3);
    LODWORD(v25) = *(a1 + 16);
    if ( v25 > 1 )
    {
      v28 = a3 + 16;
      v29 = 1;
      v30 = 232;
      do
      {
        String::operator=(*(a1 + 8) + v30, v28);
        v25 = *(a1 + 16);
        ++v29;
        v30 += 232;
        v28 += 16;
      }
      while ( v29 < v25 );
    }
    if ( v25 >= 1 )
    {
      if ( ZN6Assert7g_falseE )
      {
        v31 = *(a1 + 8);
        *v27 = 0;
        if ( *(a2 + 132) >= 1 )
        {
          v32 = 0;
          while ( 1 )
          {
            v33 = *(*(a2 + 120) + 8 * v32);
            if ( String::equals(v31, v33) )
              break;
            if ( ++v32 >= *(a2 + 132) )
              goto LABEL_49;
          }
          *v27 = v33;
        }
        while ( 1 )
LABEL_49:
          ;
      }
      v34 = 0;
      do
      {
        v35 = *(a1 + 8);
        v27[v34] = 0;
        if ( *(a2 + 132) > 0 )
        {
          v36 = 0;
          v37 = v35 + 232 * v34;
          while ( 1 )
          {
            v38 = *(*(a2 + 120) + 8 * v36);
            if ( String::equals(v37, v38) )
              break;
            if ( ++v36 >= *(a2 + 132) )
              goto LABEL_28;
          }
          v27[v34] = v38;
        }
LABEL_28:
        v25 = *(a1 + 16);
        ++v34;
      }
      while ( v34 < v25 );
      if ( v25 >= 1 )
      {
        v39 = 0;
        if ( ZN6Assert7g_falseE )
        {
          do
          {
            for ( i = *(v27[v39] + 16); i; i = *(i + 16) )
            {
              if ( v25 >= 1 )
              {
                for ( j = 0; j < v25; ++j )
                {
                  if ( String::equals(i, v27[j]) )
                  {
                    while ( 1 )
                      ;
                  }
                  v25 = *(a1 + 16);
                }
              }
              if ( (*(*(a1 + 8) + 232 * v39 + 16) & 0x80000000) == 0 )
                break;
            }
            ++v39;
          }
          while ( v39 < v25 );
        }
        else
        {
          do
          {
            for ( k = *(v27[v39] + 16); k; k = *(k + 16) )
            {
              if ( *(a1 + 16) >= 1 )
              {
                v43 = 0;
                while ( !String::equals(k, v27[v43]) )
                {
                  if ( ++v43 >= *(a1 + 16) )
                    goto LABEL_55;
                }
                *(*(a1 + 8) + 232 * v39 + 16) = v43;
              }
LABEL_55:
              if ( (*(*(a1 + 8) + 232 * v39 + 16) & 0x80000000) == 0 )
                break;
            }
            v25 = *(a1 + 16);
            ++v39;
          }
          while ( v39 < v25 );
        }
      }
    }
  }
  if ( v25 >= 1 )
  {
    v44 = 0;
    v45 = 0;
    *&v4 = *(a2 + 24);
    *&v5 = *(a2 + 28);
    do
    {
      v54 = *(*(a1 + 8) + v44 + 16);
      if ( (v54 & 0x80000000) != 0 )
        v46 = 0;
      else
        v46 = v27[v54];
      Node::getTransformation(v27[v45], v46, v58, v4, v4, v5);
      v47 = v58[1];
      v48 = v58[0];
      v49 = *(a1 + 8) + v44;
      *(v49 + 116) = v59;
      *(v49 + 100) = v47;
      *(v49 + 84) = v48;
      ++v45;
      v50 = *(a1 + 8) + v44;
      v51 = *(v50 + 100);
      v52 = *(v50 + 116);
      v44 += 232;
      *(v50 + 124) = *(v50 + 84);
      *(v50 + 140) = v51;
      *(v50 + 156) = v52;
      v53 = *(a1 + 16);
    }
    while ( v45 < v53 );
    if ( v53 >= 1 )
    {
      v55 = 0;
      v56 = 0;
      do
      {
        Skeleton::updateBoneMatrix(a1, *(a1 + 8) + v55);
        ++v56;
        v55 += 232;
      }
      while ( v56 < *(a1 + 16) );
    }
  }
  ___ZdaPv(v27);
}
// 94B624: variable 'v4' is possibly undefined
// 94B624: variable 'v5' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
