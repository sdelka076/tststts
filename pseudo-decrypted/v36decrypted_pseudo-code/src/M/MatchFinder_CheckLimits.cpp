//
// Group: MatchFinder_CheckLimits
// Total functions: 1
//

//----- (0000000000743980) ----------------------------------------------------
char *__fastcall _MatchFinder_CheckLimits(char *result)
{
  unsigned int v1; // w9
  char *v2; // x19
  unsigned int v3; // w10
  unsigned int v4; // w8
  uint32x4_t *v5; // x9
  __int64 v6; // x11
  int v7; // w9
  int32x4_t v8; // q0
  uint32x4_t *v9; // x12
  __int64 v10; // x13
  int32x4_t v11; // q2
  __int64 v12; // x10
  unsigned int *v13; // x9
  unsigned int v14; // w11
  int32x2_t v15; // d0
  unsigned __int64 v16; // x8
  int v17; // w10
  int v18; // w8
  int v19; // w9
  int v20; // w10
  unsigned int v21; // w8
  unsigned int v22; // w11
  unsigned int v23; // w9
  bool v24; // cf
  unsigned int v25; // w11
  int v26; // w8
  unsigned __int64 v27; // x9
  __int64 v28; // x10
  __int64 v29; // x9
  int v30; // w9
  int v31; // w8
  __int64 v32; // x11
  __int64 v33; // x12
  __int64 v34; // x1
  unsigned int v35; // w11
  __int64 v36; // [xsp+8h] [xbp-8h]

  v1 = *(result + 2);
  v2 = result;
  if ( v1 == -1 )
  {
    v3 = *(result + 33) + *(result + 32);
    v4 = (-2 - *(result + 30)) & 0xFFFFFC00;
    if ( !v3 )
    {
      v7 = -1;
      goto LABEL_16;
    }
    v5 = *(result + 5);
    if ( v3 >= 8 )
    {
      v6 = v3 & 0xFFFFFFF8;
      v8 = vdupq_n_s32(v4);
      v9 = v5 + 1;
      v10 = v6;
      do
      {
        v10 -= 8;
        v11 = vsubq_s32(vmaxq_u32(*v9, v8), v8);
        v9[-1] = vsubq_s32(vmaxq_u32(v9[-1], v8), v8);
        *v9 = v11;
        v9 += 2;
      }
      while ( v10 );
      if ( v6 == v3 )
      {
LABEL_15:
        v7 = *(result + 2);
LABEL_16:
        v15.n64_u64[0] = *(result + 12);
        v1 = v7 - v4;
        *(result + 2) = v1;
        *(result + 12) = vsub_s32(v15, vdup_n_s32(v4));
        if ( *(result + 20) )
          goto LABEL_22;
        goto LABEL_17;
      }
    }
    else
    {
      v6 = 0;
    }
    v12 = v3 - v6;
    v13 = v5 + v6;
    do
    {
      v14 = *v13 - v4;
      if ( *v13 < v4 )
        v14 = 0;
      --v12;
      *v13++ = v14;
    }
    while ( v12 );
    goto LABEL_15;
  }
  if ( *(result + 20) )
    goto LABEL_22;
LABEL_17:
  v16 = *(result + 23);
  if ( v16 == *(result + 4) - v1 )
  {
    if ( *(result + 25)
      || (result = *(result + 8), &result[*(v2 + 21) - *v2] > v16)
      || (result = __memmove(result, (*v2 - *(v2 + 22)), (v16 + *(v2 + 22))),
          v17 = *(v2 + 20),
          *v2 = *(v2 + 8) + *(v2 + 22),
          !v17) )
    {
      if ( !*(v2 + 34) )
      {
        if ( *(v2 + 25) )
        {
          v26 = *(v2 + 4);
          v27 = *(v2 + 13);
          if ( v27 >= ~v26 )
            v28 = ~v26;
          else
            v28 = v27;
          v29 = v27 - v28;
          *(v2 + 13) = v29;
          *(v2 + 4) = v28 + v26;
          if ( !v29 )
LABEL_45:
            *(v2 + 20) = 1;
        }
        else
        {
          v30 = *(v2 + 4);
          v31 = *(v2 + 2);
          do
          {
            v32 = *(v2 + 8);
            v33 = *(v2 + 21);
            v34 = *v2 + (v30 - v31);
            v36 = v32 + v33 - v34;
            if ( v32 + v33 == v34 )
              break;
            result = (**(v2 + 9))();
            *(v2 + 34) = result;
            if ( result )
              break;
            if ( !v36 )
              goto LABEL_45;
            v31 = *(v2 + 2);
            v35 = *(v2 + 23);
            v30 = *(v2 + 4) + v36;
            *(v2 + 4) = v30;
          }
          while ( v30 - v31 <= v35 );
        }
      }
    }
  }
LABEL_22:
  v18 = *(v2 + 6);
  v19 = *(v2 + 7);
  if ( v18 == v19 )
  {
    v18 = 0;
    *(v2 + 6) = 0;
  }
  v20 = *(v2 + 2);
  v21 = v19 - v18;
  v22 = *(v2 + 23);
  if ( v21 >= ~v20 )
    v21 = ~v20;
  v23 = *(v2 + 4) - v20;
  v24 = v23 >= v22;
  v25 = v23 - v22;
  if ( v25 == 0 || !v24 )
    v25 = *(v2 + 4) != v20;
  if ( v25 < v21 )
    v21 = v25;
  if ( v23 > *(v2 + 8) )
    v23 = *(v2 + 8);
  *(v2 + 5) = v23;
  *(v2 + 3) = v21 + v20;
  return result;
}
