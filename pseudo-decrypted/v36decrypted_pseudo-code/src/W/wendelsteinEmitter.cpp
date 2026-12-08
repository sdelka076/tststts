//
// Group: wendelsteinEmitter
// Total functions: 14
//

//----- (00000000001C2FE8) ----------------------------------------------------
void __fastcall wendelstein::Emitter::killOld(__int64 a1, __int64 a2)
{
  long double v4; // q0
  __int128 *v5; // x20
  __int128 *v6; // x24
  float v7; // s8
  float v8; // s0
  float v9; // s2
  unsigned int v10; // w22
  float v11; // s1
  __int128 *v12; // x9
  float v13; // s2
  float v14; // s1
  __int128 *i; // x23
  __int128 v16; // q0
  __int128 v17; // q1
  float v18; // s2
  float v19; // s0

  v4 = (*(*a2 + 40LL))(a2);
  v5 = *(a1 + 288);
  v6 = *(a1 + 296);
  v7 = *&v4;
  if ( v5 != v6 )
  {
    v8 = *(a1 + 380);
    v9 = *(v5 + 7);
    v10 = 0;
    v11 = *(v5 + 6) + v8;
    *(v5 + 6) = v11;
    if ( (v11 - v7) > v9 )
    {
LABEL_6:
      (*(*a2 + 24LL))(a2, a1, v10, v5);
      if ( v5 != v6 )
      {
        for ( i = (v5 + 36); v6 != i; i = (i + 36) )
        {
          v18 = *(i + 7);
          v19 = *(i + 6) + *(a1 + 380);
          *(i + 6) = v19;
          if ( (v19 - v7) <= v18 )
          {
            v16 = *i;
            v17 = i[1];
            ++v10;
            *(v5 + 8) = *(i + 8);
            *v5 = v16;
            v5[1] = v17;
            v5 = (v5 + 36);
          }
          else
          {
            (*(*a2 + 24LL))(a2, a1, v10, i);
          }
        }
      }
    }
    else
    {
      v12 = v5;
      while ( (v6 - 36) != v12 )
      {
        v13 = *(v12 + 16);
        v5 = (v12 + 36);
        ++v10;
        v14 = *(v12 + 15) + v8;
        *(v12 + 15) = v14;
        v12 = (v12 + 36);
        if ( (v14 - v7) > v13 )
          goto LABEL_6;
      }
      v5 = v6;
    }
  }
  if ( v5 != *(a1 + 296) )
    *(a1 + 296) = v5;
}

//----- (0000000000278BEC) ----------------------------------------------------
float __fastcall wendelstein::Emitter::applyGravity(__int64 a1, float32x2_t a2, float a3, float a4)
{
  float v4; // s3
  unsigned __int64 v5; // d4
  float result; // s0

  v4 = *(a1 + 124);
  a2.n64_f32[1] = a3;
  v5 = vmla_n_f32(*(a1 + 332), a2, v4).n64_u64[0];
  result = *(a1 + 340) + (v4 * a4);
  *(a1 + 332) = v5;
  *(a1 + 340) = result;
  return result;
}

//----- (00000000003F2F4C) ----------------------------------------------------
float __fastcall wendelstein::Emitter::update(__int64 a1, __int64 a2, float a3)
{
  float result; // s0

  result = *(a1 + 376) + a3;
  for ( *(a1 + 376) = result; result > 0.0; result = *(a1 + 376) )
  {
    *(a1 + 376) = result - *(a1 + 380);
    wendelstein::Emitter::tick(a1, a2);
  }
  return result;
}

//----- (000000000041B708) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein7EmitterC1ENS0_13EmitterParamsE'
void __fastcall wendelstein::Emitter::Emitter(_DWORD *a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  signed __int64 v6; // x0
  __int64 v7; // x21
  _QWORD *v8; // x0
  _QWORD *v9; // x8
  _QWORD *i; // x9
  __int64 v11; // x10
  unsigned __int64 *v12; // x10
  unsigned __int64 v13; // x11
  int v14; // w8
  __int64 v15; // x8
  int v16; // w0
  _QWORD *v17; // x22
  _QWORD *v18; // x23
  __int64 v19; // t1
  float *v20; // x8
  char v21; // w20
  float v22; // [xsp+Ch] [xbp-34h] BYREF

  __memcpy(a1, a2, 0x108u);
  *(a1 + 34) = 0;
  *(a1 + 35) = 0;
  *(a1 + 33) = 0;
  v4 = a2[33];
  v5 = a2[34];
  v6 = v5 - v4;
  if ( v5 != v4 )
  {
    v7 = v6 >> 4;
    if ( (v6 >> 4) >> 60 )
      __abort();
    v8 = ___Znwm(v6);
    *(a1 + 33) = v8;
    *(a1 + 34) = v8;
    *(a1 + 35) = &v8[2 * v7];
    v9 = a2[33];
    for ( i = a2[34]; v9 != i; v8 += 2 )
    {
      *v8 = *v9;
      v11 = v9[1];
      v8[1] = v11;
      if ( v11 )
      {
        v12 = (v11 + 8);
        do
          v13 = __ldxr(v12);
        while ( __stxr(v13 + 1, v12) );
      }
      v9 += 2;
    }
    *(a1 + 34) = v8;
  }
  *(a1 + 36) = 0;
  *(a1 + 37) = 0;
  *(a1 + 38) = 0;
  *(a1 + 309) = 0;
  *(a1 + 41) = 0;
  *(a1 + 42) = 0;
  *(a1 + 40) = 0;
  *(a1 + 344) = 0;
  *(a1 + 45) = 0;
  *(a1 + 46) = 0;
  *(a1 + 44) = 0;
  a1[94] = 0;
  *(a1 + 95) = xmmword_B9A060;
  v14 = *a1;
  *(a1 + 396) = 1;
  std::vector<wendelstein::Particle>::reserve((a1 + 72), v14 & ~(v14 >> 31));
  v15 = *(a1 + 36);
  a1[98] = 0;
  a1[94] = 0;
  a1[96] = 0;
  *(a1 + 37) = v15;
  v16 = __rand();
  v17 = *(a1 + 33);
  v18 = *(a1 + 34);
  a1[80] = v16;
  *(a1 + 316) = 0;
  for ( a1[78] = 0; v18 != v17; a1[78] = *v20 )
  {
    v21 = 1;
    (*(**v17 + 88LL))(*v17, a1, 1);
    if ( !*(a1 + 316) )
      v21 = (*(**v17 + 80LL))(*v17);
    *(a1 + 316) = v21 & 1;
    v19 = *v17;
    v17 += 2;
    v22 = (*(*v19 + 64LL))(v19, a1);
    if ( *(a1 + 78) >= v22 )
      v20 = (a1 + 78);
    else
      v20 = &v22;
  }
  a1[82] = 0;
  *(a1 + 396) = 1;
}
// B9A060: using guessed type __int128 xmmword_B9A060;

