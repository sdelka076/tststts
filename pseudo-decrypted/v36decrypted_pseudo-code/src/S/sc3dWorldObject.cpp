//
// Group: sc3dWorldObject
// Total functions: 55
//

//----- (0000000000196C8C) ----------------------------------------------------
void __fastcall sc3dWorldObject::setWorldPosition(__int64 a1, float a2, float a3, float a4)
{
  float32x4_t *v4; // x8
  __int128 v6; // q3
  __int128 v7; // q5
  __int128 v8; // q6
  float32x4_t v9; // q0
  float32x4_t v10; // q2
  float32x4_t v11; // q3
  float32x4_t v12[3]; // [xsp+0h] [xbp-D0h] BYREF
  float v13; // [xsp+30h] [xbp-A0h]
  float v14; // [xsp+34h] [xbp-9Ch]
  float v15; // [xsp+38h] [xbp-98h]
  float32x4_t v16[4]; // [xsp+40h] [xbp-90h] BYREF
  _OWORD v17[3]; // [xsp+80h] [xbp-50h] BYREF
  float v18; // [xsp+B0h] [xbp-20h]
  float v19; // [xsp+B4h] [xbp-1Ch]
  float v20; // [xsp+B8h] [xbp-18h]
  int v21; // [xsp+BCh] [xbp-14h]

  v4 = *(a1 + 264);
  if ( v4 )
  {
    v6 = *(a1 + 64);
    v8 = *(a1 + 16);
    v7 = *(a1 + 32);
    v17[2] = *(a1 + 48);
    v21 = HIDWORD(v6);
    v17[0] = v8;
    v17[1] = v7;
    v18 = a2;
    v19 = a3;
    v20 = a4;
    v9 = v4[4];
    v11 = v4[1];
    v10 = v4[2];
    v16[2] = v4[3];
    v16[3] = v9;
    v16[0] = v11;
    v16[1] = v10;
    xMatrix44::invert(v16);
    xMatrix44::xMatrix44(v12);
    xMatrix44::multiply(v16, v17, v12);
    a3 = v14;
    a4 = v15;
    a2 = v13;
    if ( sc3dWorld::sm_flipYPosition )
      a3 = -v14;
  }
  if ( ((((a2 - *(a1 + 104)) * (a2 - *(a1 + 104))) + ((a3 - *(a1 + 108)) * (a3 - *(a1 + 108))))
      + ((a4 - *(a1 + 112)) * (a4 - *(a1 + 112)))) > 0.00000001 )
  {
    *(a1 + 104) = a2;
    *(a1 + 108) = a3;
    *(a1 + 112) = a4;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000001CFB38) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::access2dContainer(__int64 a1)
{
  __int64 v1; // x20

  v1 = *(a1 + 120);
  if ( !v1 )
  {
    v1 = ___Znwm(0x80u);
    sc3dAttachedSprite::sc3dAttachedSprite(v1);
    *(a1 + 120) = v1;
    *(v1 + 96) = a1;
    *(v1 + 64) = *(a1 + 89);
    *(v1 + 8) = *(a1 + 90);
    if ( *(a1 + 92) )
    {
      Sprite::addChild(*(*(*(a1 + 96) + 128LL) + 8LL * *(a1 + 144)), v1);
      sc3dWorld::addObjectWith2D(*(a1 + 96), a1);
      return *(a1 + 120);
    }
  }
  return v1;
}

//----- (0000000000223A64) ----------------------------------------------------
void __fastcall sc3dWorldObject::updateWorldTransform(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7)
{
  int16x4_t v7; // d3
  float v8; // s0
  float *v10; // x0
  float v11; // s0
  float *v12; // x0
  float v13; // s0
  float *v14; // x0
  float32x2_t v15; // d0
  float v16; // s2
  float v17; // s1
  float v18; // s3
  unsigned __int64 v19; // d4
  __int64 v20; // x9
  __int64 v21; // x20
  __int64 v22; // x8
  float32x4_t v23; // q1
  float32x4_t v24; // q2
  float32x4_t v25; // q3
  __int64 v26; // x21
  __int64 Transformation; // x0
  long double v28; // q0
  float *v29; // x0
  __int64 v30; // x8
  __int128 v31; // q0
  __int128 v32; // q2
  __int128 v33; // q3
  float v34; // s1
  float v35; // s2
  float *v36; // x0
  __int128 v37; // q0
  __int128 v38; // q2
  float32x4_t v39; // q3
  float32x2_t *v40; // x20
  float32x2_t *v41; // x1
  float32x4_t v42; // q19
  float32x2_t v43; // d6
  float v44; // s8
  float v45; // s7
  float32x4_t v46; // q16
  float32x4_t v47; // q17
  float v48; // s10
  float v49; // s2
  float32x2_t v50; // d0
  float v51; // s4
  float v52; // s2
  float32x2_t v53; // d6
  float v54; // [xsp+0h] [xbp-310h]
  float v55[4]; // [xsp+10h] [xbp-300h] BYREF
  _OWORD v56[4]; // [xsp+20h] [xbp-2F0h] BYREF
  float32x2_t v57; // [xsp+60h] [xbp-2B0h] BYREF
  float v58; // [xsp+68h] [xbp-2A8h]
  float32x4_t v59[4]; // [xsp+70h] [xbp-2A0h] BYREF
  _OWORD v60[4]; // [xsp+B0h] [xbp-260h] BYREF
  float v61[4]; // [xsp+F0h] [xbp-220h] BYREF
  _OWORD v62[4]; // [xsp+100h] [xbp-210h] BYREF
  float32x4_t v63[4]; // [xsp+140h] [xbp-1D0h] BYREF
  unsigned __int64 v64; // [xsp+180h] [xbp-190h] BYREF
  unsigned __int32 v65; // [xsp+188h] [xbp-188h]
  float32x2_t v66; // [xsp+190h] [xbp-180h] BYREF
  float v67; // [xsp+198h] [xbp-178h]
  unsigned __int64 v68; // [xsp+1A0h] [xbp-170h] BYREF
  int v69; // [xsp+1A8h] [xbp-168h]
  _BYTE v70[64]; // [xsp+1B0h] [xbp-160h] BYREF
  __int64 v71; // [xsp+1F0h] [xbp-120h] BYREF
  int v72; // [xsp+1F8h] [xbp-118h]
  _BYTE v73[64]; // [xsp+200h] [xbp-110h] BYREF
  __int64 v74; // [xsp+240h] [xbp-D0h] BYREF
  int v75; // [xsp+248h] [xbp-C8h]
  _BYTE v76[64]; // [xsp+250h] [xbp-C0h] BYREF
  __int128 v77; // [xsp+290h] [xbp-80h] BYREF
  __int128 v78; // [xsp+2A0h] [xbp-70h]
  __int128 v79; // [xsp+2B0h] [xbp-60h]
  __int128 v80; // [xsp+2C0h] [xbp-50h]

  v7.n64_u32[1] = 0;
  v77 = ZN9xMatrix448identityE;
  v78 = xmmword_BA4EC4;
  v79 = xmmword_BA4ED4;
  v80 = xmmword_BA4EE4;
  v8 = *(a1 + 224);
  if ( v8 > 0.0001 || v8 < -0.0001 )
  {
    v75 = 1065353216;
    v74 = 0;
    xMatrix44::createRotation(&v74, v76, v8);
    v10 = xMatrix44::operator float *(v76);
    xMatrix44::operator*=(&v77, v10);
  }
  v11 = *(a1 + 228);
  if ( v11 > 0.0001 || v11 < -0.0001 )
  {
    v72 = 0;
    v71 = 1065353216;
    xMatrix44::createRotation(&v71, v73, v11);
    v12 = xMatrix44::operator float *(v73);
    xMatrix44::operator*=(&v77, v12);
  }
  v13 = *(a1 + 232);
  if ( v13 > 0.0001 || v13 < -0.0001 )
  {
    v69 = 0;
    v68 = 0xBF80000000000000LL;
    xMatrix44::createRotation(&v68, v70, v13);
    v14 = xMatrix44::operator float *(v70);
    xMatrix44::operator*=(&v77, v14);
  }
  v15.n64_u32[0] = *(a1 + 104);
  v16 = *(a1 + 108);
  v17 = *(a1 + 112);
  if ( sc3dWorld::sm_flipYPosition )
    v16 = -v16;
  v66.n64_u32[0] = *(a1 + 104);
  v67 = v17;
  v66.n64_f32[1] = v16;
  v18 = *(a1 + 8);
  LODWORD(a7) = *(a1 + 244);
  v19 = vmul_n_f32(*(a1 + 236), v18).n64_u64[0];
  v7.n64_f32[0] = *&a7 * v18;
  v64 = v19;
  v65 = v7.n64_u32[0];
  v20 = *(a1 + 264);
  if ( !v20 )
  {
    v37 = v80;
    v39 = v77;
    v38 = v78;
    v40 = (a1 + 16);
    *(a1 + 48) = v79;
    *(a1 + 64) = v37;
    *(a1 + 16) = v39;
    *(a1 + 32) = v38;
    xMatrix44::scale((a1 + 16), &v64);
    v41 = &v66;
LABEL_21:
    xMatrix44::translate(v40, v41);
    goto LABEL_22;
  }
  v21 = *(a1 + 272);
  if ( v21 == -1 )
  {
    v7.n64_u16[0] = *(a1 + 116);
    LOWORD(a7) = *(a1 + 118);
    v42 = *(v20 + 208);
    v15.n64_f32[1] = v16;
    v43.n64_u64[0] = *(v20 + 64);
    v44 = *(a1 + 12);
    v45 = *(v20 + 72);
    v46 = *(v20 + 160);
    v47 = *(v20 + 176);
    v59[2] = *(v20 + 192);
    v59[3] = v42;
    v56[0] = v77;
    v56[1] = v78;
    v48 = vmovl_s16(v7).n128_i32[0];
    v49 = vmovl_s16(*&a7).n128_i32[0];
    v50.n64_u64[0] = vadd_f32(v15, v43).n64_u64[0];
    v51 = v49 * 0.5;
    v52 = v49 * -0.5;
    if ( !sc3dWorld::sm_flipYPosition )
      v52 = v51;
    v53.n64_f32[1] = v52;
    v59[0] = v46;
    v59[1] = v47;
    v54 = v52;
    v58 = ((v44 + v17) + v45) - v42.n128_f32[2];
    v53.n64_f32[0] = v48 * 0.5;
    v57.n64_u64[0] = vsub_f32(vadd_f32(v53, v50), v42.n128_u64[0]).n64_u64[0];
    v56[2] = v79;
    v56[3] = v80;
    xMatrix44::translate(v56, &v57);
    v40 = (a1 + 16);
    xMatrix44::multiply(v59, v56, (a1 + 16));
    xMatrix44::scale((a1 + 16), &v64);
    v55[2] = -v44;
    v55[0] = v48 * -0.5;
    v55[1] = -v54;
    v41 = v55;
    goto LABEL_21;
  }
  v22 = *(v20 + 152);
  v23 = *(v20 + 208);
  v24 = *(v20 + 160);
  v25 = *(v20 + 176);
  v26 = *(*(v22 + 224) + 8LL);
  v63[2] = *(v20 + 192);
  v63[3] = v23;
  v63[0] = v24;
  v63[1] = v25;
  Transformation = Scene::getTransformation((v22 + 104), 0);
  v29 = xMatrix44::operator float const*(Transformation, v28);
  xMatrix44::operator*=(v63, v29);
  v30 = v26 + 232 * v21;
  v31 = *(v30 + 212);
  v32 = *(v30 + 180);
  v33 = *(v30 + 164);
  v62[2] = *(v30 + 196);
  v62[3] = v31;
  v62[0] = v33;
  v62[1] = v32;
  if ( !*(a1 + 276) )
  {
    v61[0] = 1.0 / xMatrix44::getScaling(v62);
    v61[1] = 1.0 / v34;
    v61[2] = 1.0 / v35;
    xMatrix44::scale(v62, v61);
  }
  v36 = xMatrix44::operator float *(v62);
  xMatrix44::operator*=(v63, v36);
  v60[1] = v78;
  v60[2] = v79;
  v60[0] = v77;
  v60[3] = v80;
  xMatrix44::translate(v60, &v66);
  xMatrix44::multiply(v63, v60, (a1 + 16));
  xMatrix44::scale((a1 + 16), &v64);
LABEL_22:
  *(a1 + 80) = 0;
}
// 223C2C: variable 'v28' is possibly undefined
// 223C84: variable 'v34' is possibly undefined
// 223C88: variable 'v35' is possibly undefined
// 223D30: variable 'v7' is possibly undefined
// 223D34: variable 'a7' is possibly undefined
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (0000000000268B88) ----------------------------------------------------
__int64 sc3dWorldObject::touchPressed()
{
  return 0;
}

//----- (000000000026908C) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::setWorldTransformDirty(__int64 result)
{
  sc3dWorldObject **v1; // x19
  sc3dWorldObject **v2; // x20
  sc3dWorldObject *v3; // t1

  v1 = *(result + 280);
  v2 = *(result + 288);
  for ( *(result + 80) = 1; v2 != v1; result = sc3dWorldObject::setWorldTransformDirty(v3) )
    v3 = *v1++;
  return result;
}

//----- (00000000002D6AB8) ----------------------------------------------------
void __fastcall sc3dWorldObject::addChild(_QWORD *a1, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  char *v6; // x10
  __int64 v7; // x12
  char *v8; // x11
  char *v9; // x9
  signed __int64 v10; // x22
  __int64 v11; // x24
  __int64 v12; // x9
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x25
  char *v15; // x23
  char *v16; // x26
  _QWORD *v17; // x26

  v3 = a1[35];
  v2 = a1[36];
  if ( v3 != v2 && *v3 != a2 )
  {
    v6 = a1[35];
    while ( v2 - 8 != v6 )
    {
      v7 = *(v6 + 1);
      v8 = v6 + 8;
      v6 += 8;
      if ( v7 == a2 )
        goto LABEL_8;
    }
    goto LABEL_9;
  }
  v8 = a1[35];
LABEL_8:
  if ( v8 == v2 )
  {
LABEL_9:
    v9 = a1[37];
    if ( v9 != v2 )
    {
      *v2 = a2;
      a1[36] = v2 + 8;
      return;
    }
    v10 = v2 - v3;
    v11 = (v2 - v3) >> 3;
    if ( (v11 + 1) >> 61 )
LABEL_19:
      __abort();
    v12 = v9 - v3;
    if ( (v12 >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v14 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v13 = v12 >> 2;
      if ( v13 >= v11 + 1 )
        v14 = v13;
      else
        v14 = v11 + 1;
      if ( !v14 )
      {
        v15 = 0;
        goto LABEL_22;
      }
      if ( v14 >> 61 )
        goto LABEL_19;
    }
    v15 = ___Znwm(8 * v14);
LABEL_22:
    v16 = &v15[8 * v11];
    *v16 = a2;
    v17 = v16 + 8;
    if ( v10 >= 1 )
      __memcpy(v15, v3, v10);
    a1[35] = v15;
    a1[36] = v17;
    a1[37] = &v15[8 * v14];
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (000000000035B690) ----------------------------------------------------
float __fastcall sc3dWorldObject::getEuler(__int64 a1)
{
  return *(a1 + 228);
}

//----- (0000000000362C60) ----------------------------------------------------
void __fastcall sc3dWorldObject::setNonUniformScale(__int64 a1, float a2, float a3, float a4)
{
  if ( vabds_f32(*(a1 + 236), a2) > 0.0001 || vabds_f32(*(a1 + 240), a3) > 0.0001 || vabds_f32(*(a1 + 244), a4) > 0.0001 )
  {
    *(a1 + 236) = a2;
    *(a1 + 240) = a3;
    *(a1 + 244) = a4;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (0000000000395B48) ----------------------------------------------------
void __fastcall sc3dWorldObject::unParent(float32x2_t *a1, char a2)
{
  unsigned __int64 v4; // x21
  float32x2_t **v5; // x8
  float32x2_t **v6; // x20
  float32x2_t **v7; // x10
  float32x2_t *v8; // x11
  signed __int64 v9; // x2
  __int64 v10; // x22

  if ( a1[33].n64_u64[0] )
  {
    if ( a1[11].n64_u8[4] && a1[34].n64_u32[0] != -1 )
      sc3dWorld::removeObjectAttachedToBone(a1[12].n64_i64[0], a1);
    if ( (a2 & 1) != 0 )
      sc3dWorldObject::setTRSFromTransform(a1, a1 + 2);
    v4 = a1[33].n64_u64[0];
    v6 = *(v4 + 280);
    v5 = *(v4 + 288);
    if ( v5 != v6 )
    {
      if ( *v6 == a1 )
      {
LABEL_12:
        if ( v6 != v5 )
        {
          v9 = v5 - (v6 + 1);
          v10 = v9 >> 3;
          if ( v5 != v6 + 1 )
            __memmove(v6, v6 + 1, v9);
          *(v4 + 288) = &v6[v10];
        }
      }
      else
      {
        v7 = *(v4 + 280);
        while ( v5 - 1 != v7 )
        {
          v8 = v7[1];
          v6 = ++v7;
          if ( v8 == a1 )
            goto LABEL_12;
        }
      }
    }
    a1[34].n64_u8[4] = 0;
    a1[34].n64_u32[0] = -1;
    a1[33].n64_u64[0] = 0;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !a1[11].n64_u8[0] )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (000000000039A854) ----------------------------------------------------
// Alternative name is '_ZN15sc3dWorldObjectC1EP9sc3dWorld'
long double __fastcall sc3dWorldObject::sc3dWorldObject(__int64 a1, __int64 a2)
{
  *a1 = off_D26BD0;
  xMatrix44::xMatrix44((a1 + 16));
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  xMatrix44::xMatrix44((a1 + 160));
  *(a1 + 89) = 65792;
  *(a1 + 280) = 0;
  *(a1 + 288) = 0;
  *(a1 + 296) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 112) = 0;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 136) = 0x200000001LL;
  *(a1 + 256) = 0;
  *(a1 + 208) = xmmword_BA4EE4;
  *(a1 + 224) = xmmword_B99F80;
  *(a1 + 80) = 1;
  *(a1 + 288) = 0;
  *(a1 + 88) = 0;
  *(a1 + 84) = 0;
  *(a1 + 264) = 0;
  *(a1 + 96) = a2;
  *(a1 + 104) = 0;
  *(a1 + 8) = 1065353216;
  *(a1 + 272) = -1;
  *(a1 + 176) = xmmword_BA4EC4;
  *(a1 + 192) = xmmword_BA4ED4;
  *(a1 + 160) = ZN9xMatrix448identityE;
  *(a1 + 240) = xmmword_B99960;
  *(a1 + 48) = xmmword_BA4ED4;
  *(a1 + 64) = xmmword_BA4EE4;
  *(a1 + 16) = ZN9xMatrix448identityE;
  *(a1 + 32) = xmmword_BA4EC4;
  *(a1 + 276) = 0;
  return *&xmmword_B99960;
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// B99960: using guessed type __int128 xmmword_B99960;
// B99F80: using guessed type __int128 xmmword_B99F80;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D26BD0: using guessed type void (__fastcall *off_D26BD0[2])(sc3dWorldObject *__hidden this);

//----- (00000000003FEB74) ----------------------------------------------------
float __fastcall sc3dWorldObject::getWorldNonUniformScale(__int64 a1)
{
  return xMatrix44::getScaling((a1 + 16));
}

//----- (0000000000401A38) ----------------------------------------------------
void __fastcall sc3dWorldObject::detachChildren(__int64 a1)
{
  __int64 *v1; // x23
  __int64 *v2; // x24
  char *v4; // x20
  char *v5; // x25
  char *v6; // x27
  __int64 v7; // x28
  signed __int64 v8; // x21
  __int64 v9; // x25
  unsigned __int64 v10; // x27
  char *v11; // x22
  char *v12; // x25
  float32x2_t **v13; // x22
  float32x2_t *v14; // x21

  v1 = *(a1 + 280);
  v2 = *(a1 + 288);
  if ( v2 == v1 )
    goto LABEL_31;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = *v1;
    if ( v5 != v6 )
    {
      *v5 = v7;
      v5 += 8;
      goto LABEL_4;
    }
    v8 = v5 - v4;
    v9 = (v5 - v4) >> 3;
    if ( (v9 + 1) >> 61 )
      goto LABEL_32;
    if ( ((v6 - v4) >> 3) > 0xFFFFFFFFFFFFFFELL )
    {
      v10 = 0x1FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( (v6 - v4) >> 2 >= (v9 + 1) )
        v10 = (v6 - v4) >> 2;
      else
        v10 = v9 + 1;
      if ( !v10 )
      {
        v11 = 0;
        goto LABEL_16;
      }
      if ( v10 >> 61 )
LABEL_32:
        __abort();
    }
    v11 = ___Znwm(8 * v10);
LABEL_16:
    v12 = &v11[8 * v9];
    v6 = &v11[8 * v10];
    *v12 = v7;
    v5 = v12 + 8;
    if ( v8 >= 1 )
      __memcpy(v11, v4, v8);
    if ( v4 )
      ___ZdlPv(v4);
    v4 = v11;
LABEL_4:
    ++v1;
  }
  while ( v2 != v1 );
  if ( v4 != v5 )
  {
    v13 = v4;
    do
    {
      v14 = *v13;
      (*((*v13)->n64_u64[0] + 24))(*v13);
      if ( v14[33].n64_u64[0] )
      {
        if ( v14[11].n64_u8[4] )
          sc3dWorld::addObjectAtRoot(v14[12].n64_i64[0], v14);
        sc3dWorldObject::unParent(v14, 1);
      }
      ++v13;
    }
    while ( v5 != v13 );
  }
  if ( v4 )
    ___ZdlPv(v4);
LABEL_31:
  *(a1 + 288) = *(a1 + 280);
}

//----- (0000000000411A70) ----------------------------------------------------
void __fastcall sc3dWorldObject::setScale(__int64 a1, float a2)
{
  if ( vabds_f32(*(a1 + 236), a2) > 0.0001 || vabds_f32(*(a1 + 240), a2) > 0.0001 || vabds_f32(*(a1 + 244), a2) > 0.0001 )
  {
    *(a1 + 236) = a2;
    *(a1 + 240) = a2;
    *(a1 + 244) = a2;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (00000000004674E8) ----------------------------------------------------
void __fastcall sc3dWorldObject::setAttachToBone(__int64 a1, int a2, char a3)
{
  char v5; // w21
  int v6; // w9
  int v7; // w8

  v5 = a3 & 1;
  if ( !*(a1 + 264) )
    Debugger::error("setAttachToBone() - must set the parent first!");
  v6 = *(a1 + 92);
  v7 = *(a1 + 272);
  *(a1 + 272) = a2;
  *(a1 + 276) = v5;
  if ( v6 )
  {
    if ( v7 == -1 )
    {
      if ( a2 != -1 )
        sc3dWorld::addObjectAttachedToBone(*(a1 + 96), a1);
    }
    else if ( a2 == -1 )
    {
      sc3dWorld::removeObjectAttachedToBone(*(a1 + 96), a1);
    }
  }
}

//----- (0000000000467584) ----------------------------------------------------
void __fastcall sc3dWorldObject::setYaw(__int64 a1, float a2)
{
  if ( vabds_f32(*(a1 + 224), a2) > 0.0001 )
  {
    *(a1 + 224) = a2;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (000000000050022C) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::setVisibleRecursive(__int64 result, char a2)
{
  __int64 v2; // x9
  char v3; // w8
  __int64 v4; // x9
  sc3dWorldObject **v5; // x20
  sc3dWorldObject **v6; // x21
  bool v7; // w19
  sc3dWorldObject *v8; // t1

  v2 = *(result + 152);
  v3 = a2 & 1;
  *(result + 90) = a2 & 1;
  if ( v2 )
    *(v2 + 8) = v3;
  v4 = *(result + 120);
  if ( v4 )
    *(v4 + 8) = v3;
  v5 = *(result + 280);
  v6 = *(result + 288);
  if ( v5 != v6 )
  {
    v7 = a2 & 1;
    do
    {
      v8 = *v5++;
      result = sc3dWorldObject::setVisibleRecursive(v8, v7);
    }
    while ( v6 != v5 );
  }
  return result;
}

//----- (0000000000508884) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::detachSprite3D(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 152);
  if ( result )
  {
    if ( *(a1 + 92) )
    {
      if ( *(result + 172) )
      {
        sc3dWorld::removeObjectWithAnimation(*(a1 + 96), a1);
        result = *(a1 + 152);
      }
    }
    result = DisplayObject::removeFromParent(result);
    *(a1 + 152) = 0;
  }
  return result;
}

//----- (00000000005204E4) ----------------------------------------------------
void __fastcall sc3dWorldObject::setProjectionOffset(__int64 a1, float a2, float a3, float a4)
{
  *(a1 + 248) = a2;
  *(a1 + 252) = a3;
  *(a1 + 256) = a4;
  sc3dWorldObject::setWorldTransformDirty(a1);
  if ( !*(a1 + 88) )
    sc3dWorldObject::updateModelTransform(a1, 1);
}

//----- (00000000005832E8) ----------------------------------------------------
bool __fastcall sc3dWorldObject::isAttachedToBone(__int64 a1)
{
  return *(a1 + 264) && *(a1 + 272) != -1;
}

//----- (000000000058BDD8) ----------------------------------------------------
void __fastcall sc3dWorldObject::set3dLayer(__int64 a1, int a2)
{
  if ( *(a1 + 84) != a2 )
  {
    if ( *(a1 + 92) )
      sc3dWorld::changeObjectLayer(*(a1 + 96), a1, a2);
    *(a1 + 84) = a2;
  }
}

//----- (00000000005978E8) ----------------------------------------------------
void __fastcall sc3dWorldObject::setWorldNonUniformScale(__int64 a1, float a2, float a3, float a4)
{
  float Scaling; // s10
  float v8; // s1
  float v9; // s2
  __int128 v10; // q0
  __int128 v11; // q2
  __int128 v12; // q3
  float32x4_t *v13; // x8
  float32x4_t v14; // q0
  float32x4_t v15; // q2
  float32x4_t v16; // q3
  float v17; // s1
  float v18; // s2
  float32x4_t v19[4]; // [xsp+0h] [xbp-F0h] BYREF
  float32x4_t v20[4]; // [xsp+40h] [xbp-B0h] BYREF
  _OWORD v21[4]; // [xsp+80h] [xbp-70h] BYREF
  float v22[4]; // [xsp+C0h] [xbp-30h] BYREF

  Scaling = a2;
  if ( *(a1 + 264) )
  {
    v22[0] = a2 / xMatrix44::getScaling((a1 + 16));
    v22[1] = a3 / v8;
    v22[2] = a4 / v9;
    v10 = *(a1 + 64);
    v12 = *(a1 + 16);
    v11 = *(a1 + 32);
    v21[2] = *(a1 + 48);
    v21[3] = v10;
    v21[0] = v12;
    v21[1] = v11;
    xMatrix44::scale(v21, v22);
    v13 = *(a1 + 264);
    v14 = v13[4];
    v16 = v13[1];
    v15 = v13[2];
    v20[2] = v13[3];
    v20[3] = v14;
    v20[0] = v16;
    v20[1] = v15;
    xMatrix44::invert(v20);
    xMatrix44::xMatrix44(v19);
    xMatrix44::multiply(v20, v21, v19);
    Scaling = xMatrix44::getScaling(v19);
    a3 = v17;
    a4 = v18;
  }
  if ( vabds_f32(*(a1 + 236), Scaling) > 0.0001
    || vabds_f32(*(a1 + 240), a3) > 0.0001
    || vabds_f32(*(a1 + 244), a4) > 0.0001 )
  {
    *(a1 + 236) = Scaling;
    *(a1 + 240) = a3;
    *(a1 + 244) = a4;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}
// 59792C: variable 'v8' is possibly undefined
// 597930: variable 'v9' is possibly undefined
// 597990: variable 'v17' is possibly undefined
// 597994: variable 'v18' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000005C87AC) ----------------------------------------------------
void __fastcall sc3dWorldObject::removeFromEngine(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 *v6; // x19
  __int64 *v7; // x20
  __int64 v8; // t1

  if ( *(a1 + 92) )
  {
    v2 = *(a1 + 152);
    if ( v2 )
      DisplayObject::removeFromParent(v2);
    v3 = *(a1 + 120);
    if ( v3 )
    {
      DisplayObject::removeFromParent(v3);
      sc3dWorld::removeObjectWith2D(*(a1 + 96), a1);
    }
    v4 = *(a1 + 152);
    if ( v4 && *(v4 + 172) )
      sc3dWorld::removeObjectWithAnimation(*(a1 + 96), a1);
    if ( !*(a1 + 264) || *(a1 + 272) != -1 && (sc3dWorld::removeObjectAttachedToBone(*(a1 + 96), a1), !*(a1 + 264)) )
      sc3dWorld::removeObjectAtRoot(*(a1 + 96), a1);
    v5 = *(a1 + 96);
    *(a1 + 92) = 0;
    sc3dWorld::removeObject(v5, a1);
    v7 = *(a1 + 280);
    v6 = *(a1 + 288);
    while ( v6 != v7 )
    {
      v8 = *v7++;
      (*(*v8 + 24LL))(v8);
    }
  }
}

//----- (00000000005D6774) ----------------------------------------------------
void __fastcall sc3dWorldObject::updateModelTransform(__int64 a1, char a2)
{
  char v3; // w25
  __int128 v4; // q0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  __int64 v8; // x8
  float v9; // s2
  float v10; // s1
  float v11; // s1
  __int64 v12; // x8
  _QWORD *v13; // x21
  int MeshCount; // w0
  int v15; // w22
  int i; // w23
  float32x4_t *Uniforms; // x24
  float *Transformation; // x0
  sc3dWorldObject **v19; // x19
  sc3dWorldObject **v20; // x20
  sc3dWorldObject *v21; // t1

  v3 = (*(a1 + 80) != 0) | a2;
  if ( *(a1 + 80) || !*(a1 + 88) )
  {
    (*(*a1 + 88LL))(a1);
    v4 = *(a1 + 16);
    v5 = *(a1 + 32);
    v6 = *(a1 + 48);
    v7 = *(a1 + 64);
    v8 = *(a1 + 264);
    *(a1 + 160) = v4;
    *(a1 + 176) = v5;
    *(a1 + 192) = v6;
    *(a1 + 208) = v7;
    if ( !v8 || *(a1 + 272) == -1 )
    {
      LOWORD(v4) = *(a1 + 116);
      v11 = 0.5;
      *&v4 = vmovl_s16(*&v4).n128_u64[0];
      *&v4 = v4 * 0.5;
      if ( sc3dWorld::sm_flipYPosition )
        v11 = -0.5;
      v9 = *(a1 + 12);
      LOWORD(v7) = *(a1 + 118);
      v10 = v11 * vmovl_s16(*&v7).n128_i32[0];
    }
    else
    {
      v9 = *(a1 + 12);
      LODWORD(v4) = 0;
      v10 = 0.0;
    }
    xMatrix44::translate((a1 + 160), *&v4, v10, v9);
    v12 = *(a1 + 152);
    if ( v12 )
    {
      v13 = (v12 + 104);
      MeshCount = Scene::getMeshCount((v12 + 104));
      if ( MeshCount >= 1 )
      {
        v15 = MeshCount;
        for ( i = 0; i != v15; ++i )
        {
          Uniforms = Sprite3D::getUniforms(*(a1 + 152), i);
          Transformation = Scene::getTransformation(v13, i);
          xMatrix44::multiply((a1 + 160), Transformation, Uniforms);
        }
      }
    }
  }
  if ( (v3 & 1) != 0 )
  {
    v20 = *(a1 + 280);
    v19 = *(a1 + 288);
    while ( v19 != v20 )
    {
      v21 = *v20++;
      sc3dWorldObject::updateModelTransform(v21, 1);
    }
  }
}
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000005E9240) ----------------------------------------------------
void __fastcall sc3dWorldObject::setPosition(__int64 a1, float a2, float a3, float a4)
{
  if ( ((((a2 - *(a1 + 104)) * (a2 - *(a1 + 104))) + ((a3 - *(a1 + 108)) * (a3 - *(a1 + 108))))
      + ((a4 - *(a1 + 112)) * (a4 - *(a1 + 112)))) > 0.00000001 )
  {
    *(a1 + 104) = a2;
    *(a1 + 108) = a3;
    *(a1 + 112) = a4;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (00000000005F527C) ----------------------------------------------------
__int64 sc3dWorldObject::touchReleased()
{
  return 0;
}

//----- (000000000060BAD8) ----------------------------------------------------
void __fastcall sc3dWorldObject::~sc3dWorldObject(void *a1)
{
  sc3dWorldObject::~sc3dWorldObject(a1);
  ___ZdlPv(a1);
}

//----- (000000000061F53C) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::getMovieClip(__int64 a1)
{
  return *(a1 + 128);
}

//----- (0000000000630400) ----------------------------------------------------
void __fastcall sc3dWorldObject::updateUniforms(float32x4_t *a1)
{
  unsigned __int64 v1; // x8
  _QWORD *v2; // x20
  int MeshCount; // w0
  int v5; // w21
  int i; // w22
  float32x4_t *Uniforms; // x24
  float *Transformation; // x0

  v1 = a1[9].n128_u64[1];
  if ( v1 )
  {
    v2 = (v1 + 104);
    MeshCount = Scene::getMeshCount((v1 + 104));
    if ( MeshCount >= 1 )
    {
      v5 = MeshCount;
      for ( i = 0; i != v5; ++i )
      {
        Uniforms = Sprite3D::getUniforms(a1[9].n128_i64[1], i);
        Transformation = Scene::getTransformation(v2, i);
        xMatrix44::multiply(a1 + 10, Transformation, Uniforms);
      }
    }
  }
}

//----- (0000000000654E04) ----------------------------------------------------
float __fastcall sc3dWorldObject::getWorldScale(__int64 a1)
{
  float Scaling; // s0
  float v2; // s1
  float v3; // s2

  Scaling = xMatrix44::getScaling((a1 + 16));
  return (Scaling + (v2 + v3)) * 0.33333;
}
// 654E18: variable 'v2' is possibly undefined
// 654E18: variable 'v3' is possibly undefined

//----- (0000000000668BBC) ----------------------------------------------------
void __fastcall sc3dWorldObject::detachObject(__int64 a1, float32x2_t *a2, char a3)
{
  (*(a2->n64_u64[0] + 24))(a2);
  if ( a2[33].n64_u64[0] )
  {
    if ( a2[11].n64_u8[4] )
      sc3dWorld::addObjectAtRoot(a2[12].n64_i64[0], a2);
    sc3dWorldObject::unParent(a2, a3 & 1);
  }
}

//----- (00000000006B944C) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::setInteractive(__int64 result, char a2)
{
  __int64 v2; // x9
  char v3; // w8
  __int64 v4; // x9

  v2 = *(result + 152);
  v3 = a2 & 1;
  *(result + 89) = a2 & 1;
  if ( v2 )
    *(v2 + 64) = v3;
  v4 = *(result + 120);
  if ( v4 )
    *(v4 + 64) = v3;
  return result;
}

//----- (00000000006BD2C4) ----------------------------------------------------
void __fastcall sc3dWorldObject::updateAnimation(float32x4_t *a1, long double a2, long double a3, long double a4)
{
  __int64 v5; // x0
  unsigned __int64 v6; // x8
  _QWORD *v7; // x20
  int MeshCount; // w0
  int v9; // w21
  int i; // w22
  float32x4_t *Uniforms; // x24
  float *Transformation; // x0

  v5 = a1[9].n128_i64[1];
  if ( v5 )
  {
    Sprite3D::updateAnimation(v5, a2, a3, a4);
    v6 = a1[9].n128_u64[1];
    if ( v6 )
    {
      v7 = (v6 + 104);
      MeshCount = Scene::getMeshCount((v6 + 104));
      if ( MeshCount >= 1 )
      {
        v9 = MeshCount;
        for ( i = 0; i != v9; ++i )
        {
          Uniforms = Sprite3D::getUniforms(a1[9].n128_i64[1], i);
          Transformation = Scene::getTransformation(v7, i);
          xMatrix44::multiply(a1 + 10, Transformation, Uniforms);
        }
      }
    }
  }
}

//----- (00000000006DA7CC) ----------------------------------------------------
void __fastcall sc3dWorldObject::setEuler(__int64 a1, float *a2)
{
  int v3; // w8
  float v4; // s0
  float v5; // s0

  if ( vabds_f32(*(a1 + 228), *a2) <= 0.0001 )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    *(a1 + 228) = *a2;
  }
  v4 = a2[1];
  if ( vabds_f32(*(a1 + 232), v4) > 0.0001 )
  {
    v3 = 1;
    *(a1 + 232) = v4;
  }
  v5 = a2[2];
  if ( vabds_f32(*(a1 + 224), v5) <= 0.0001 )
  {
    if ( !v3 )
      return;
  }
  else
  {
    *(a1 + 224) = v5;
  }
  sc3dWorldObject::setWorldTransformDirty(a1);
  if ( !*(a1 + 88) )
    sc3dWorldObject::updateModelTransform(a1, 1);
}

//----- (00000000006FF0D0) ----------------------------------------------------
void __fastcall sc3dWorldObject::setPitch(__int64 a1, float a2)
{
  if ( vabds_f32(*(a1 + 228), a2) > 0.0001 )
  {
    *(a1 + 228) = a2;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (000000000073B2B0) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::setVisible(__int64 result, char a2)
{
  __int64 v2; // x9
  char v3; // w8
  __int64 v4; // x9

  v2 = *(result + 152);
  v3 = a2 & 1;
  *(result + 90) = a2 & 1;
  if ( v2 )
    *(v2 + 8) = v3;
  v4 = *(result + 120);
  if ( v4 )
    *(v4 + 8) = v3;
  return result;
}

//----- (0000000000764ACC) ----------------------------------------------------
void __fastcall sc3dWorldObject::addToEngine(__int64 a1)
{
  __int64 v1; // x1
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 *v5; // x19
  __int64 *v6; // x20
  __int64 v7; // t1

  if ( !*(a1 + 92) )
  {
    v1 = *(a1 + 120);
    if ( v1 )
    {
      Sprite::addChild(*(*(*(a1 + 96) + 128LL) + 8LL * *(a1 + 144)), v1);
      sc3dWorld::addObjectWith2D(*(a1 + 96), a1);
    }
    v3 = *(a1 + 152);
    if ( v3 && *(v3 + 172) )
      sc3dWorld::addObjectWithAnimation(*(a1 + 96), a1);
    if ( !*(a1 + 264) || *(a1 + 272) != -1 && (sc3dWorld::addObjectAttachedToBone(*(a1 + 96), a1), !*(a1 + 264)) )
      sc3dWorld::addObjectAtRoot(*(a1 + 96), a1);
    v4 = *(a1 + 96);
    *(a1 + 92) = 1;
    sc3dWorld::addObject(v4, a1);
    v6 = *(a1 + 280);
    v5 = *(a1 + 288);
    while ( v5 != v6 )
    {
      v7 = *v6++;
      (*(*v7 + 16LL))(v7);
    }
  }
}

//----- (0000000000768A0C) ----------------------------------------------------
float __fastcall sc3dWorldObject::setTRSFromTransform(__int64 a1, float32x2_t *a2)
{
  int32x2_t v4; // d0
  float v5; // w8
  int v6; // w10
  float v7; // s2
  float v8; // s0
  int v9; // w8
  float result; // s0
  float v11[6]; // [xsp+0h] [xbp-70h] BYREF
  float v12; // [xsp+18h] [xbp-58h]
  float x; // [xsp+28h] [xbp-48h]
  float32x2_t v14; // [xsp+40h] [xbp-30h] BYREF
  float v15; // [xsp+48h] [xbp-28h]
  __int64 v16; // [xsp+50h] [xbp-20h] BYREF
  int v17; // [xsp+58h] [xbp-18h]

  v17 = 0;
  v16 = 0;
  v14.n64_u64[0] = 0;
  v15 = 0.0;
  xMatrix44::xMatrix44(v11);
  xMatrix44::getTRS(a2, &v16, v11, &v14);
  if ( sc3dWorld::sm_flipYPosition )
  {
    v5 = -*(&v16 + 1);
    *(&v16 + 1) = -*(&v16 + 1);
  }
  else
  {
    v5 = *(&v16 + 1);
  }
  v6 = v17;
  v4.n64_u32[0] = *(a1 + 8);
  *(a1 + 104) = v16;
  *(a1 + 108) = v5;
  *(a1 + 112) = v6;
  v7 = v15;
  *(a1 + 236) = vdiv_f32(v14, vdup_lane_s32(v4, 0));
  *(a1 + 244) = v7 / v4.n64_f32[0];
  if ( v12 >= 0.9999 )
  {
    *&v9 = 90.0;
LABEL_9:
    v8 = *&v9;
    goto LABEL_10;
  }
  if ( v12 <= -0.9999 )
  {
    *&v9 = -90.0;
    goto LABEL_9;
  }
  v8 = __asinf(v12) * 57.296;
LABEL_10:
  *(a1 + 228) = v8;
  *(a1 + 232) = __atan2f(-v11[2], x) * -57.296;
  result = __atan2f(-v11[4], v11[5]) * 57.296;
  *(a1 + 224) = result;
  return result;
}
// 768A94: variable 'v4' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000007B48B4) ----------------------------------------------------
long double __fastcall sc3dWorldObject::getWorldEuler(float32x2_t *a1)
{
  long double v1; // q8
  int v3; // w8
  float v5[6]; // [xsp+0h] [xbp-80h] BYREF
  float v6; // [xsp+18h] [xbp-68h]
  float x; // [xsp+28h] [xbp-58h]
  __int64 v8; // [xsp+40h] [xbp-40h] BYREF
  int v9; // [xsp+48h] [xbp-38h]
  __int64 v10; // [xsp+50h] [xbp-30h] BYREF
  int v11; // [xsp+58h] [xbp-28h]

  v11 = 0;
  v10 = 0;
  v8 = 0;
  v9 = 0;
  xMatrix44::xMatrix44(v5);
  xMatrix44::getTRS(a1 + 2, &v10, v5, &v8);
  if ( v6 >= 0.9999 )
  {
    v3 = 1119092736;
LABEL_6:
    LODWORD(v1) = v3;
    goto LABEL_7;
  }
  if ( v6 <= -0.9999 )
  {
    v3 = -1028390912;
    goto LABEL_6;
  }
  *&v1 = __asinf(v6) * 57.296;
LABEL_7:
  __atan2f(-v5[2], x);
  __atan2f(-v5[4], v5[5]);
  return v1;
}
// 7B498C: variable 'v1' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000007BDC58) ----------------------------------------------------
void __fastcall sc3dWorldObject::setTileSize(__int64 a1, int a2, int a3)
{
  if ( *(a1 + 116) != a2 || *(a1 + 118) != a3 )
  {
    *(a1 + 116) = a2;
    *(a1 + 118) = a3;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (00000000007C4944) ----------------------------------------------------
void __fastcall sc3dWorldObject::setWorldScale(__int64 a1, float a2)
{
  float Scaling; // s0
  float v5; // s1
  float v6; // s2
  float v7; // s1
  __int128 v8; // q2
  __int128 v9; // q3
  __int128 v10; // q5
  float32x4_t *v11; // x8
  float32x4_t v12; // q0
  float32x4_t v13; // q2
  float32x4_t v14; // q3
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float32x4_t v18[4]; // [xsp+0h] [xbp-E0h] BYREF
  float32x4_t v19[4]; // [xsp+40h] [xbp-A0h] BYREF
  _OWORD v20[4]; // [xsp+80h] [xbp-60h] BYREF

  if ( *(a1 + 264) )
  {
    Scaling = xMatrix44::getScaling((a1 + 16));
    v7 = v5 + v6;
    v8 = *(a1 + 16);
    v9 = *(a1 + 32);
    v10 = *(a1 + 64);
    v20[2] = *(a1 + 48);
    v20[3] = v10;
    v20[0] = v8;
    v20[1] = v9;
    xMatrix44::scale(v20, a2 / ((Scaling + v7) * 0.33333));
    v11 = *(a1 + 264);
    v12 = v11[4];
    v14 = v11[1];
    v13 = v11[2];
    v19[2] = v11[3];
    v19[3] = v12;
    v19[0] = v14;
    v19[1] = v13;
    xMatrix44::invert(v19);
    xMatrix44::xMatrix44(v18);
    xMatrix44::multiply(v19, v20, v18);
    v15 = xMatrix44::getScaling(v18);
    a2 = (v15 + (v16 + v17)) * 0.33333;
  }
  if ( vabds_f32(*(a1 + 236), a2) > 0.0001 || vabds_f32(*(a1 + 240), a2) > 0.0001 || vabds_f32(*(a1 + 244), a2) > 0.0001 )
  {
    *(a1 + 236) = a2;
    *(a1 + 240) = a2;
    *(a1 + 244) = a2;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}
// 7C4974: variable 'v5' is possibly undefined
// 7C4974: variable 'v6' is possibly undefined
// 7C49E0: variable 'v16' is possibly undefined
// 7C49E0: variable 'v17' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);

//----- (00000000007CCE2C) ----------------------------------------------------
void __fastcall sc3dWorldObject::setSprite3D(__int64 a1, _BYTE *a2)
{
  __int64 v4; // x8
  __int64 v5; // x0

  if ( *(a1 + 92) )
  {
    v4 = *(a1 + 152);
    if ( v4 )
    {
      if ( *(v4 + 172) )
        sc3dWorld::removeObjectWithAnimation(*(a1 + 96), a1);
    }
  }
  v5 = *(a1 + 152);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  *(a1 + 152) = a2;
  if ( a2 )
  {
    a2[64] = *(a1 + 89);
    a2[8] = *(a1 + 90);
    if ( *(a1 + 92) )
    {
      if ( a2[172] )
        sc3dWorld::addObjectWithAnimation(*(a1 + 96), a1);
    }
  }
  sc3dWorldObject::updateModelTransform(a1, 0);
}

//----- (000000000086A914) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::attachObject(
        unsigned __int64 a1,
        float32x2_t *a2,
        char a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        int16x4_t a10)
{
  float32x2_t v12; // x8
  __int64 (__fastcall *v13)(float32x2_t *); // x1

  sc3dWorldObject::setParent(a2, a1, a3 & 1, a4, a5, a6, a7, a8, a9, a10);
  v12.n64_u64[0] = a2->n64_u64[0];
  if ( *(a1 + 92) )
    v13 = *(v12.n64_u64[0] + 16);
  else
    v13 = *(v12.n64_u64[0] + 24);
  return v13(a2);
}

//----- (000000000086C148) ----------------------------------------------------
_QWORD *__fastcall sc3dWorldObject::removeChild(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  _QWORD *v4; // x19
  char *v5; // x10
  __int64 v6; // x11
  signed __int64 v7; // x2
  __int64 v8; // x21

  v3 = result[35];
  v2 = result[36];
  if ( v2 != v3 )
  {
    v4 = result;
    if ( *v3 == a2 )
    {
LABEL_6:
      if ( v3 != v2 )
      {
        v7 = v2 - (v3 + 8);
        v8 = v7 >> 3;
        if ( v2 != v3 + 8 )
          result = __memmove(v3, v3 + 8, v7);
        v4[36] = &v3[8 * v8];
      }
    }
    else
    {
      v5 = result[35];
      while ( v2 - 8 != v5 )
      {
        v6 = *(v5 + 1);
        v3 = v5 + 8;
        v5 += 8;
        if ( v6 == a2 )
          goto LABEL_6;
      }
    }
  }
  return result;
}

//----- (00000000008A491C) ----------------------------------------------------
// Alternative name is '_ZN15sc3dWorldObjectD1Ev'
void __fastcall sc3dWorldObject::~sc3dWorldObject(__int64 a1)
{
  __int64 v2; // x21
  char *v3; // x8
  char *v4; // x20
  char *v5; // x10
  __int64 v6; // x11
  signed __int64 v7; // x2
  __int64 v8; // x22
  __int64 v9; // x0
  void *v10; // x20
  __int64 v11; // x0
  void *v12; // x0

  *a1 = off_D26BD0;
  sc3dWorldObject::detachChildren(a1);
  v2 = *(a1 + 264);
  if ( v2 )
  {
    v4 = *(v2 + 280);
    v3 = *(v2 + 288);
    if ( v3 != v4 )
    {
      if ( *v4 == a1 )
      {
LABEL_7:
        if ( v4 != v3 )
        {
          v7 = v3 - (v4 + 8);
          v8 = v7 >> 3;
          if ( v3 != v4 + 8 )
            __memmove(v4, v4 + 8, v7);
          *(v2 + 288) = &v4[8 * v8];
        }
      }
      else
      {
        v5 = *(v2 + 280);
        while ( v3 - 8 != v5 )
        {
          v6 = *(v5 + 1);
          v4 = v5 + 8;
          v5 += 8;
          if ( v6 == a1 )
            goto LABEL_7;
        }
      }
    }
  }
  (*(*a1 + 24LL))(a1);
  v9 = *(a1 + 152);
  if ( v9 )
    (*(*v9 + 8LL))(v9);
  v10 = *(a1 + 128);
  *(a1 + 152) = 0;
  if ( v10 )
  {
    MovieClip::~MovieClip(v10);
    ___ZdlPv(v10);
  }
  v11 = *(a1 + 120);
  *(a1 + 128) = 0;
  if ( v11 )
    (*(*v11 + 8LL))(v11);
  *(a1 + 89) = 65792;
  *(a1 + 96) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 136) = 0x200000001LL;
  v12 = *(a1 + 280);
  *(a1 + 240) = 0x3F8000003F800000LL;
  *(a1 + 248) = 0;
  *(a1 + 80) = 1;
  *(a1 + 144) = 0;
  *(a1 + 152) = 0;
  *(a1 + 256) = 0;
  *(a1 + 88) = 0;
  *(a1 + 84) = 0;
  *(a1 + 8) = 1065353216;
  *(a1 + 264) = 0;
  *(a1 + 104) = 0;
  *(a1 + 112) = 0;
  *(a1 + 272) = -1;
  *(a1 + 192) = xmmword_BA4ED4;
  *(a1 + 208) = xmmword_BA4EE4;
  *(a1 + 160) = ZN9xMatrix448identityE;
  *(a1 + 176) = xmmword_BA4EC4;
  *(a1 + 224) = xmmword_B99F80;
  *(a1 + 48) = xmmword_BA4ED4;
  *(a1 + 64) = xmmword_BA4EE4;
  *(a1 + 16) = ZN9xMatrix448identityE;
  *(a1 + 32) = xmmword_BA4EC4;
  *(a1 + 288) = v12;
  *(a1 + 276) = 0;
  if ( v12 )
  {
    *(a1 + 288) = v12;
    ___ZdlPv(v12);
  }
}
// B99F80: using guessed type __int128 xmmword_B99F80;
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;
// D26BD0: using guessed type void (__fastcall *off_D26BD0[2])(sc3dWorldObject *__hidden this);

//----- (00000000008A6854) ----------------------------------------------------
bool __fastcall sc3dWorldObject::isAttachedObject(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 *v3; // x9
  __int64 *v4; // x9
  __int64 v5; // t1

  v3 = *(a1 + 280);
  v2 = *(a1 + 288);
  if ( v3 != v2 && *v3 != a2 )
  {
    v4 = v3 + 1;
    while ( v2 != v4 )
    {
      v5 = *v4++;
      if ( v5 == a2 )
      {
        v3 = v4 - 1;
        return v3 != v2;
      }
    }
    v3 = *(a1 + 288);
  }
  return v3 != v2;
}

//----- (00000000008A9410) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::updateProjection(__int64 a1)
{
  long double v1; // q9
  __int64 result; // x0
  int16x4_t v4; // d2
  int16x4_t v5; // d3
  float v6; // s8
  __int64 v7; // x0
  float v8; // s10
  float v9; // s1
  float TileToScreen; // s0
  float v11; // s1
  int32x2_t v12; // d5
  __int64 v13; // x8
  float32x2_t v14; // d2
  __int64 v15; // x0
  float *v16; // x21
  float v17; // s0
  unsigned __int64 v18; // d7
  float v19; // s2
  float v20; // s0
  float v21; // s2
  float v22; // s2
  float v23; // s2
  float v24; // s2
  __int64 v25; // x8
  float v26; // s8
  float v27; // s9
  float v28; // s0
  float v29; // s1
  int v30; // w8
  float v31; // [xsp+0h] [xbp-80h]
  float v32; // [xsp+10h] [xbp-70h]
  float32x2_t v33; // [xsp+20h] [xbp-60h]
  float32x2_t v34; // [xsp+30h] [xbp-50h]
  _QWORD v35[2]; // [xsp+40h] [xbp-40h] BYREF

  result = *(a1 + 120);
  if ( result )
  {
    result = Sprite::getNumChildren(result);
    if ( result >= 1 )
    {
      v4.n64_u16[0] = *(a1 + 116);
      v5.n64_u16[0] = *(a1 + 118);
      v6 = *(a1 + 72);
      v7 = *(a1 + 128);
      *&v1 = *(a1 + 64) + (vmovl_s16(v4).n128_i32[0] * 0.5);
      v8 = *(a1 + 68) + (vmovl_s16(v5).n128_i32[0] * 0.5);
      if ( v7 )
        DisplayObject::setXY(v7, 0.0, 0.0);
      if ( sc3dWorld::sm_flipYPosition )
        v9 = -v8;
      else
        v9 = v8;
      TileToScreen = sc3dWorld::getTileToScreen(*(a1 + 96), v1, v9, v6);
      v13 = *(a1 + 120);
      if ( *(v13 + 104) )
      {
        v12.n64_u32[0] = 1036831949;
        if ( *(Stage::sm_pInstance + 324) != 0.0 )
          v12.n64_u32[0] = *(Stage::sm_pInstance + 324);
        v14.n64_u32[1] = *(Stage::sm_pInstance + 72);
        v14.n64_u32[0] = *(Stage::sm_pInstance + 60);
        v31 = TileToScreen;
        v32 = v11;
        v34.n64_u64[0] = vmul_f32(
                           vcvt_f32_s32(
                             vsub_s32(
                               *(Stage::sm_pInstance + 484),
                               vcvt_s32_f32(vdiv_f32(vadd_f32(*(Stage::sm_pInstance + 64), v14), vdup_lane_s32(v12, 0))))),
                           0x3F0000003F000000LL).n64_u64[0];
        v33.n64_u64[0] = vsub_f32(__PAIR64__(LODWORD(v11), LODWORD(TileToScreen)), v34).n64_u64[0];
        Rect::Rect(v35);
        v15 = *(a1 + 120);
        v16 = *(v15 + 120);
        if ( !v16 )
        {
          v16 = v35;
          DisplayObject::getBounds(v15, 0, v35, 0);
        }
        v17 = v16[2];
        v18 = v33.n64_u64[0];
        if ( (v17 + v33.n64_f32[0]) > v34.n64_f32[0] )
          v18 = vmul_n_f32(v33, (v34.n64_f32[0] - v17) / v33.n64_f32[0]).n64_u64[0];
        v19 = v16[3];
        v20 = *(&v18 + 1);
        if ( (v19 + *(&v18 + 1)) > v34.n64_f32[1] )
        {
          v21 = (v34.n64_f32[1] - v19) / *(&v18 + 1);
          *&v18 = v21 * *&v18;
          v20 = v21 * *(&v18 + 1);
        }
        if ( (*v16 + *&v18) < -v34.n64_f32[0] )
        {
          v22 = (-v34.n64_f32[0] - *v16) / *&v18;
          *&v18 = v22 * *&v18;
          v20 = v22 * v20;
        }
        v23 = v16[1];
        if ( (v23 + v20) < -v34.n64_f32[1] )
        {
          v24 = (-v34.n64_f32[1] - v23) / v20;
          *&v18 = v24 * *&v18;
          v20 = v24 * v20;
        }
        v25 = *(a1 + 120);
        v26 = *&v18 + v34.n64_f32[0];
        v27 = v20 + v34.n64_f32[1];
        *(v25 + 108) = (*&v18 + v34.n64_f32[0]) - v31;
        *(v25 + 112) = (v20 + v34.n64_f32[1]) - v32;
        Rect::~Rect(v35);
      }
      else
      {
        v26 = TileToScreen;
        v27 = v11;
        *(v13 + 108) = 0;
        *(v13 + 112) = 0;
      }
      result = DisplayObject::setXY(*(a1 + 120), v26, v27);
      if ( *(a1 + 140) != 1 )
      {
        v28 = *(Stage::sm_pInstance + 64) + *(Stage::sm_pInstance + 60);
        v29 = *(Stage::sm_pInstance + 324);
        if ( v29 == 0.0 )
          v29 = 0.1;
        v30 = *(Stage::sm_pInstance + 488) - ((*(Stage::sm_pInstance + 72) + *(Stage::sm_pInstance + 68)) / v29);
        if ( (*(Stage::sm_pInstance + 484) - (v28 / v29)) < v30 )
          v30 = *(Stage::sm_pInstance + 484) - (v28 / v29);
        return (*(**(a1 + 120) + 40LL))(*(a1 + 120), (v30 * 0.022222) / *(*(a1 + 96) + 336LL));
      }
    }
  }
  return result;
}
// 8A9458: variable 'v4' is possibly undefined
// 8A945C: variable 'v5' is possibly undefined
// 8A94A4: variable 'v1' is possibly undefined
// 8A94F8: variable 'v11' is possibly undefined
// 8A94F0: variable 'v12' is possibly undefined
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000008B41E8) ----------------------------------------------------
void __fastcall sc3dWorldObject::set2dLayer(__int64 a1, int a2)
{
  int v2; // w8
  __int64 v3; // x8

  if ( *(a1 + 144) != a2 )
  {
    v2 = *(a1 + 92);
    *(a1 + 144) = a2;
    if ( v2 )
    {
      v3 = *(a1 + 120);
      if ( v3 )
        Sprite::addChild(*(*(*(a1 + 96) + 128LL) + 8LL * a2), v3);
    }
  }
}

//----- (00000000008B5708) ----------------------------------------------------
void __fastcall sc3dWorldObject::setAttachToBone(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x8
  int v7; // w23
  int *v8; // x20
  _BYTE *v9; // x24
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x8
  int v13; // w8

  v3 = *(a1 + 264);
  if ( v3 )
  {
    v7 = *(a1 + 272);
    v8 = (a1 + 272);
    *(a1 + 272) = -1;
    v9 = (a1 + 276);
    *(a1 + 276) = 0;
    v10 = *(v3 + 152);
    if ( !v10 )
      goto LABEL_8;
  }
  else
  {
    Debugger::error("setAttachToBone() - must set the parent first!");
    v12 = *(a1 + 264);
    v7 = *(a1 + 272);
    v8 = (a1 + 272);
    *(a1 + 272) = -1;
    *(a1 + 276) = 0;
    if ( !v12 )
      goto LABEL_8;
    v9 = (a1 + 276);
    v10 = *(v12 + 152);
    if ( !v10 )
      goto LABEL_8;
  }
  v11 = *(v10 + 224);
  if ( v11 )
  {
    Skeleton::findBone(v11, a2, v8);
    *v9 = a3 & 1;
    if ( !*(a1 + 92) )
      return;
    goto LABEL_9;
  }
LABEL_8:
  if ( !*(a1 + 92) )
    return;
LABEL_9:
  v13 = *v8;
  if ( v7 == -1 )
  {
    if ( v13 != -1 )
      sc3dWorld::addObjectAttachedToBone(*(a1 + 96), a1);
  }
  else if ( v13 == -1 )
  {
    sc3dWorld::removeObjectAttachedToBone(*(a1 + 96), a1);
  }
}

//----- (00000000008BF0B0) ----------------------------------------------------
void __fastcall sc3dWorldObject::setParent(
        float32x2_t *a1,
        unsigned __int64 a2,
        char a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        int16x4_t a10)
{
  unsigned __int64 v10; // x22
  float32x4_t v14; // q0
  int16x4_t v15; // d4
  float32x4_t v16; // q1
  float v17; // s2
  float v18; // s8
  float v19; // s3
  float v20; // s0
  float v21; // s9
  float v22; // s1
  int v23; // w8
  float v24; // s10
  float v25; // s4
  float v26; // s4
  float v27; // s11
  float v28; // s12
  unsigned int v29; // s4
  float v30; // s5
  __int128 v31; // q0
  __int128 v32; // q2
  __int128 v33; // q3
  float v34; // s1
  float v35; // s2
  float32x2_t **v36; // x8
  float32x2_t **v37; // x21
  float32x2_t **v38; // x10
  float32x2_t *v39; // x11
  signed __int64 v40; // x2
  __int64 v41; // x23
  float32x4_t v42[4]; // [xsp+0h] [xbp-160h] BYREF
  _OWORD v43[4]; // [xsp+40h] [xbp-120h] BYREF
  float32x4_t v44[3]; // [xsp+80h] [xbp-E0h] BYREF
  float v45; // [xsp+B0h] [xbp-B0h]
  float v46; // [xsp+B4h] [xbp-ACh]
  float v47; // [xsp+B8h] [xbp-A8h]
  int v48; // [xsp+BCh] [xbp-A4h]
  float v49; // [xsp+C0h] [xbp-A0h] BYREF
  unsigned __int64 v50; // [xsp+C4h] [xbp-9Ch]
  float32x4_t v51; // [xsp+D0h] [xbp-90h]
  float32x4_t v52; // [xsp+E0h] [xbp-80h]
  float32x4_t v53; // [xsp+F0h] [xbp-70h]

  v10 = a1[33].n64_u64[0];
  if ( v10 != a2 )
  {
    if ( a2 )
    {
      if ( (a3 & 1) != 0 )
      {
        v14 = *(a2 + 192);
        v16 = *(a2 + 160);
        v18 = *(a2 + 64);
        v17 = *(a2 + 68);
        v19 = *(a2 + 72);
        v52 = *(a2 + 176);
        v15.n64_u64[0] = v52.n128_u64[0];
        v53 = v14;
        v51 = v16;
        v21 = *(a2 + 208);
        v20 = *(a2 + 212);
        v22 = *(a2 + 216);
        v23 = *(a2 + 220);
        v50 = 0;
        v49 = 0.0;
        v15.n64_u16[0] = a1[14].n64_u16[2];
        a10.n64_u16[0] = a1[14].n64_u16[3];
        v24 = vmovl_s16(v15).n128_i32[0] * 0.5;
        v25 = vmovl_s16(a10).n128_i32[0];
        if ( sc3dWorld::sm_flipYPosition )
        {
          v26 = v25 * -0.5;
          v27 = (v20 - v17) - v26;
          v28 = (v19 - v22) + a1[1].n64_f32[1];
          HIDWORD(v50) = a1[1].n64_u32[1];
          v49 = v24;
          *&v50 = v26;
        }
        else
        {
          *&v29 = v25 * 0.5;
          v30 = a1[1].n64_f32[1];
          v27 = (v17 - v20) + *&v29;
          v28 = (v19 - v22) + v30;
          v49 = v24;
          v50 = __PAIR64__(LODWORD(v30), v29);
        }
        v45 = v21;
        v46 = v20;
        v47 = v22;
        v44[0] = v51;
        v44[1] = v52;
        v44[2] = v53;
        v48 = v23;
        xMatrix44::invert(v44);
        v31 = *a1[8].n64_u64;
        v33 = *a1[2].n64_u64;
        v32 = *a1[4].n64_u64;
        v43[2] = *a1[6].n64_u64;
        v43[3] = v31;
        v43[0] = v33;
        v43[1] = v32;
        xMatrix44::translate(v43, &v49);
        xMatrix44::xMatrix44(v42);
        xMatrix44::multiply(v44, v43, v42);
        sc3dWorldObject::setTRSFromTransform(a1, v42);
        v10 = a1[33].n64_u64[0];
        v34 = a1[13].n64_f32[1] - v27;
        v35 = a1[14].n64_f32[0] - v28;
        a1[13].n64_f32[0] = ((v21 - v18) - v24) + a1[13].n64_f32[0];
        a1[13].n64_f32[1] = v34;
        a1[14].n64_f32[0] = v35;
      }
      if ( v10 )
      {
        v37 = *(v10 + 280);
        v36 = *(v10 + 288);
        if ( v36 != v37 )
        {
          if ( *v37 == a1 )
          {
LABEL_18:
            if ( v37 != v36 )
            {
              v40 = v36 - (v37 + 1);
              v41 = v40 >> 3;
              if ( v36 != v37 + 1 )
                __memmove(v37, v37 + 1, v40);
              *(v10 + 288) = &v37[v41];
            }
          }
          else
          {
            v38 = *(v10 + 280);
            while ( v36 - 1 != v38 )
            {
              v39 = v38[1];
              v37 = ++v38;
              if ( v39 == a1 )
                goto LABEL_18;
            }
          }
        }
      }
      else if ( a1[11].n64_u8[4] )
      {
        sc3dWorld::removeObjectAtRoot(a1[12].n64_i64[0], a1);
      }
      a1[33].n64_u64[0] = a2;
      a1[34].n64_u32[0] = -1;
      a1[34].n64_u8[4] = 0;
      sc3dWorldObject::addChild(a2, a1);
      if ( *(a1[33].n64_u64[0] + 92) )
        (*(a1->n64_u64[0] + 16))(a1);
      sc3dWorldObject::setWorldTransformDirty(a1);
      if ( !a1[11].n64_u8[0] )
        sc3dWorldObject::updateModelTransform(a1, 1);
    }
    else
    {
      if ( v10 && a1[11].n64_u8[4] )
        sc3dWorld::addObjectAtRoot(a1[12].n64_i64[0], a1);
      sc3dWorldObject::unParent(a1, a3 & 1);
    }
  }
}
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// F7E59C: using guessed type char sc3dWorld::sm_flipYPosition;

//----- (00000000008C9BFC) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::get2dContainer(__int64 a1)
{
  return *(a1 + 120);
}

//----- (00000000008D8C6C) ----------------------------------------------------
__int64 __fastcall sc3dWorldObject::getRootParent(__int64 a1)
{
  __int64 v1; // x8

  do
  {
    v1 = a1;
    a1 = *(a1 + 264);
  }
  while ( a1 );
  return v1;
}

//----- (00000000008FF67C) ----------------------------------------------------
void __fastcall sc3dWorldObject::setModelTransform(__int64 a1, __int128 *a2)
{
  __int128 v2; // q1
  __int128 v3; // q2
  __int128 v4; // q3
  __int64 v5; // x8
  _QWORD *v6; // x20
  int MeshCount; // w0
  int v9; // w21
  int i; // w22
  float32x4_t *Uniforms; // x24
  float *Transformation; // x0

  v2 = a2[3];
  v3 = *a2;
  v4 = a2[1];
  v5 = *(a1 + 152);
  *(a1 + 192) = a2[2];
  *(a1 + 208) = v2;
  *(a1 + 160) = v3;
  *(a1 + 176) = v4;
  if ( v5 )
  {
    v6 = (v5 + 104);
    MeshCount = Scene::getMeshCount((v5 + 104));
    if ( MeshCount >= 1 )
    {
      v9 = MeshCount;
      for ( i = 0; i != v9; ++i )
      {
        Uniforms = Sprite3D::getUniforms(*(a1 + 152), i);
        Transformation = Scene::getTransformation(v6, i);
        xMatrix44::multiply((a1 + 160), Transformation, Uniforms);
      }
    }
  }
}

//----- (00000000009134CC) ----------------------------------------------------
void __fastcall sc3dWorldObject::setRoll(__int64 a1, float a2)
{
  if ( vabds_f32(*(a1 + 232), a2) > 0.0001 )
  {
    *(a1 + 232) = a2;
    sc3dWorldObject::setWorldTransformDirty(a1);
    if ( !*(a1 + 88) )
      sc3dWorldObject::updateModelTransform(a1, 1);
  }
}

//----- (0000000000933FF4) ----------------------------------------------------
__int64 sc3dWorldObject::touchMoved()
{
  return 0;
}

//----- (0000000000963EDC) ----------------------------------------------------
void __fastcall sc3dWorldObject::setMovieClip(__int64 a1, __int64 a2)
{
  void *v2; // x20
  __int64 v5; // x1
  __int64 v6; // x22
  int ChildIndex; // w0
  int v8; // w22
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // w8

  v2 = *(a1 + 128);
  v5 = v2;
  if ( a2 )
  {
    *(a2 + 64) = 1;
    if ( !*(a1 + 120) )
    {
      v6 = ___Znwm(0x80u);
      sc3dAttachedSprite::sc3dAttachedSprite(v6);
      *(a1 + 120) = v6;
      *(v6 + 96) = a1;
      *(v6 + 64) = *(a1 + 89);
      *(v6 + 8) = *(a1 + 90);
      if ( *(a1 + 92) )
      {
        Sprite::addChild(*(*(*(a1 + 96) + 128LL) + 8LL * *(a1 + 144)), v6);
        sc3dWorld::addObjectWith2D(*(a1 + 96), a1);
      }
    }
    v5 = *(a1 + 128);
  }
  if ( !v5 )
  {
    v8 = 0;
    if ( !a2 )
      goto LABEL_11;
    goto LABEL_10;
  }
  ChildIndex = Sprite::getChildIndex(*(a1 + 120), v5);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v8 = ChildIndex;
  Sprite::removeChild(*(a1 + 120), *(a1 + 128));
  if ( a2 )
LABEL_10:
    Sprite::addChildAt(*(a1 + 120), a2, v8);
LABEL_11:
  *(a1 + 128) = a2;
  if ( v2 )
  {
    MovieClip::~MovieClip(v2);
    ___ZdlPv(v2);
  }
  v9 = *(a1 + 120);
  if ( v9 && !Sprite::getNumChildren(v9) )
  {
    v10 = *(a1 + 120);
    if ( v10 )
      (*(*v10 + 8LL))(v10);
    v11 = *(a1 + 92);
    *(a1 + 120) = 0;
    if ( v11 )
      sc3dWorld::removeObjectWith2D(*(a1 + 96), a1);
  }
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
