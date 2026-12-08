//
// Group: TextureSprite
// Total functions: 8
//

//----- (000000000029ED8C) ----------------------------------------------------
__int64 __fastcall TextureSprite::setTexture(__int64 result, __int64 a2)
{
  *(result + 96) = a2;
  return result;
}

//----- (00000000002A2D98) ----------------------------------------------------
__int64 __fastcall TextureSprite::setCustomPosition(__int64 result, float a2, float a3)
{
  *(result + 105) = 1;
  *(result + 112) = a2;
  *(result + 116) = a3;
  return result;
}

//----- (00000000003A3F54) ----------------------------------------------------
void __fastcall TextureSprite::~TextureSprite(char *a1)
{
  *(a1 + 12) = 0;
  *(a1 + 103) = 0;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *a1 = off_D48BC0;
  *(a1 + 31) = 0;
  Sprite::~Sprite(a1);
  ___ZdlPv(a1);
}
// D48BC0: using guessed type void (__fastcall *off_D48BC0[2])(TextureSprite *__hidden this);

//----- (000000000046371C) ----------------------------------------------------
__int64 __fastcall TextureSprite::setCustomSize(__int64 result, float a2, float a3)
{
  *(result + 106) = 1;
  *(result + 120) = a2;
  *(result + 124) = a3;
  return result;
}

//----- (0000000000603F20) ----------------------------------------------------
// Alternative name is '_ZN13TextureSpriteD1Ev'
double __fastcall TextureSprite::~TextureSprite(__int64 a1)
{
  *(a1 + 96) = 0;
  *(a1 + 103) = 0;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *a1 = off_D48BC0;
  *(a1 + 124) = 0;
  return Sprite::~Sprite(a1);
}
// D48BC0: using guessed type void (__fastcall *off_D48BC0[2])(TextureSprite *__hidden this);