//----- (000000000044FEA8) ----------------------------------------------------
void __fastcall wendelstein::Emitter::tick(int *a1, __int64 a2)
{
  long double v4; // q0
  long double v5; // q1
  double v6; // d2
  double v7; // d3
  long double v8; // q4
  __int64 v9; // x8
  unsigned __int64 v10; // x9
  __int64 *v11; // x23
  __int64 *v12; // x24
  int v13; // w22
  __int64 v14; // t1
  int v15; // w8
  int i; // w23
  int32x2_t v17; // d1
  int32x2_t v18; // d6
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x10
  float32x2_t v22; // d2
  int v23; // w14
  int v24; // w14
  float32x2_t v25; // d4
  float v26; // s5
  float32x2_t *v27; // x13
  float32x2_t v28; // d7
  float v29; // s16
  float32x2_t v30; // d17
  float v31; // s18
  int v32; // w8
  float v33; // s0
  float v34; // s1
  float v35; // s1
  float v36; // s2
  float *v37; // x8
  float v38; // s2
  float v39; // s0
  int v40; // w0
  _QWORD *v41; // x21
  _QWORD *v42; // x22
  __int64 v43; // t1
  float *v44; // x8
  char v45; // w20
  float v46; // [xsp+Ch] [xbp-34h] BYREF

  wendelstein::Emitter::killOld(a1, a2);
  v9 = *a1;
  v10 = 0x8E38E38E38E38E39LL * ((*(a1 + 37) - *(a1 + 36)) >> 2);
  if ( v10 < (v9 & ~(v9 >> 63)) )
  {
    if ( *(a1 + 396) )
    {
      LODWORD(v4) = a1[65];
      if ( *&v4 < 0.0 || (LODWORD(v6) = a1[1], *&v5 = *&v6 + *(a1 + 98), *&v5 <= *&v4) )
      {
        v11 = *(a1 + 33);
        v12 = *(a1 + 34);
        if ( v11 == v12 )
        {
          v13 = 0;
        }
        else
        {
          v13 = 0;
          do
          {
            v14 = *v11;
            v11 += 2;
            v13 += (*(*v14 + 56LL))(v14, a1, *(a1 + 30));
          }
          while ( v12 != v11 );
          LODWORD(v9) = *a1;
          v10 = 0x8E38E38E38E38E39LL * ((*(a1 + 37) - *(a1 + 36)) >> 2);
        }
        v15 = v9 - v10;
        if ( v13 >= v15 )
          v13 = v15;
        if ( v13 >= 1 )
        {
          for ( i = 0; i < v13; ++i )
            wendelstein::Emitter::spawnSingle(a1, a2, v4, v5, v6, v7, v8);
        }
      }
    }
  }
  wendelstein::Emitter::applyForces(a1);
  v19 = *(a1 + 36);
  v20 = *(a1 + 37);
  if ( v19 != v20 )
  {
    v21 = 0;
    v17.n64_f32[0] = *(a1 + 95) * *(a1 + 95);
    v22.n64_u64[0] = vdup_lane_s32(v17, 0).n64_u64[0];
    if ( !*(a1 + 256) )
      goto LABEL_20;
LABEL_17:
    v23 = *(v19 + 8);
    *(v19 + 12) = *v19;
    *(v19 + 20) = v23;
    v24 = a1[34];
    *v19 = *(a1 + 16);
    *(v19 + 8) = v24;
    while ( 1 )
    {
      v19 += 36;
      v21 += 12;
      if ( v20 == v19 )
        break;
      if ( *(a1 + 256) )
        goto LABEL_17;
LABEL_20:
      v25.n64_u64[0] = *(a1 + 83);
      v26 = *(a1 + 85);
      if ( *(a1 + 344) )
      {
        v27 = (*(a1 + 44) + v21);
        v18.n64_u64[0] = v27->n64_u64[0];
        v25.n64_u64[0] = vadd_f32(v27->n64_u64[0], v25).n64_u64[0];
        v26 = v27[1].n64_f32[0] + v26;
      }
      v18.n64_u32[0] = a1[31];
      v28.n64_u64[0] = *v19;
      v29 = *(v19 + 8);
      v30.n64_u64[0] = *(v19 + 12);
      v31 = *(v19 + 20);
      *(v19 + 12) = *v19;
      *(v19 + 20) = *(v19 + 8);
      *v19 = vsub_f32(vmla_f32(vdiv_f32(vmul_f32(v25, v22), vdup_lane_s32(v18, 0)), 0x4000000040000000LL, v28), v30);
      *(v19 + 8) = (((v26 * v17.n64_f32[0]) / v18.n64_f32[0]) + (v29 * 2.0)) - v31;
    }
  }
  wendelstein::Emitter::applyConstraints(a1);
  (*(*a2 + 32LL))(a2, a1[80], a1 + 72, *(a1 + 95));
  v32 = *(a1 + 257);
  v33 = *(a1 + 98) + *(a1 + 95);
  *(a1 + 98) = v33;
  if ( v32 )
  {
    if ( !*(a1 + 396) )
      goto LABEL_36;
    if ( *(a1 + 316) )
    {
      v34 = *(a1 + 65);
      if ( v34 < 0.0 || v33 < (*(a1 + 1) + v34) )
        return;
      goto LABEL_36;
    }
    v35 = *(a1 + 1);
    if ( v33 >= v35 )
    {
      v36 = *(a1 + 65);
      v37 = (a1 + 78);
      if ( v36 >= 0.0 && v36 < *v37 )
        v37 = (a1 + 65);
      v38 = *v37;
      v39 = v33 - v35;
      if ( v39 > *v37 || v38 == 0.0 || fmaxf(v39 / v38, 0.0) >= 1.0 )
      {
LABEL_36:
        a1[98] = 0;
        a1[94] = 0;
        a1[96] = 0;
        v40 = __rand();
        v41 = *(a1 + 33);
        v42 = *(a1 + 34);
        a1[80] = v40;
        *(a1 + 316) = 0;
        a1[78] = 0;
        for ( a1[81] = 0; v42 != v41; a1[78] = *v44 )
        {
          v45 = 1;
          (*(**v41 + 88LL))(*v41, a1, 1);
          if ( !*(a1 + 316) )
            v45 = (*(**v41 + 80LL))(*v41);
          *(a1 + 316) = v45 & 1;
          v43 = *v41;
          v41 += 2;
          v46 = (*(*v43 + 64LL))(v43, a1);
          if ( *(a1 + 78) >= v46 )
            v44 = (a1 + 78);
          else
            v44 = &v46;
        }
        a1[82] = 0;
        *(a1 + 396) = 1;
      }
    }
  }
}
// 44FFA8: variable 'v4' is possibly undefined
// 44FFA8: variable 'v5' is possibly undefined
// 44FFA8: variable 'v6' is possibly undefined
// 44FFA8: variable 'v7' is possibly undefined
// 44FFA8: variable 'v8' is possibly undefined
// 44FFE4: variable 'v17' is possibly undefined
// 45007C: variable 'v18' is possibly undefined

