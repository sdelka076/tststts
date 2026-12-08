//
// Group: SBM
// Total functions: 9
//

//----- (000000000038DD9C) ----------------------------------------------------
// Alternative name is '_ZN3SBMC1EP13TitanInStreami'
void __fastcall SBM::SBM(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x22
  __int64 v5; // x8
  _BOOL4 v6; // w9
  bool v7; // cf
  __int64 v8; // x8
  int v9; // w10
  __int64 v11; // x0
  _QWORD *v13; // x8
  __int64 v14; // x0
  __int64 v15; // x9
  _QWORD *v16; // x8
  __int64 v17; // x21
  __int64 v18; // x22

  v4 = a3;
  v5 = 104LL * a3;
  v6 = !is_mul_ok(a3, 0x68u);
  v7 = __CFADD__(v5, 8);
  v8 = v5 + 8;
  v9 = v7;
  *a1 = a3;
  if ( v6 | v9 )
    v11 = -1;
  else
    v11 = v8;
  v13 = ___Znam(v11);
  *v13 = v4;
  v14 = (v13 + 1);
  if ( a3 )
  {
    v15 = 104 * v4;
    v16 = v13 + 13;
    do
    {
      *(v16 - 2) = 0;
      *(v16 - 2) = 0;
      *v16 = 0;
      *(v16 - 11) = 0;
      *(v16 - 10) = 0;
      *(v16 - 12) = 0;
      *(v16 - 18) = 0;
      *(v16 - 8) = 0;
      *(v16 - 7) = 0;
      *(v16 - 12) = 0;
      *(v16 - 5) = 0;
      *(v16 - 4) = 0;
      *(v16 - 24) = 0;
      v15 -= 104;
      v16 += 13;
    }
    while ( v15 );
    *(a1 + 8) = v14;
    if ( a3 >= 1 )
    {
      SBMMesh::read(v14, a2);
      if ( a3 != 1 )
      {
        v17 = a3 - 1LL;
        v18 = 104;
        do
        {
          SBMMesh::read(*(a1 + 8) + v18, a2);
          --v17;
          v18 += 104;
        }
        while ( v17 );
      }
    }
  }
  else
  {
    *(a1 + 8) = v14;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000004008AC) ----------------------------------------------------
void __fastcall SBM::unload(int *a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22

  v1 = *(a1 + 1);
  if ( *a1 >= 1 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      SBMMesh::unload(v1 + v3);
      v1 = *(a1 + 1);
      ++v4;
      v3 += 104;
    }
    while ( v4 < *a1 );
  }
  if ( v1 )
  {
    v6 = (v1 - 8);
    v5 = *(v1 - 8);
    if ( v5 )
    {
      v7 = 104 * v5;
      v8 = v1 - 104;
      do
      {
        SBMMesh::unload(v8 + v7);
        v7 -= 104;
      }
      while ( v7 );
    }
    ___ZdaPv(v6);
  }
  *(a1 + 1) = 0;
  *a1 = 0;
}

