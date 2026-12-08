//
// Group: scBezierPathBuilder
// Total functions: 2
//

//----- (000000000099E4AC) ----------------------------------------------------
void __fastcall scBezierPathBuilder::closePath(__int64 a1)
{
  __int128 *v1; // x20
  float32x2_t *v3; // x0
  __int64 v4; // x9
  float32x2_t *v5; // x8
  float32x2_t *v6; // x9
  float32x2_t v7; // d0
  unsigned __int64 v8; // x9
  __int64 v9; // x21
  __int128 v10; // [xsp+0h] [xbp-60h]
  __int128 v11; // [xsp+10h] [xbp-50h]
  __int128 v12; // [xsp+20h] [xbp-40h]
  __int128 v13; // [xsp+30h] [xbp-30h]
  float32x2_t v14; // [xsp+48h] [xbp-18h] BYREF

  v1 = (a1 + 60);
  v14.n64_u64[0] = *(a1 + 44);
  v3 = xMatrix44::operator float *(a1 + 60);
  xMatrix44::transformVector2f(v3, &v14);
  v4 = *(a1 + 8);
  if ( v4 != *a1 )
  {
    v5 = *(v4 - 32);
    v6 = *(v4 - 24);
    if ( v6 != v5 )
    {
      v7.n64_u64[0] = vsub_f32(v14, v5->n64_u64[0]).n64_u64[0];
      if ( vaddv_f32(vmul_f32(v7, v7)) >= 0.00000001 )
      {
        v10 = *v1;
        v11 = v1[1];
        v12 = v1[2];
        v13 = v1[3];
        *v1 = ZN9xMatrix448identityE;
        v1[1] = xmmword_BA4EC4;
        v1[2] = xmmword_BA4ED4;
        v1[3] = xmmword_BA4EE4;
        v8 = v14.n64_u64[0];
        v9 = *(a1 + 44);
        *(a1 + 44) = v14;
        scBezierPathBuilder::bezierCurveTo(
          a1,
          (v5->n64_f32[0] + (*&v8 * 2.0)) * 0.33333,
          (v5->n64_f32[1] + (*(&v8 + 1) * 2.0)) * 0.33333,
          (*&v8 + (v5->n64_f32[0] * 2.0)) * 0.33333,
          (*(&v8 + 1) + (v5->n64_f32[1] * 2.0)) * 0.33333,
          v5->n64_f32[0],
          v5->n64_f32[1]);
        v1[2] = v12;
        v1[3] = v13;
        *v1 = v10;
        v1[1] = v11;
        *(a1 + 44) = v9;
      }
      else
      {
        *(v6 - 28) = v5->n64_u64[0];
      }
      *(*(a1 + 8) - 8LL) = 1;
    }
  }
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
// BA4EB4: using guessed type __int128 ZN9xMatrix448identityE;
// BA4EC4: using guessed type __int128 xmmword_BA4EC4;
// BA4ED4: using guessed type __int128 xmmword_BA4ED4;
// BA4EE4: using guessed type __int128 xmmword_BA4EE4;

//----- (00000000009A21B4) ----------------------------------------------------
void __fastcall scBezierPathBuilder::bezierCurveTo(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v7; // x8
  __int64 v8; // x20
  float32x2_t *v12; // x0
  float32x2_t *v13; // x0
  float32x2_t *v14; // x0
  float32x2_t *v15; // x0
  __int64 v16; // x21
  _QWORD *v17; // x8
  _BYTE *v18; // x20
  unsigned __int64 v19; // x10
  __int64 v20; // x24
  unsigned __int64 v21; // x23
  int v22; // w22
  __int64 v23; // x25
  unsigned __int64 v24; // x26
  __int64 v25; // x0
  __int64 v26; // x9
  __int64 v27; // x23
  unsigned __int64 v28; // x22
  unsigned __int64 v29; // x24
  unsigned __int64 v30; // x26
  int v31; // w25
  unsigned __int64 v32; // x8
  unsigned __int64 v33; // x9
  void *v34; // x20
  signed __int64 v35; // x21
  __int64 v36; // x27
  __int64 v37; // x28
  unsigned __int64 v38; // x8
  unsigned __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x9
  __int64 v42; // x27
  __int64 v43; // x24
  __int64 v44; // x22
  unsigned __int64 v45; // [xsp+0h] [xbp-80h] BYREF
  unsigned __int64 v46; // [xsp+8h] [xbp-78h] BYREF
  unsigned __int64 v47; // [xsp+10h] [xbp-70h] BYREF
  __int64 v48; // [xsp+18h] [xbp-68h] BYREF

  v7 = *(a1 + 44);
  v8 = a1 + 60;
  v47 = __PAIR64__(LODWORD(a7), LODWORD(a6));
  v46 = __PAIR64__(LODWORD(a5), LODWORD(a4));
  v45 = __PAIR64__(LODWORD(a3), LODWORD(a2));
  v48 = v7;
  v12 = xMatrix44::operator float *(a1 + 60);
  xMatrix44::transformVector2f(v12, &v48);
  v13 = xMatrix44::operator float *(v8);
  xMatrix44::transformVector2f(v13, &v47);
  v14 = xMatrix44::operator float *(v8);
  xMatrix44::transformVector2f(v14, &v46);
  v15 = xMatrix44::operator float *(v8);
  xMatrix44::transformVector2f(v15, &v45);
  v16 = *(a1 + 8);
  v18 = *(v16 - 32);
  v17 = *(v16 - 24);
  if ( v17 != v18 )
  {
    *(v17 - 12) = v45;
    goto LABEL_15;
  }
  v19 = *(v16 - 16);
  v20 = v48;
  v21 = v45;
  v22 = *(a1 + 56);
  if ( v19 > v17 )
  {
    *v17 = v48;
    v17[1] = 0;
    v17[2] = v21;
    *(v17 + 6) = v22;
    *(v16 - 24) = v17 + 28;
    goto LABEL_15;
  }
  v23 = 0x6DB6DB6DB6DB6DB7LL * ((v17 - v18) >> 2);
  if ( (0x6DB6DB6DB6DB6DB7LL * ((v19 - v18) >> 2)) >= 0x492492492492492LL )
  {
    v24 = 0x924924924924924LL;
  }
  else
  {
    if ( 0xDB6DB6DB6DB6DB6ELL * ((v19 - v18) >> 2) >= v23 + 1 )
      v24 = 0xDB6DB6DB6DB6DB6ELL * ((v19 - v18) >> 2);
    else
      v24 = v23 + 1;
    if ( !v24 )
    {
      v25 = 0;
      goto LABEL_13;
    }
  }
  v25 = ___Znwm(28 * v24);
LABEL_13:
  v26 = v25 + 28 * v23;
  *v26 = v20;
  *(v26 + 8) = 0;
  *(v26 + 16) = v21;
  *(v26 + 24) = v22;
  *(v16 - 32) = v26;
  *(v16 - 24) = v26 + 28;
  *(v16 - 16) = v25 + 28 * v24;
  if ( v18 )
    ___ZdlPv(v18);
LABEL_15:
  if ( (((*(a1 + 44) - a6) * (*(a1 + 44) - a6)) + ((*(a1 + 48) - a7) * (*(a1 + 48) - a7))) >= 0.0001 )
  {
    v27 = *(a1 + 8);
    v28 = v46;
    v29 = v47;
    v30 = v45;
    v31 = *(a1 + 52);
    v33 = *(v27 - 24);
    v32 = *(v27 - 16);
    if ( v33 >= v32 )
    {
      v34 = *(v27 - 32);
      v35 = v33 - v34;
      v36 = 0x6DB6DB6DB6DB6DB7LL * ((v33 - v34) >> 2);
      v37 = 0x924924924924924LL;
      if ( (v36 + 1) > 0x924924924924924LL )
        __abort();
      v38 = 0x6DB6DB6DB6DB6DB7LL * ((v32 - v34) >> 2);
      if ( v38 >= 0x492492492492492LL || ((v39 = 2 * v38, v39 >= v36 + 1) ? (v37 = v39) : (v37 = v36 + 1), v37) )
        v40 = ___Znwm(28 * v37);
      else
        v40 = 0;
      v41 = v40 + 28 * v36;
      v42 = v40 + 28 * v37;
      *v41 = v29;
      *(v41 + 8) = v28;
      v43 = v41 + 28;
      v44 = v41 - v35;
      *(v41 + 16) = v30;
      *(v41 + 24) = v31;
      if ( v35 >= 1 )
        __memcpy((v41 - v35), v34, v35);
      *(v27 - 32) = v44;
      *(v27 - 24) = v43;
      *(v27 - 16) = v42;
      if ( v34 )
        ___ZdlPv(v34);
    }
    else
    {
      *v33 = v47;
      *(v33 + 8) = v28;
      *(v33 + 16) = v30;
      *(v33 + 24) = v31;
      *(v27 - 24) = v33 + 28;
    }
  }
  *(a1 + 44) = a6;
  *(a1 + 48) = a7;
}
// 770D14: using guessed type __int64 __fastcall xMatrix44::operator float *(_QWORD);