//----- (0000000000469438) ----------------------------------------------------
long double __fastcall wendelstein::Emitter::getEmitterProgress(__int64 a1, double a2, long double a3)
{
  float v3; // s0
  bool v4; // nf
  long double result; // q0
  float v6; // s2
  float v7; // s3
  float v8; // s0
  float *v9; // x8
  float v10; // s4
  float v11; // s2

  LODWORD(a3) = 1.0;
  if ( !*(a1 + 396) )
    return a3;
  if ( *(a1 + 316) )
  {
    v3 = *(a1 + 260);
    if ( v3 < 0.0 || (v4 = *(a1 + 392) < (*(a1 + 4) + v3), result = a3, v4) )
      LODWORD(result) = 0;
    return result;
  }
  v6 = *(a1 + 392);
  v7 = *(a1 + 4);
  LODWORD(result) = 0;
  if ( v6 < v7 )
    return result;
  v8 = *(a1 + 260);
  v9 = (a1 + 312);
  if ( v8 >= 0.0 && v8 < *v9 )
    v9 = (a1 + 260);
  v10 = *v9;
  v11 = v6 - v7;
  if ( v11 > *v9 )
    return a3;
  result = a3;
  if ( v10 != 0.0 )
    *&result = fminf(fmaxf(v11 / v10, 0.0), 1.0);
  return result;
}

//----- (0000000000599288) ----------------------------------------------------
float *__fastcall wendelstein::Emitter::applyConstraints(float *result)
{
  long double v1; // q8
  _QWORD *v2; // x8
  _QWORD *v3; // x20
  float *v4; // x19
  float *v5; // x21
  float *v6; // x22
  _QWORD *v7; // x23
  long double v8; // q0
  float v9; // s1
  float v10; // s2
  float *v11; // x8
  float v12; // s3
  float v13; // s1

  if ( *(result + 36) != *(result + 37) )
  {
    v3 = *(result + 33);
    v2 = *(result + 34);
    v4 = result;
    if ( v3 != v2 )
    {
      v5 = result + 65;
      v6 = result + 78;
      v7 = v2 - 2;
      LODWORD(v1) = 1.0;
      while ( 1 )
      {
        v8 = v1;
        if ( *(v4 + 396) )
        {
          if ( *(v4 + 316) )
          {
            if ( *v5 < 0.0 || (v8 = v1, v4[98] < (v4[1] + *v5)) )
              LODWORD(v8) = 0;
          }
          else
          {
            v9 = v4[98];
            v10 = v4[1];
            LODWORD(v8) = 0;
            if ( v9 >= v10 )
            {
              v11 = v4 + 78;
              if ( *v5 >= 0.0 )
              {
                if ( *v5 >= *v6 )
                  v11 = v4 + 78;
                else
                  v11 = v4 + 65;
              }
              v12 = *v11;
              v13 = v9 - v10;
              v8 = v1;
              if ( v13 <= *v11 )
              {
                v8 = v1;
                if ( v12 != 0.0 )
                  *&v8 = fminf(fmaxf(v13 / v12, 0.0), 1.0);
              }
            }
          }
        }
        result = (*(**v3 + 32LL))(*v3, v8, v4[95]);
        if ( v7 == v3 )
          break;
        v3 += 2;
      }
    }
  }
  return result;
}
// 5992D8: variable 'v1' is possibly undefined