//----- (000000000045B5D4) ----------------------------------------------------
xMatrix44 *__fastcall SBM::animate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, long double a5)
{
  float v6; // s8
  xMatrix44 *result; // x0
  float v10; // s12
  __int64 v11; // x23
  int v12; // w24
  float v13; // s13
  float v14; // s14
  __int64 v15; // x28
  __int64 v16; // x27
  __int64 v17; // x26
  __int64 v18; // x22
  __int64 v19; // x8
  __int64 v20; // x9
  int v21; // w10
  __int64 v22; // x9
  __int64 v23; // x11
  __int64 v24; // x26
  _DWORD *v25; // x22
  int v26; // w12
  int v27; // w10
  float *v28; // x13
  float *v29; // x12
  float *v30; // x9
  float *v31; // x11
  float v32; // s3
  float v33; // s16
  float v34; // s4
  float v35; // s5
  float v36; // s6
  float v37; // s18
  float v38; // s17
  float v39; // s8
  float v40; // s9
  float v41; // s10
  float v42; // s11
  _DWORD *v43; // x0
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x8
  __int128 v47; // q1
  __int128 v48; // q2
  __int128 v49; // q3
  signed __int64 v50; // x8
  __int64 v51; // x10
  signed __int64 v52; // x9
  _BYTE *v53; // x11
  unsigned __int64 v54; // x12
  _BYTE *v55; // x10
  __int64 v56; // x21
  __int64 v57; // x22
  __int64 v58; // x21
  __int64 v59; // x22
  _DWORD *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  _DWORD *v63; // x20
  _DWORD *v64; // x0
  _DWORD v65[18]; // [xsp+0h] [xbp-160h] BYREF
  _BYTE v66[64]; // [xsp+48h] [xbp-118h] BYREF
  _BYTE v67[72]; // [xsp+88h] [xbp-D8h] BYREF

  v6 = *&a5;
  if ( !*(a1 + 64) )
  {
    result = SBMMesh::initSkeleton(a2, a1, a3);
    if ( !*(a1 + 64) )
      return result;
  }
  if ( *(a2 + 88) >= 1 )
  {
    *&a5 = truncf(v6);
    v10 = v6 - *&a5;
    v11 = 0;
    v12 = v6;
    v13 = 1.0 - (v6 - *&a5);
    v14 = (v6 - *&a5) - 1.0;
    do
    {
      if ( *(a1 + 48) >= 1 )
      {
        v15 = *(a2 + 96);
        v16 = 0;
        v17 = 0;
        v18 = *(v15 + 40 * v11);
        while ( !String::equals(*(*(a1 + 56) + v16), v18) )
        {
          ++v17;
          v16 += 48;
          if ( v17 >= *(a1 + 48) )
            goto LABEL_5;
        }
        v19 = *(a1 + 56);
        if ( v19 + v16 )
        {
          v20 = v15 + 40 * v11;
          v21 = *(v20 + 16);
          v23 = *(v20 + 24);
          v22 = *(v20 + 32);
          v24 = v19 + v16;
          v25 = *(v19 + v16 + 16);
          v26 = (v21 & ((v12 % v21) >> 31)) + v12 % v21;
          v27 = (v26 + 1) % v21;
          v28 = (v23 + 16LL * v26);
          v29 = (v22 + 12LL * v26);
          v30 = (v22 + 12LL * v27);
          v31 = (v23 + 16LL * v27);
          v32 = v28[1];
          v33 = v31[1];
          v34 = v28[2];
          v35 = v28[3];
          v36 = v31[2];
          v37 = v31[3];
          if ( ((((*v31 * *v28) + (v33 * v32)) + (v36 * v34)) + (v37 * v35)) >= 0.0 )
            v38 = v13;
          else
            v38 = v14;
          v39 = (*v28 * v38) + (*v31 * v10);
          v40 = (v32 * v38) + (v33 * v10);
          v41 = (v34 * v38) + (v36 * v10);
          v42 = (v35 * v38) + (v37 * v10);
          xMatrix44::createTranslation(
            v67,
            *v29 + ((*v30 - *v29) * v10),
            v29[1] + ((v30[1] - v29[1]) * v10),
            v29[2] + ((v30[2] - v29[2]) * v10));
          v43 = xMatrix44::operator float *(v67);
          xMatrix44::set(v25, v43);
          v44 = *(v24 + 16);
          xMatrix44::createRotation(v66, v39, v40, v41, v42);
          v45 = xMatrix44::operator float *(v66);
          xMatrix44::multiplyAffine3x3(v44, v45);
          v46 = *(v24 + 16);
          a5 = *(v44 + 32);
          v47 = *(v44 + 48);
          v48 = *v44;
          v49 = *(v44 + 16);
          *(v46 + 32) = a5;
          *(v46 + 48) = v47;
          *v46 = v48;
          *(v46 + 16) = v49;
        }
      }
LABEL_5:
      ++v11;
    }
    while ( v11 < *(a2 + 88) );
  }
  v50 = *(a1 + 48);
  if ( v50 >= 1 )
  {
    v51 = *(a1 + 56);
    if ( v50 == 1 )
    {
      v52 = 0;
    }
    else
    {
      v52 = v50 & 0xFFFFFFFFFFFFFFFELL;
      v53 = (v51 + 88);
      v54 = v50 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        *(v53 - 48) = 0;
        *v53 = 0;
        v53 += 96;
        v54 -= 2LL;
      }
      while ( v54 );
      if ( v52 == v50 )
        goto LABEL_24;
    }
    v55 = (v51 + 48 * v52 + 40);
    do
    {
      ++v52;
      *v55 = 0;
      v55 += 48;
    }
    while ( v52 < v50 );
LABEL_24:
    v56 = 0;
    if ( a4 )
    {
      v57 = 0;
      do
      {
        a5 = SBM::calculateSkinMatrix(*(a1 + 56) + v56, *(a4 + 8 * v57++), a5);
        v56 += 48;
      }
      while ( v57 < *(a1 + 48) );
    }
    else
    {
      do
      {
        a5 = SBM::calculateSkinMatrix(*(a1 + 56) + a4, 0, a5);
        ++v56;
        a4 += 48;
      }
      while ( v56 < *(a1 + 48) );
    }
  }
  result = xMatrix44::xMatrix44(v65);
  if ( *(a1 + 48) >= 1 )
  {
    v58 = 0;
    v59 = 0;
    do
    {
      v60 = xMatrix44::operator float *(*(*(a1 + 56) + v58 + 24));
      xMatrix44::set(v65, v60);
      v61 = xMatrix44::operator float *(*(*(a1 + 56) + v58 + 8));
      xMatrix44::multiplyAffine(v65, v61);
      v62 = xMatrix44::operator float *(*(a1 + 80));
      xMatrix44::multiplyAffine(v65, v62);
      v63 = *(*(a1 + 56) + v58 + 24);
      v64 = xMatrix44::operator float *(v65);
      result = xMatrix44::set(v63, v64);
      ++v59;
      v58 += 48;
    }
    while ( v59 < *(a1 + 48) );
  }
  return result;
}
// 45B844: conditional instruction was optimized away because w8.4>=1
// 45B860: variable 'a5' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (00000000005718AC) ----------------------------------------------------
void __fastcall SBM::read(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x22
  __int64 v5; // x8
  _BOOL4 v6; // w9
  bool v7; // cf
  __int64 v8; // x8
  int v9; // w10
  __int64 v11; // x0
  _QWORD *v13; // x8
  __int64 v14; // x0
  __int64 v15; // x9
  _QWORD *v16; // x8
  __int64 v17; // x21
  __int64 v18; // x22

  v4 = a3;
  v5 = 104LL * a3;
  v6 = !is_mul_ok(a3, 0x68u);
  v7 = __CFADD__(v5, 8);
  v8 = v5 + 8;
  v9 = v7;
  *a1 = a3;
  if ( v6 | v9 )
    v11 = -1;
  else
    v11 = v8;
  v13 = ___Znam(v11);
  *v13 = v4;
  v14 = (v13 + 1);
  if ( a3 )
  {
    v15 = 104 * v4;
    v16 = v13 + 13;
    do
    {
      *(v16 - 2) = 0;
      *(v16 - 2) = 0;
      *v16 = 0;
      *(v16 - 11) = 0;
      *(v16 - 10) = 0;
      *(v16 - 12) = 0;
      *(v16 - 18) = 0;
      *(v16 - 8) = 0;
      *(v16 - 7) = 0;
      *(v16 - 12) = 0;
      *(v16 - 5) = 0;
      *(v16 - 4) = 0;
      *(v16 - 24) = 0;
      v15 -= 104;
      v16 += 13;
    }
    while ( v15 );
    *(a1 + 8) = v14;
    if ( a3 >= 1 )
    {
      SBMMesh::read(v14, a2);
      if ( a3 != 1 )
      {
        v17 = a3 - 1LL;
        v18 = 104;
        do
        {
          SBMMesh::read(*(a1 + 8) + v18, a2);
          --v17;
          v18 += 104;
        }
        while ( v17 );
      }
    }
  }
  else
  {
    *(a1 + 8) = v14;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006052D8) ----------------------------------------------------
// Alternative name is '_ZN3SBMC1Ev'
__int64 __fastcall SBM::SBM(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (00000000006FEA88) ----------------------------------------------------
// Alternative name is '_ZN3SBMD1Ev'
void __fastcall SBM::~SBM(int *a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x9
  void *v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22

  v1 = *(a1 + 1);
  if ( *a1 >= 1 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      SBMMesh::unload(v1 + v3);
      v1 = *(a1 + 1);
      ++v4;
      v3 += 104;
    }
    while ( v4 < *a1 );
  }
  if ( v1 )
  {
    v6 = (v1 - 8);
    v5 = *(v1 - 8);
    if ( v5 )
    {
      v7 = 104 * v5;
      v8 = v1 - 104;
      do
      {
        SBMMesh::unload(v8 + v7);
        v7 -= 104;
      }
      while ( v7 );
    }
    ___ZdaPv(v6);
  }
  *(a1 + 1) = 0;
  *a1 = 0;
}

//----- (00000000007BE2D8) ----------------------------------------------------
__int64 __fastcall SBM::getMesh(__int64 a1, int a2)
{
  if ( a2 < 0 || *a1 <= a2 )
    return 0;
  else
    return *(a1 + 8) + 104LL * a2;
}

//----- (000000000088A970) ----------------------------------------------------
void __fastcall SBM::animate(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        long double a8)
{
  float v8; // s8
  float v9; // s9
  float v10; // s10
  float v11; // s11
  float v12; // s12
  __int64 v18; // x26
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x27
  __int64 v23; // x24
  __int64 v24; // x25
  long double v25; // q2
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x9
  int v29; // w10
  __int64 v30; // x9
  __int64 v31; // x11
  int v32; // w12
  int v33; // w10
  float32x4_t *v34; // x14
  float32x4_t *v35; // x11
  float v36; // s1
  int8x16_t v37; // q18
  float32x4_t v38; // q18
  __int64 v39; // x12
  __int64 v40; // x9
  float v41; // s19
  float v42; // s20
  float v43; // s18
  float32x2_t v44; // d3
  float v45; // s4
  float v46; // s5
  __int64 v47; // x9
  float v48; // s6
  float v49; // s16
  int32x2_t v50; // d17
  __int64 v51; // x11
  __int64 v52; // x12
  __int64 v53; // x8
  __int64 v54; // x25
  _DWORD *v55; // x24
  _DWORD *v56; // x0
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x8
  __int128 v60; // q1
  __int128 v61; // q2
  __int128 v62; // q3
  __int64 v63; // x20
  __int64 v64; // x21
  __int64 v65; // x24
  __int64 v66; // x21
  __int64 v67; // x22
  __int64 v68; // x8
  __int64 v69; // x10
  __int64 v70; // x11
  float *v71; // x12
  __int64 v72; // x11
  float v73; // s0
  float v74; // s2
  float v75; // s3
  float v76; // s4
  long double v77; // q18
  float v78; // s5
  signed __int64 v79; // x8
  __int64 v80; // x10
  signed __int64 v81; // x9
  _BYTE *v82; // x11
  unsigned __int64 v83; // x12
  _BYTE *v84; // x10
  __int64 v85; // x20
  __int64 v86; // x21
  __int64 v87; // x21
  __int64 v88; // x22
  _DWORD *v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  _DWORD *v92; // x20
  _DWORD *v93; // x0
  __int64 v94; // [xsp+0h] [xbp-1A0h]
  int v96; // [xsp+14h] [xbp-18Ch]
  __int64 v97; // [xsp+18h] [xbp-188h]
  __int64 v98; // [xsp+20h] [xbp-180h]
  long double v99; // [xsp+40h] [xbp-160h]
  _DWORD v100[18]; // [xsp+50h] [xbp-150h] BYREF
  _BYTE v101[64]; // [xsp+98h] [xbp-108h] BYREF
  _BYTE v102[72]; // [xsp+D8h] [xbp-C8h] BYREF

  if ( a5 >= 5 )
  {
    LOG();
    return;
  }
  if ( *(a1 + 64) || (SBMMesh::initSkeleton(*a2, a1, a6), *(a1 + 64)) )
  {
    v94 = a7;
    v96 = a5;
    if ( a5 < 1 )
    {
      v99 = a8;
    }
    else
    {
      v18 = 0;
      v97 = a5;
      v98 = a4;
      v99 = a8;
      do
      {
        v19 = a2[v18];
        if ( *(v19 + 88) >= 1 )
        {
          v20 = 0;
          do
          {
            if ( *(a1 + 48) >= 1 )
            {
              v21 = *(v19 + 96);
              v22 = 0;
              v23 = 0;
              v24 = *(v21 + 40 * v20);
              while ( !String::equals(*(*(a1 + 56) + v22), v24) )
              {
                ++v23;
                v22 += 48;
                if ( v23 >= *(a1 + 48) )
                  goto LABEL_10;
              }
              v26 = *(a1 + 56);
              if ( v26 + v22 )
              {
                v27 = v26 + v22;
                LODWORD(a8) = *(v98 + 4 * v18);
                v28 = v21 + 40 * v20;
                v29 = *(v28 + 16);
                v31 = *(v28 + 24);
                v30 = *(v28 + 32);
                v32 = (v29 & ((*&a8 % v29) >> 31)) + *&a8 % v29;
                v33 = (v32 + 1) % v29;
                v34 = (v31 + 16LL * v32);
                v35 = (v31 + 16LL * v33);
                *&a8 = *&a8 - truncf(*&a8);
                v36 = 1.0 - *&a8;
                v37 = vmulq_f32(*v35, *v34);
                v38 = vaddq_f32(v37, vextq_s8(v37, *&a8, 8u));
                v39 = v30 + 12LL * v32;
                v40 = v30 + 12LL * v33;
                if ( vaddq_f32(v38, vdupq_lane_s32(v38.n128_u64[0], 1)).n128_f32[0] < 0.0 )
                  v36 = *&a8 - 1.0;
                v41 = v35->n128_f32[1];
                v42 = v35->n128_f32[2];
                v43 = v35->n128_f32[3];
                LODWORD(v25) = *v40;
                v44.n64_u64[0] = *(v40 + 4);
                v45 = v34->n128_f32[1];
                v46 = v34->n128_f32[2];
                v11 = vmlas_n_f32(vmuls_n_f32(v36, COERCE_FLOAT(*v34)), *&a8, COERCE_FLOAT(*v35));
                v47 = 4LL * (4 * v18);
                v48 = v34->n128_f32[3];
                v49 = *v39;
                v50.n64_u64[0] = *(v39 + 4);
                *(*(v27 + 16) + v47) = v11;
                v8 = (v45 * v36) + (v41 * *&a8);
                v51 = 4LL * ((4 * v18) | 1u);
                *(*(v27 + 16) + v51) = v8;
                v9 = (v46 * v36) + (v42 * *&a8);
                v52 = 4LL * ((4 * v18) | 2u);
                *(*(v27 + 16) + v52) = v9;
                v10 = (v48 * v36) + (v43 * *&a8);
                *(*(v27 + 16) + 4LL * ((4 * v18) | 3u)) = v10;
                v12 = v49 + ((*&v25 - v49) * *&a8);
                *(*(v27 + 24) + v47) = v12;
                *&v25 = vmla_n_f32(vrev64_s32(v50), vrev64_s32(vsub_f32(v44, v50)), *&a8);
                v99 = v25;
                *(*(v27 + 24) + v51) = DWORD1(v25);
                *(*(v27 + 24) + v52) = LODWORD(v25);
              }
            }
LABEL_10:
            v19 = a2[v18];
            ++v20;
          }
          while ( v20 < *(v19 + 88) );
        }
        ++v18;
      }
      while ( v18 != v97 );
    }
    v53 = *a2;
    if ( *(*a2 + 88) >= 1 )
    {
      v54 = 0;
      do
      {
        if ( *(a1 + 48) >= 1 )
        {
          v63 = 0;
          v64 = 0;
          v65 = *(*(v53 + 96) + 40 * v54);
          while ( !String::equals(*(*(a1 + 56) + v63), v65) )
          {
            ++v64;
            v63 += 48;
            if ( v64 >= *(a1 + 48) )
              goto LABEL_25;
          }
          v66 = *(a1 + 56);
          if ( v66 + v63 )
          {
            v67 = v66 + v63;
            if ( v96 <= 0 )
            {
              v55 = *(v67 + 16);
            }
            else
            {
              v55 = *(v67 + 16);
              v68 = 0;
              v69 = v96;
              do
              {
                v70 = (4 * v68) & 0x3FFFFFFF0LL;
                v71 = (v55 + v70);
                v72 = *(v67 + 24) + v70;
                if ( v68 )
                {
                  v73 = *(a3 + v68);
                  if ( v73 > 0.0001 )
                  {
                    v74 = v71[1];
                    v75 = v71[2];
                    v76 = v71[3];
                    v12 = (v12 * (1.0 - v73)) + (*v72 * v73);
                    *(&v77 + 1) = *(&v99 + 1);
                    v78 = v73 - 1.0;
                    if ( ((((*v71 * v11) + (v74 * v8)) + (v75 * v9)) + (v76 * v10)) >= 0.0 )
                      v78 = 1.0 - v73;
                    v11 = (v11 * v78) + (*v71 * v73);
                    v8 = (v8 * v78) + (v74 * v73);
                    v9 = (v9 * v78) + (v75 * v73);
                    v10 = (v10 * v78) + (v76 * v73);
                    *&v77 = vmla_n_f32(vmul_n_f32(*&v99, 1.0 - v73), vrev64_s32(*(v72 + 4)), v73);
                    v99 = v77;
                  }
                }
                else
                {
                  v11 = *v71;
                  v8 = v71[1];
                  v9 = v71[2];
                  v10 = v71[3];
                  v12 = *v72;
                  *&a8 = vrev64_s32(*(v72 + 4));
                  v99 = a8;
                }
                --v69;
                v68 += 4;
              }
              while ( v69 );
            }
            xMatrix44::createTranslation(v102, v12, *(&v99 + 1), *&v99);
            v56 = xMatrix44::operator float *(v102);
            xMatrix44::set(v55, v56);
            xMatrix44::createRotation(v101, v11, v8, v9, v10);
            v57 = *(v67 + 16);
            v58 = xMatrix44::operator float *(v101);
            xMatrix44::multiplyAffine3x3(v57, v58);
            v59 = *(v66 + v63 + 16);
            a8 = *(v57 + 32);
            v60 = *(v57 + 48);
            v61 = *v57;
            v62 = *(v57 + 16);
            *(v59 + 32) = a8;
            *(v59 + 48) = v60;
            *v59 = v61;
            *(v59 + 16) = v62;
          }
        }
LABEL_25:
        v53 = *a2;
        ++v54;
      }
      while ( v54 < *(*a2 + 88) );
    }
    v79 = *(a1 + 48);
    if ( v79 < 1 )
      goto LABEL_53;
    v80 = *(a1 + 56);
    if ( v79 == 1 )
    {
      v81 = 0;
    }
    else
    {
      v81 = v79 & 0xFFFFFFFFFFFFFFFELL;
      v82 = (v80 + 88);
      v83 = v79 & 0xFFFFFFFFFFFFFFFELL;
      do
      {
        *(v82 - 48) = 0;
        *v82 = 0;
        v82 += 96;
        v83 -= 2LL;
      }
      while ( v83 );
      if ( v81 == v79 )
        goto LABEL_49;
    }
    v84 = (v80 + 48 * v81 + 40);
    do
    {
      ++v81;
      *v84 = 0;
      v84 += 48;
    }
    while ( v81 < v79 );
LABEL_49:
    v85 = 0;
    v86 = 0;
    if ( v94 )
    {
      do
      {
        a8 = SBM::calculateSkinMatrix(*(a1 + 56) + v85, *(v94 + 8 * v86++), a8);
        v85 += 48;
      }
      while ( v86 < *(a1 + 48) );
    }
    else
    {
      do
      {
        a8 = SBM::calculateSkinMatrix(*(a1 + 56) + v85, 0, a8);
        ++v86;
        v85 += 48;
      }
      while ( v86 < *(a1 + 48) );
    }
LABEL_53:
    xMatrix44::xMatrix44(v100);
    if ( *(a1 + 48) >= 1 )
    {
      v87 = 0;
      v88 = 0;
      do
      {
        v89 = xMatrix44::operator float *(*(*(a1 + 56) + v87 + 24));
        xMatrix44::set(v100, v89);
        v90 = xMatrix44::operator float *(*(*(a1 + 56) + v87 + 8));
        xMatrix44::multiplyAffine(v100, v90);
        v91 = xMatrix44::operator float *(*(a1 + 80));
        xMatrix44::multiplyAffine(v100, v91);
        v92 = *(*(a1 + 56) + v87 + 24);
        v93 = xMatrix44::operator float *(v100);
        xMatrix44::set(v92, v93);
        ++v88;
        v87 += 48;
      }
      while ( v88 < *(a1 + 48) );
    }
  }
}
// 88AE7C: conditional instruction was optimized away because w8.4>=1
// 88AA38: variable 'a8' is possibly undefined
// 88AC10: variable 'v25' is possibly undefined
// 88AC6C: variable 'v12' is possibly undefined
// 88AC98: variable 'v11' is possibly undefined
// 88AC98: variable 'v8' is possibly undefined
// 88AC98: variable 'v9' is possibly undefined
// 88AC98: variable 'v10' is possibly undefined
// 1C2580: using guessed type xMatrix44 *xMatrix44::xMatrix44(xMatrix44 *__hidden this);
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);