//----- (0000000000714888) ----------------------------------------------------
bool __fastcall TextureSprite::render(
        float32x2_t *a1,
        float32x2_t *a2,
        unsigned __int8 *a3,
        int a4,
        long double a5,
        double a6,
        long double a7)
{
  long double v7; // q9
  long double v8; // q10
  __int64 v9; // x8
  signed int v10; // w10
  signed int v11; // w9
  __int64 v12; // x22
  long double v13; // q8
  float32x2_t v16; // d0
  float32x2_t v17; // d1
  unsigned int v19; // w27
  unsigned int v20; // w24
  unsigned int v21; // w21
  unsigned int v22; // w26
  int v23; // w25
  int v24; // w28
  int v25; // w23
  float32x2_t v26; // d1
  float32x2_t v27; // d2
  float32x2_t v28; // d1
  int v29; // w9
  unsigned int v30; // w2
  unsigned int v31; // w25
  unsigned int v32; // w27
  unsigned int v33; // w25
  __int64 v34; // x0
  unsigned int v35; // w23
  int v36; // s0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // d0
  __int64 v41; // x0
  __int64 v42; // x8
  int v43; // w11
  __int64 v44; // x8
  __int64 v45; // x8
  int v46; // w11
  _DWORD *v47; // x8
  __int64 v48; // x8
  int v49; // w11
  _DWORD *v50; // x8
  __int64 v51; // x8
  int v52; // w11
  __int64 v53; // x8
  char v54; // w0
  unsigned int v55; // [xsp+8h] [xbp-C8h]
  unsigned int v56; // [xsp+Ch] [xbp-C4h]
  long double v57; // [xsp+10h] [xbp-C0h]
  long double v58; // [xsp+20h] [xbp-B0h]
  int v59; // [xsp+3Ch] [xbp-94h]
  char v61[4]; // [xsp+54h] [xbp-7Ch] BYREF
  __int64 v62; // [xsp+58h] [xbp-78h]

  v62 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = a1[12].n64_i64[0];
  v10 = *(v9 + 4);
  if ( !v10 )
    return 0;
  v11 = *(v9 + 8);
  if ( !v11 )
    return 0;
  v12 = Stage::sm_pInstance;
  v13 = a5;
  if ( a1[13].n64_u8[1] )
  {
    v16.n64_u64[0] = a1[14].n64_u64[0];
    if ( a1[13].n64_u8[2] )
    {
LABEL_5:
      v17.n64_u64[0] = a1[15].n64_u64[0];
      v56 = 0xFFFF * v17.n64_f32[0] / v10;
      v55 = (0xFFFF * v17.n64_f32[1] / v11) << 16;
      goto LABEL_9;
    }
  }
  else
  {
    v16.n64_u64[0] = vadd_f32(vmla_n_f32(vmul_n_f32(a2->n64_u64[0], a1[4].n64_f32[0]), a2[1], a1[4].n64_f32[1]), a2[2]).n64_u64[0];
    if ( a1[13].n64_u8[2] )
      goto LABEL_5;
  }
  v17.n64_u64[0] = vcvt_f32_s32(__PAIR64__(v11, v10)).n64_u64[0];
  v55 = -65536;
  v56 = 0xFFFF;
LABEL_9:
  v19 = a3[4] + a1[1].n64_u8[5];
  v20 = a3[5] + a1[1].n64_u8[6];
  v21 = a3[6] + a1[1].n64_u8[7];
  v22 = a3[1] * a1[1].n64_u8[2] / 0xFF;
  v23 = (*a3 * a1[1].n64_u8[1] / 0xFF);
  v24 = (a3[2] * a1[1].n64_u8[3] / 0xFF);
  v25 = (a3[3] * a1[1].n64_u8[4] / 0xFF);
  v26.n64_u64[0] = vmul_f32(v17, 0x3F0000003F000000LL).n64_u64[0];
  v27.n64_u64[0] = vsub_f32(v16, v26).n64_u64[0];
  v28.n64_u64[0] = vadd_f32(v26, v16).n64_u64[0];
  *&a5 = vrndm_f32(v27);
  *&a7 = vrndm_f32(v28);
  if ( v20 + v19 + v21 )
  {
    if ( v19 >= 0xFF )
      LOBYTE(v19) = -1;
    if ( v20 >= 0xFF )
      LOBYTE(v20) = -1;
    v29 = a4 | 3;
    if ( v21 >= 0xFF )
      LOBYTE(v21) = -1;
  }
  else
  {
    v29 = (v23 + v22 + v24 + v25 != 1020) | a4;
  }
  LODWORD(v8) = DWORD1(a7);
  LODWORD(v7) = DWORD1(a5);
  v30 = a1[5].n64_u32[0] | v29;
  v61[0] = 0;
  v57 = a7;
  v58 = a5;
  v59 = v30;
  if ( (Stage::shapeStart(Stage::sm_pInstance, v9, v30, v61, a5, v7, a7, v8) & 1) == 0 )
    goto LABEL_30;
  v31 = v23 & 0xFF0000FF | ((v22 & 0x1FF) << 8) | (v24 << 16);
  if ( a1[13].n64_u8[0] )
    v32 = a1[13].n64_u32[1];
  else
    v32 = v19 | (v20 << 8) | (v21 << 16);
  v33 = v31 & 0xFFFFFF | (v25 << 24);
  Stage::addTriangles(v12, 2u);
  v34 = *(v12 + 1936);
  if ( !v34 )
  {
    v42 = *(v12 + 452);
    v36 = LODWORD(v58);
    v35 = v55;
    v43 = v42 + 1;
    v44 = *(v12 + 440) + 20 * v42;
    *(v12 + 452) = v43;
    *v44 = *&v58;
    *(v44 + 8) = v55;
    *(v44 + 12) = v33;
    *(v44 + 16) = v32;
    goto LABEL_27;
  }
  v35 = v55;
  (*(*v34 + 8LL))(v34, v55, v33, v32, v58, v7);
  v36 = LODWORD(v58);
  v37 = *(v12 + 1936);
  if ( !v37 )
  {
LABEL_27:
    v45 = *(v12 + 452);
    LODWORD(v39) = v35 + v56;
    v46 = v45 + 1;
    v47 = (*(v12 + 440) + 20 * v45);
    *(v12 + 452) = v46;
    *v47 = v36;
    v47[1] = LODWORD(v8);
    v47[2] = 0;
    v47[3] = v33;
    v47[4] = v32;
    goto LABEL_28;
  }
  (*(*v37 + 8LL))(v37, 0, v33, v32, v58, v8);
  v38 = *(v12 + 1936);
  v39 = v55 + v56;
  if ( !v38 )
  {
LABEL_28:
    v48 = *(v12 + 452);
    v40 = *&v57;
    v49 = v48 + 1;
    v50 = (*(v12 + 440) + 20 * v48);
    *(v12 + 452) = v49;
    *v50 = LODWORD(v57);
    v50[1] = LODWORD(v7);
    v50[2] = v39;
    v50[3] = v33;
    v50[4] = v32;
    goto LABEL_29;
  }
  (*(*v38 + 8LL))(v38, v39, v33, v32, v57, v7);
  v40 = *&v57;
  v41 = *(v12 + 1936);
  if ( !v41 )
  {
LABEL_29:
    v51 = *(v12 + 452);
    v52 = v51 + 1;
    v53 = *(v12 + 440) + 20 * v51;
    *(v12 + 452) = v52;
    *v53 = v40;
    *(v53 + 8) = v56;
    *(v53 + 12) = v33;
    *(v53 + 16) = v32;
    goto LABEL_30;
  }
  (*(*v41 + 8LL))(v41, v56, v33, v32, v57, v8);
LABEL_30:
  v54 = Sprite::render(a1, a2, a3, v59, v13);
  return (v61[0] | v54 & 1) != 0;
}
// 714A84: variable 'v7' is possibly undefined
// 714A84: variable 'v8' is possibly undefined
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000932BEC) ----------------------------------------------------
__int64 __fastcall TextureSprite::setCustomAddColor(__int64 result, int a2)
{
  *(result + 104) = 1;
  *(result + 108) = a2;
  return result;
}

//----- (0000000000940DA4) ----------------------------------------------------
// Alternative name is '_ZN13TextureSpriteC1Ev'
__int64 __fastcall TextureSprite::TextureSprite(__int64 a1)
{
  __int64 result; // x0

  result = Sprite::Sprite(a1);
  *(a1 + 96) = 0;
  *(a1 + 103) = 0;
  *(a1 + 116) = 0;
  *(a1 + 108) = 0;
  *a1 = off_D48BC0;
  *(a1 + 124) = 0;
  return result;
}
// D48BC0: using guessed type void (__fastcall *off_D48BC0[2])(TextureSprite *__hidden this);