//----- (0000000000767848) ----------------------------------------------------
// Alternative name is '_ZN11wendelstein7EmitterC1Ev'
long double __fastcall wendelstein::Emitter::Emitter(__int64 a1)
{
  long double result; // q0

  *(a1 + 4) = xmmword_B99F80;
  *(a1 + 92) = 0x3EAAAAAB00000000LL;
  *(a1 + 36) = xmmword_B99EA0;
  *(a1 + 68) = 0x3F80000000000000LL;
  *(a1 + 116) = 0x3F80000000000000LL;
  *(a1 + 100) = xmmword_B9A170;
  *(a1 + 124) = 1065353216;
  *(a1 + 160) = 1065353216;
  *(a1 + 260) = -1082130432;
  *(a1 + 216) = xmmword_B99DD0;
  *(a1 + 52) = xmmword_B99EB0;
  *(a1 + 28) = 0;
  *(a1 + 20) = 0;
  *(a1 + 84) = 0;
  *(a1 + 76) = 0;
  *(a1 + 212) = 0;
  *(a1 + 240) = 0;
  *(a1 + 248) = 0;
  *(a1 + 232) = 0;
  *(a1 + 256) = 0;
  *a1 = 1;
  *(a1 + 128) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 164) = 0u;
  *(a1 + 180) = 0u;
  *(a1 + 196) = 0u;
  *(a1 + 264) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 309) = 0;
  *(a1 + 328) = 0;
  *(a1 + 336) = 0;
  *(a1 + 320) = 0;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 376) = 0;
  *(a1 + 352) = 0;
  *(a1 + 380) = 1015580809;
  *(a1 + 388) = 0;
  *(a1 + 396) = 1;
  *&result = 0u;
  return result;
}
// B99DD0: using guessed type __int128 xmmword_B99DD0;
// B99EA0: using guessed type __int128 xmmword_B99EA0;
// B99EB0: using guessed type __int128 xmmword_B99EB0;
// B99F80: using guessed type __int128 xmmword_B99F80;
// B9A170: using guessed type __int128 xmmword_B9A170;

//----- (00000000008C2A2C) ----------------------------------------------------
void __fastcall wendelstein::Emitter::applyForces(__int64 a1)
{
  long double v1; // q8
  int v3; // w9
  char *v4; // x0
  char *v5; // x8
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x10
  long double v8; // q0
  long double v9; // q4
  long double v10; // q1
  float v11; // s0
  bool v12; // nf
  float v13; // s2
  float v14; // s3
  float v15; // s0
  float *v16; // x8
  float v17; // s2
  long double v18; // q0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  float v22; // s5
  _QWORD *v23; // x20
  _QWORD *v24; // x21
  float *v25; // x22
  long double v26; // q0
  float v27; // s1
  float v28; // s2
  float *v29; // x8
  float v30; // s3
  float v31; // s1

  if ( *(a1 + 288) == *(a1 + 296) )
    return;
  v3 = *a1;
  v4 = *(a1 + 352);
  v5 = *(a1 + 360);
  v6 = v3 & ~(v3 >> 31);
  v7 = 0xAAAAAAAAAAAAAAABLL * ((v5 - v4) >> 2);
  *(a1 + 336) = 0;
  *(a1 + 332) = 0;
  if ( v7 >= v6 )
  {
    if ( v7 > v6 )
    {
      v5 = &v4[12 * v6];
      *(a1 + 360) = v5;
    }
  }
  else
  {
    std::vector<Vector3<float>>::__append(a1 + 352, v6 - v7);
    v4 = *(a1 + 352);
    v5 = *(a1 + 360);
  }
  __memset(v4, 0, v5 - v4);
  LODWORD(v10) = 1.0;
  if ( !*(a1 + 396) )
  {
LABEL_19:
    v8 = v10;
    goto LABEL_20;
  }
  if ( *(a1 + 316) )
  {
    v11 = *(a1 + 260);
    if ( v11 < 0.0 || (v12 = *(a1 + 392) < (*(a1 + 4) + v11), v8 = v10, v12) )
      LODWORD(v8) = 0;
    goto LABEL_20;
  }
  v13 = *(a1 + 392);
  v14 = *(a1 + 4);
  LODWORD(v8) = 0;
  if ( v13 >= v14 )
  {
    v15 = *(a1 + 260);
    v16 = (a1 + 312);
    if ( v15 >= 0.0 && v15 < *v16 )
      v16 = (a1 + 260);
    *&v9 = *v16;
    v17 = v13 - v14;
    if ( v17 <= *v16 )
    {
      v8 = v10;
      if ( *&v9 != 0.0 )
        *&v8 = fminf(fmaxf(v17 / *&v9, 0.0), 1.0);
      goto LABEL_20;
    }
    goto LABEL_19;
  }
LABEL_20:
  LODWORD(v1) = 1.0;
  LODWORD(v10) = 0;
  v18 = CubicBezier<float>::solveValue((a1 + 152), v8, v10, v1, 0.0001, v9);
  v19 = *(a1 + 124);
  v20 = *(a1 + 188) + (*(a1 + 176) * *&v18);
  v21 = *(a1 + 200);
  v22 = *(a1 + 212);
  *(a1 + 332) = vmla_n_f32(
                  *(a1 + 332),
                  vmla_n_f32(
                    *(a1 + 204),
                    vmla_n_f32(*(a1 + 192), vmla_n_f32(*(a1 + 180), *(a1 + 168), *&v18), *&v18),
                    *&v18),
                  v19);
  v23 = *(a1 + 264);
  v24 = *(a1 + 272);
  *(a1 + 340) = *(a1 + 340) + (v19 * (v22 + ((v21 + (v20 * *&v18)) * *&v18)));
  if ( v23 != v24 )
  {
    v25 = (a1 + 260);
    do
    {
      if ( ((*(**v23 + 16LL))(*v23) & 1) != 0 )
        *(a1 + 344) = 1;
      v26 = v1;
      if ( *(a1 + 396) )
      {
        if ( *(a1 + 316) )
        {
          if ( *v25 < 0.0 || (v26 = v1, *(a1 + 392) < (*(a1 + 4) + *v25)) )
            LODWORD(v26) = 0;
        }
        else
        {
          v27 = *(a1 + 392);
          v28 = *(a1 + 4);
          LODWORD(v26) = 0;
          if ( v27 >= v28 )
          {
            v29 = (a1 + 312);
            if ( *v25 >= 0.0 )
            {
              if ( *v25 >= *(a1 + 312) )
                v29 = (a1 + 312);
              else
                v29 = (a1 + 260);
            }
            v30 = *v29;
            v31 = v27 - v28;
            v26 = v1;
            if ( v31 <= *v29 )
            {
              v26 = v1;
              if ( v30 != 0.0 )
                *&v26 = fminf(fmaxf(v31 / v30, 0.0), 1.0);
            }
          }
        }
      }
      (*(**v23 + 24LL))(*v23, v26, *(a1 + 380));
      v23 += 2;
    }
    while ( v24 != v23 );
  }
}
// 8C2AEC: variable 'v10' is possibly undefined
// 8C2B88: variable 'v8' is possibly undefined
// 8C2B88: variable 'v1' is possibly undefined
// 8C2B88: variable 'v9' is possibly undefined