//----- (00000000009744F0) ----------------------------------------------------
long double __fastcall SBM::calculateSkinMatrix(__int64 a1, __int64 a2, long double result)
{
  _DWORD *v3; // x21
  _DWORD *v6; // x0
  __int64 v7; // x0
  __int128 *v8; // x21
  __int64 v9; // x0
  _OWORD *v10; // x8
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q3
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x8
  __int128 v23; // q1
  __int128 v24; // q2
  __int128 v25; // q3

  if ( !*(a1 + 40) )
  {
    v3 = *(a1 + 24);
    *(a1 + 40) = 1;
    v6 = xMatrix44::operator float const*(&ZN9xMatrix448identityE, result);
    xMatrix44::set(v3, v6);
    v7 = *(a1 + 32);
    if ( v7 )
    {
      if ( !*(v7 + 40) )
      {
        SBM::calculateSkinMatrix();
        v7 = *(a1 + 32);
      }
      v8 = *(a1 + 24);
      v9 = xMatrix44::operator float *(*(v7 + 24));
      xMatrix44::multiplyAffine(v8, v9);
      v10 = *(a1 + 24);
      v11 = v8[3];
      v12 = *v8;
      v13 = v8[1];
      v10[2] = v8[2];
      v10[3] = v11;
      *v10 = v12;
      v10[1] = v13;
    }
    v14 = *(a1 + 24);
    v15 = xMatrix44::operator float *(*(a1 + 16));
    xMatrix44::multiplyAffine(v14, v15);
    v16 = *(a1 + 24);
    result = *(v14 + 32);
    v17 = *(v14 + 48);
    v18 = *v14;
    v19 = *(v14 + 16);
    *(v16 + 32) = result;
    *(v16 + 48) = v17;
    *v16 = v18;
    *(v16 + 16) = v19;
    if ( a2 )
    {
      v20 = *(a1 + 24);
      v21 = xMatrix44::operator float *(a2);
      xMatrix44::multiplyAffine(v20, v21);
      v22 = *(a1 + 24);
      result = *(v20 + 32);
      v23 = *(v20 + 48);
      v24 = *v20;
      v25 = *(v20 + 16);
      *(v22 + 32) = result;
      *(v22 + 48) = v23;
      *v22 = v24;
      *(v22 + 16) = v25;
    }
  }
  return result;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// 93ED38: using guessed type __int64 __fastcall xMatrix44::operator float const*(_QWORD, long double);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
