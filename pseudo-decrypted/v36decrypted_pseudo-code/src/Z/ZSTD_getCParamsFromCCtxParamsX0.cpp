//
// Group: ZSTD_getCParamsFromCCtxParamsX0
// Total functions: 2
//

//----- (000000000017ECB0) ----------------------------------------------------
// attributes: thunk
__int64 __usercall __ZSTD_getCParamsFromCCtxParams@<X0>(
        int8x8_t *a1@<X0>,
        __int64 a2@<X1>,
        unsigned __int64 a3@<X2>,
        int a4@<W3>,
        __int64 a5@<X8>)
{
  return _ZSTD_getCParamsFromCCtxParams(a1, a2, a3, a4, a5);
}

//----- (0000000000B0A130) ----------------------------------------------------
__int64 __usercall _ZSTD_getCParamsFromCCtxParams@<X0>(
        int8x8_t *a1@<X0>,
        __int64 a2@<X1>,
        unsigned __int64 a3@<X2>,
        int a4@<W3>,
        __int64 a5@<X8>)
{
  __int64 v8; // x22
  int v10; // w8
  __int64 result; // x0
  unsigned int v12; // w8
  unsigned int v13; // w9
  int8x8_t v14; // d2
  unsigned int v15; // w10
  unsigned __int32 v16; // w11
  unsigned int v17; // w12
  int8x8_t v18; // d0
  __int64 v19; // x14
  unsigned __int64 v21; // x13
  unsigned int v22; // w15
  unsigned __int64 v23; // d0
  unsigned int v24; // w15
  unsigned __int64 v25; // x13
  _BOOL4 v26; // w11
  unsigned int v27; // w12
  unsigned int v28; // w11
  _DWORD v29[3]; // [xsp+8h] [xbp-58h] BYREF
  int8x8_t v30; // [xsp+14h] [xbp-4Ch]
  unsigned __int32 v31; // [xsp+1Ch] [xbp-44h]
  unsigned int v32; // [xsp+20h] [xbp-40h]
  __int64 v33; // [xsp+28h] [xbp-38h]

  v8 = a2;
  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 == -1 )
  {
    v10 = a1[8].n64_i32[0];
    if ( v10 <= 0 )
      v10 = -1;
    v8 = v10;
  }
  result = _ZSTD_getCParams_internal(a1[5].n64_i32[1], v8, a3, a4, v29);
  v12 = v29[0];
  v13 = v29[1];
  if ( a1[12].n64_u32[0] )
    v12 = 27;
  v14.n64_u64[0] = a1[2].n64_u64[0];
  if ( a1->n64_u32[1] )
    v12 = a1->n64_u32[1];
  if ( a1[1].n64_u32[1] )
    v15 = a1[1].n64_u32[1];
  else
    v15 = v29[2];
  v16 = a1[3].n64_u32[0];
  if ( a1[1].n64_u32[0] )
    v13 = a1[1].n64_u32[0];
  v17 = v32;
  v18.n64_u64[0] = vceqz_s32(v14).n64_u64[0];
  if ( !v16 )
    v16 = v31;
  if ( a1[3].n64_u32[1] )
    v17 = a1[3].n64_u32[1];
  v19 = 513;
  if ( v8 != -1 || a3 == 0 )
    v19 = v8;
  if ( a4 == 1 )
    v21 = 0;
  else
    v21 = a3;
  if ( !((v19 | v21) >> 30) )
  {
    v22 = (v19 + v21) >= 0x40 ? (__clz(v19 + v21 - 1) ^ 0x1F) + 1 : 6;
    if ( v12 > v22 )
      v12 = v22;
  }
  v23 = vbsl_s8(v18, v30, v14).n64_u64[0];
  v24 = v12;
  if ( v21 )
  {
    v24 = v12;
    if ( 1LL << v12 < v19 + v21 )
    {
      v25 = (1LL << v12) + v21;
      if ( v25 >> 31 )
        v24 = 31;
      else
        v24 = (__clz(v25 - 1) ^ 0x1F) + 1;
    }
  }
  *(a5 + 20) = v16;
  *(a5 + 24) = v17;
  v26 = v17 > 5;
  if ( v17 <= 5 )
    v27 = v24;
  else
    v27 = v24 + 1;
  v28 = v13 - v26;
  if ( v15 > v24 + 1 )
    v15 = v24 + 1;
  if ( v24 < v28 )
    v13 = v27;
  if ( v12 <= 0xA )
    v12 = 10;
  *(a5 + 12) = v23;
  *a5 = v12;
  *(a5 + 4) = v13;
  *(a5 + 8) = v15;
  return result;
}