//----- (00000000008E8A8C) ----------------------------------------------------
__int64 __fastcall wendelstein::Emitter::spawnSingle(
        __int64 a1,
        __int64 a2,
        long double a3,
        long double a4,
        double a5,
        double a6,
        long double a7)
{
  long double v7; // q8
  long double v8; // q9
  unsigned __int64 v11; // d11
  float v12; // s12
  float v13; // s1
  float v14; // s1
  float v15; // s2
  float v16; // s3
  _DWORD *v17; // x8
  float v18; // s3
  float v19; // s1
  long double v20; // q0
  int v21; // w8
  float v22; // s3
  float v23; // s1
  unsigned int v24; // w9
  int v25; // w9
  float v26; // s13
  float v27; // s14
  long double v28; // q1
  long double v29; // q4
  long double v30; // q0
  float v31; // s1
  float v32; // s2
  float v33; // s3
  __int64 *v34; // x21
  __int64 *v35; // x22
  __int64 v36; // t1
  __int64 *v37; // x22
  int v38; // w8
  __int64 v39; // t1
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x9
  __int128 v42; // q0
  __int128 v43; // q1
  unsigned __int64 v44; // x24
  void *v45; // x21
  signed __int64 v46; // x22
  unsigned __int64 v47; // x23
  __int64 v48; // x24
  unsigned __int64 v49; // x9
  unsigned __int64 v50; // x9
  __int64 v51; // x0
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // x10
  __int64 v55; // x25
  __int64 v56; // x23
  __int64 result; // x0
  float v58; // [xsp+4h] [xbp-9Ch] BYREF
  _BYTE v59[32]; // [xsp+8h] [xbp-98h] BYREF
  int v60; // [xsp+28h] [xbp-78h]

  *&a3 = *(a1 + 128);
  *&a4 = *(a1 + 140);
  v11 = vadd_f32(*&a4, *&a3).n64_u64[0];
  v12 = *(a1 + 148) + *(a1 + 136);
  LODWORD(a3) = 1.0;
  if ( !*(a1 + 396) )
    goto LABEL_13;
  if ( *(a1 + 316) )
  {
    v13 = *(a1 + 260);
    if ( v13 < 0.0 || (v7 = a3, *(a1 + 392) < (*(a1 + 4) + v13)) )
      LODWORD(v7) = 0;
    goto LABEL_14;
  }
  v14 = *(a1 + 392);
  v15 = *(a1 + 4);
  LODWORD(v7) = 0;
  if ( v14 < v15 )
    goto LABEL_14;
  v16 = *(a1 + 260);
  v17 = (a1 + 312);
  if ( v16 >= 0.0 )
  {
    LODWORD(a7) = *v17;
    if ( v16 < *v17 )
      v17 = (a1 + 260);
  }
  v18 = *v17;
  v19 = v14 - v15;
  if ( v19 > *v17 )
  {
LABEL_13:
    v7 = a3;
    goto LABEL_14;
  }
  v7 = a3;
  if ( v18 != 0.0 )
    *&v7 = fminf(fmaxf(v19 / v18, 0.0), 1.0);
LABEL_14:
  LODWORD(v8) = 1.0;
  LODWORD(a4) = 0;
  v20 = CubicBezier<float>::solveValue((a1 + 8), v7, a4, v8, 0.0001, a7);
  v21 = *(a1 + 324);
  v22 = *(a1 + 36);
  v23 = *(a1 + 32) + ((*(a1 + 28) + (*(a1 + 24) * *&v20)) * *&v20);
  v24 = *(a1 + 320) - 1255572915 * v21;
  *(a1 + 324) = v21 + 1;
  v25 = ((v24 ^ (v24 >> 8)) + 1759714724) ^ (((v24 ^ (v24 >> 8)) + 1759714724) << 8);
  v26 = v22 + (v23 * *&v20);
  v27 = (((458671337 * v25) ^ ((458671337 * v25) >> 8)) * 4.6566e-10) + -1.0;
  LODWORD(v28) = 0;
  v30 = CubicBezier<float>::solveValue((a1 + 64), v7, v28, v8, 0.0001, v29);
  v31 = *(a1 + 84) + (*(a1 + 80) * *&v30);
  v33 = *(a1 + 88);
  v32 = *(a1 + 92);
  *v59 = v11;
  *&v59[8] = v12;
  *&v59[12] = v11;
  *&v59[20] = v12;
  *&v59[24] = 0;
  v60 = 0;
  *&v59[28] = v26 + (v27 * (v32 + ((v33 + (v31 * *&v30)) * *&v30)));
  v34 = *(a1 + 264);
  v35 = *(a1 + 272);
  if ( v34 == v35 )
  {
    v37 = *(a1 + 264);
  }
  else
  {
    do
    {
      v36 = *v34;
      v34 += 2;
      (*(*v36 + 48LL))(v36, v59, a1);
    }
    while ( v35 != v34 );
    v37 = *(a1 + 264);
    v34 = *(a1 + 272);
  }
  v38 = *(a1 + 328);
  v58 = 0.0;
  v60 = v38;
  while ( v34 != v37 )
  {
    if ( ((*(**v37 + 16LL))(*v37) & 2) != 0 )
    {
      *v59 = v11;
      *&v59[8] = v12;
      *&v59[12] = v11;
      *&v59[20] = v12;
    }
    v39 = *v37;
    v37 += 2;
    (*(*v39 + 40LL))(v39, v59, a1, &v58);
  }
  v40 = *(a1 + 296);
  v41 = *(a1 + 304);
  if ( v40 >= v41 )
  {
    v45 = *(a1 + 288);
    v46 = v40 - v45;
    v47 = 0x8E38E38E38E38E39LL * ((v40 - v45) >> 2);
    v48 = 0x71C71C71C71C71CLL;
    if ( v47 + 1 > 0x71C71C71C71C71CLL )
      __abort();
    v49 = 0x8E38E38E38E38E39LL * ((v41 - v45) >> 2);
    if ( v49 > 0x38E38E38E38E38DLL || ((v50 = 2 * v49, v50 >= v47 + 1) ? (v48 = v50) : (v48 = v47 + 1), v48) )
      v51 = ___Znwm(36 * v48);
    else
      v51 = 0;
    v52 = *&v59[16];
    v53 = *v59;
    v54 = v51 + 36 * v47;
    v55 = v51 + 36 * v48;
    v44 = v54 + 36;
    v56 = v54 - v46;
    *(v54 + 32) = v60;
    *v54 = v53;
    *(v54 + 16) = v52;
    if ( v46 >= 1 )
      __memcpy((v54 - v46), v45, v46);
    *(a1 + 288) = v56;
    *(a1 + 296) = v44;
    *(a1 + 304) = v55;
    if ( v45 )
    {
      ___ZdlPv(v45);
      v44 = *(a1 + 296);
    }
  }
  else
  {
    v42 = *v59;
    v43 = *&v59[16];
    v44 = v40 + 36;
    *(v40 + 32) = v60;
    *v40 = v42;
    *(v40 + 16) = v43;
    *(a1 + 296) = v40 + 36;
  }
  result = (*(*a2 + 16LL))(a2, a1, 954437177 * ((v44 - *(a1 + 288)) >> 2) - 1, v44 - 36, v58);
  ++*(a1 + 328);
  return result;
}
// 8E8BA8: variable 'v7' is possibly undefined
// 8E8BA8: variable 'v8' is possibly undefined
// 8E8C28: variable 'v28' is possibly undefined
// 8E8C28: variable 'v29' is possibly undefined

//----- (000000000094C7F8) ----------------------------------------------------
__int64 __fastcall wendelstein::Emitter::spawn(
        __int64 result,
        __int64 a2,
        long double a3,
        long double a4,
        double a5,
        double a6,
        long double a7)
{
  __int64 v7; // x8
  unsigned __int64 v8; // x9
  __int64 v9; // x19
  __int64 *v11; // x22
  __int64 *v12; // x23
  int v13; // w21
  __int64 v14; // t1
  int v15; // w8
  int i; // w22

  v7 = *result;
  v8 = 0x8E38E38E38E38E39LL * ((*(result + 296) - *(result + 288)) >> 2);
  if ( v8 < (v7 & ~(v7 >> 63)) )
  {
    v9 = result;
    if ( *(result + 396) )
    {
      LODWORD(a3) = *(result + 260);
      if ( *&a3 < 0.0 || (LODWORD(a5) = *(result + 4), *&a4 = *&a5 + *(result + 392), *&a4 <= *&a3) )
      {
        v11 = *(result + 264);
        v12 = *(result + 272);
        if ( v11 == v12 )
        {
          v13 = 0;
        }
        else
        {
          v13 = 0;
          do
          {
            v14 = *v11;
            v11 += 2;
            result = (*(*v14 + 56LL))(v14, v9, *(v9 + 120));
            v13 += result;
          }
          while ( v12 != v11 );
          LODWORD(v7) = *v9;
          v8 = 0x8E38E38E38E38E39LL * ((*(v9 + 296) - *(v9 + 288)) >> 2);
        }
        v15 = v7 - v8;
        if ( v13 >= v15 )
          v13 = v15;
        if ( v13 >= 1 )
        {
          for ( i = 0; i < v13; ++i )
            result = wendelstein::Emitter::spawnSingle(v9, a2, a3, a4, a5, a6, a7);
        }
      }
    }
  }
  return result;
}
// 94C8EC: variable 'a3' is possibly undefined
// 94C8EC: variable 'a4' is possibly undefined
// 94C8EC: variable 'a5' is possibly undefined
// 94C8EC: variable 'a6' is possibly undefined
// 94C8EC: variable 'a7' is possibly undefined

//----- (0000000000993AA8) ----------------------------------------------------
void __usercall wendelstein::Emitter::findComponentByType<wendelstein::SpawnPlanarComponent>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v2; // x25
  __int64 v3; // x26
  std::__shared_weak_count *v5; // x21
  void (__fastcall ***v6)(void **__return_ptr, _QWORD); // x22
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  char *v9; // x10
  int v10; // w23
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x11
  unsigned __int64 v13; // x9
  int v14; // w12
  int v15; // t1
  int v16; // t1
  void *v17; // x23
  int v18; // w24
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::__shared_weak_count *v23; // x21
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _BYTE v26[15]; // [xsp+11h] [xbp-7Fh] BYREF
  __int64 v27; // [xsp+20h] [xbp-70h]
  void *v28[2]; // [xsp+28h] [xbp-68h] BYREF
  void *v29; // [xsp+38h] [xbp-58h]

  v2 = *(a1 + 264);
  v3 = *(a1 + 272);
  if ( v2 != v3 )
  {
    v6 = *v2;
    v5 = *(v2 + 8);
    if ( v5 )
      goto LABEL_6;
    while ( 1 )
    {
      (**v6)(v28, v6);
      v27 = 0;
      *&v26[7] = *"anar";
      *v26 = *"SpawnPlanar";
      if ( (v28[0] & 1) != 0 )
        v9 = v28[1];
      else
        v9 = (LOBYTE(v28[0]) >> 1);
      v10 = 0;
      v26[11] = 0;
      if ( v9 == &byte_9[2] )
      {
        if ( (v28[0] & 1) != 0 )
        {
          v17 = v29;
          v18 = __memcmp(v29, v26, 0xBu);
          ___ZdlPv(v17);
          if ( !v18 )
            goto LABEL_26;
          goto LABEL_22;
        }
        if ( BYTE1(v28[0]) != 83 )
          goto LABEL_22;
        v11 = &v26[1];
        v12 = v28 + 2;
        v13 = (LOBYTE(v28[0]) >> 1) - 1;
        while ( v13 )
        {
          v15 = *v11++;
          v14 = v15;
          v16 = *v12++;
          --v13;
          if ( v16 != v14 )
          {
            v10 = 0;
            goto LABEL_18;
          }
        }
        v10 = 1;
        if ( (v28[0] & 1) == 0 )
        {
LABEL_19:
          if ( v10 )
            goto LABEL_26;
          goto LABEL_22;
        }
      }
      else
      {
LABEL_18:
        if ( (v28[0] & 1) == 0 )
          goto LABEL_19;
      }
      ___ZdlPv(v29);
      if ( (v10 & 1) != 0 )
      {
LABEL_26:
        *a2 = v6;
        a2[1] = v5;
        if ( !v5 )
          goto LABEL_34;
        v19 = (v5 + 8);
        do
          v20 = __ldxr(v19);
        while ( __stxr(v20 + 1, v19) );
LABEL_29:
        v21 = (v5 + 8);
        do
          v22 = __ldaxr(v21);
        while ( __stlxr(v22 - 1, v21) );
        if ( !v22 )
        {
          (*(*v5 + 16LL))(v5);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
        }
        goto LABEL_33;
      }
LABEL_22:
      *a2 = 0;
      a2[1] = 0;
      if ( v5 )
        goto LABEL_29;
LABEL_33:
      v6 = *a2;
LABEL_34:
      if ( v6 )
        return;
      v23 = a2[1];
      if ( v23 )
      {
        v24 = (v23 + 8);
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      v2 += 16;
      if ( v2 == v3 )
        break;
      v6 = *v2;
      v5 = *(v2 + 8);
      if ( v5 )
      {
LABEL_6:
        v7 = (v5 + 8);
        do
          v8 = __ldxr(v7);
        while ( __stxr(v8 + 1, v7) );
      }
    }
  }
  *a2 = 0;
  a2[1] = 0;
}

//----- (0000000000A23368) ----------------------------------------------------
void __usercall wendelstein::Emitter::findComponentByType<wendelstein::SpawnConeComponent>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v2; // x25
  __int64 v3; // x26
  std::__shared_weak_count *v5; // x21
  void (__fastcall ***v6)(void **__return_ptr, _QWORD); // x22
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  char *v9; // x10
  int v10; // w23
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x11
  unsigned __int64 v13; // x9
  int v14; // w12
  int v15; // t1
  int v16; // t1
  void *v17; // x23
  int v18; // w24
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::__shared_weak_count *v23; // x21
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _BYTE v26[9]; // [xsp+10h] [xbp-80h] BYREF
  char v27; // [xsp+19h] [xbp-77h]
  __int16 v28; // [xsp+1Ah] [xbp-76h]
  int v29; // [xsp+1Ch] [xbp-74h]
  __int64 v30; // [xsp+20h] [xbp-70h]
  void *v31[2]; // [xsp+28h] [xbp-68h] BYREF
  void *v32; // [xsp+38h] [xbp-58h]

  v2 = *(a1 + 264);
  v3 = *(a1 + 272);
  if ( v2 != v3 )
  {
    v6 = *v2;
    v5 = *(v2 + 8);
    if ( v5 )
      goto LABEL_6;
    while ( 1 )
    {
      (**v6)(v31, v6);
      v27 = 0;
      v28 = 0;
      v29 = 0;
      v30 = 0;
      strcpy(&v26[1], "SpawnCo");
      if ( (v31[0] & 1) != 0 )
        v9 = v31[1];
      else
        v9 = (LOBYTE(v31[0]) >> 1);
      v10 = 0;
      LOBYTE(v28) = 0;
      if ( v9 == byte_9 )
      {
        if ( (v31[0] & 1) != 0 )
        {
          v17 = v32;
          v18 = __memcmp(v32, &v26[1], 9u);
          ___ZdlPv(v17);
          if ( !v18 )
            goto LABEL_26;
          goto LABEL_22;
        }
        if ( BYTE1(v31[0]) != 83 )
          goto LABEL_22;
        v11 = &v26[2];
        v12 = v31 + 2;
        v13 = (LOBYTE(v31[0]) >> 1) - 1;
        while ( v13 )
        {
          v15 = *v11++;
          v14 = v15;
          v16 = *v12++;
          --v13;
          if ( v16 != v14 )
          {
            v10 = 0;
            goto LABEL_18;
          }
        }
        v10 = 1;
        if ( (v31[0] & 1) == 0 )
        {
LABEL_19:
          if ( v10 )
            goto LABEL_26;
          goto LABEL_22;
        }
      }
      else
      {
LABEL_18:
        if ( (v31[0] & 1) == 0 )
          goto LABEL_19;
      }
      ___ZdlPv(v32);
      if ( (v10 & 1) != 0 )
      {
LABEL_26:
        *a2 = v6;
        a2[1] = v5;
        if ( !v5 )
          goto LABEL_34;
        v19 = (v5 + 8);
        do
          v20 = __ldxr(v19);
        while ( __stxr(v20 + 1, v19) );
LABEL_29:
        v21 = (v5 + 8);
        do
          v22 = __ldaxr(v21);
        while ( __stlxr(v22 - 1, v21) );
        if ( !v22 )
        {
          (*(*v5 + 16LL))(v5);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
        }
        goto LABEL_33;
      }
LABEL_22:
      *a2 = 0;
      a2[1] = 0;
      if ( v5 )
        goto LABEL_29;
LABEL_33:
      v6 = *a2;
LABEL_34:
      if ( v6 )
        return;
      v23 = a2[1];
      if ( v23 )
      {
        v24 = (v23 + 8);
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      v2 += 16;
      if ( v2 == v3 )
        break;
      v6 = *v2;
      v5 = *(v2 + 8);
      if ( v5 )
      {
LABEL_6:
        v7 = (v5 + 8);
        do
          v8 = __ldxr(v7);
        while ( __stxr(v8 + 1, v7) );
      }
    }
  }
  *a2 = 0;
  a2[1] = 0;
}

//----- (0000000000A53B88) ----------------------------------------------------
void __usercall wendelstein::Emitter::findComponentByType<wendelstein::SpawnVelocityComponent>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  __int64 v2; // x25
  __int64 v3; // x26
  std::__shared_weak_count *v5; // x21
  void (__fastcall ***v6)(void **__return_ptr, _QWORD); // x22
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  char *v9; // x10
  int v10; // w23
  unsigned __int8 *v11; // x10
  unsigned __int8 *v12; // x11
  unsigned __int64 v13; // x9
  int v14; // w12
  int v15; // t1
  int v16; // t1
  void *v17; // x23
  int v18; // w24
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  unsigned __int64 *v21; // x8
  unsigned __int64 v22; // x9
  std::__shared_weak_count *v23; // x21
  unsigned __int64 *v24; // x8
  unsigned __int64 v25; // x9
  _BYTE v26[22]; // [xsp+11h] [xbp-7Fh] BYREF
  char v27; // [xsp+27h] [xbp-69h]
  void *v28[2]; // [xsp+28h] [xbp-68h] BYREF
  void *v29; // [xsp+38h] [xbp-58h]

  v2 = *(a1 + 264);
  v3 = *(a1 + 272);
  if ( v2 != v3 )
  {
    v6 = *v2;
    v5 = *(v2 + 8);
    if ( v5 )
      goto LABEL_6;
    while ( 1 )
    {
      (**v6)(v28, v6);
      v9 = v28[1];
      *&v26[14] = *"omponent";
      if ( (v28[0] & 1) == 0 )
        v9 = (LOBYTE(v28[0]) >> 1);
      v10 = 0;
      *v26 = *"SpawnVelocityComponent";
      v27 = 0;
      if ( v9 == &dword_14 + 2 )
      {
        if ( (v28[0] & 1) != 0 )
        {
          v17 = v29;
          v18 = __memcmp(v29, v26, 0x16u);
          ___ZdlPv(v17);
          if ( !v18 )
            goto LABEL_25;
          goto LABEL_21;
        }
        if ( BYTE1(v28[0]) != 83 )
          goto LABEL_21;
        v11 = &v26[1];
        v12 = v28 + 2;
        v13 = (LOBYTE(v28[0]) >> 1) - 1;
        while ( v13 )
        {
          v15 = *v11++;
          v14 = v15;
          v16 = *v12++;
          --v13;
          if ( v16 != v14 )
          {
            v10 = 0;
            goto LABEL_17;
          }
        }
        v10 = 1;
        if ( (v28[0] & 1) == 0 )
        {
LABEL_18:
          if ( v10 )
            goto LABEL_25;
          goto LABEL_21;
        }
      }
      else
      {
LABEL_17:
        if ( (v28[0] & 1) == 0 )
          goto LABEL_18;
      }
      ___ZdlPv(v29);
      if ( (v10 & 1) != 0 )
      {
LABEL_25:
        *a2 = v6;
        a2[1] = v5;
        if ( !v5 )
          goto LABEL_33;
        v19 = (v5 + 8);
        do
          v20 = __ldxr(v19);
        while ( __stxr(v20 + 1, v19) );
LABEL_28:
        v21 = (v5 + 8);
        do
          v22 = __ldaxr(v21);
        while ( __stlxr(v22 - 1, v21) );
        if ( !v22 )
        {
          (*(*v5 + 16LL))(v5);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
        }
        goto LABEL_32;
      }
LABEL_21:
      *a2 = 0;
      a2[1] = 0;
      if ( v5 )
        goto LABEL_28;
LABEL_32:
      v6 = *a2;
LABEL_33:
      if ( v6 )
        return;
      v23 = a2[1];
      if ( v23 )
      {
        v24 = (v23 + 8);
        do
          v25 = __ldaxr(v24);
        while ( __stlxr(v25 - 1, v24) );
        if ( !v25 )
        {
          (*(*v23 + 16LL))(v23);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v23);
        }
      }
      v2 += 16;
      if ( v2 == v3 )
        break;
      v6 = *v2;
      v5 = *(v2 + 8);
      if ( v5 )
      {
LABEL_6:
        v7 = (v5 + 8);
        do
          v8 = __ldxr(v7);
        while ( __stxr(v8 + 1, v7) );
      }
    }
  }
  *a2 = 0;
  a2[1] = 0;
}
// 14: using guessed type int;
