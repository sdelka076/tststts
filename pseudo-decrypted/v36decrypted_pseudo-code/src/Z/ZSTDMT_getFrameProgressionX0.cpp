//
// Group: ZSTDMT_getFrameProgressionX0
// Total functions: 2
//

//----- (00000000001803A0) ----------------------------------------------------
// attributes: thunk
__int64 __usercall __ZSTDMT_getFrameProgression@<X0>(__int64 result@<X0>, __int64 a2@<X8>)
{
  return _ZSTDMT_getFrameProgression(result, a2);
}

//----- (0000000000B7E010) ----------------------------------------------------
__int64 __usercall _ZSTDMT_getFrameProgression@<X0>(__int64 result@<X0>, __int64 a2@<X8>)
{
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x23
  int v6; // w8
  unsigned int v7; // w24
  int v8; // w26
  __int64 v9; // x28
  __int64 v10; // x25
  __int64 v11; // x27
  __int64 v12; // x19
  unsigned __int64 v13; // x9
  __int64 v14; // x8
  char v15; // cc
  __int64 v16; // x9
  unsigned __int64 v17; // x12
  unsigned __int64 v18; // x11
  __int64 v19; // [xsp+0h] [xbp-60h]
  unsigned int v20; // [xsp+Ch] [xbp-54h]

  v3 = *(result + 888);
  v4 = *(result + 264) + v3;
  *a2 = v4;
  *(a2 + 8) = v3;
  v5 = *(result + 896);
  *(a2 + 16) = v5;
  *(a2 + 24) = v5;
  v6 = *(result + 864);
  *(a2 + 32) = v6;
  *(a2 + 36) = 0;
  v7 = *(result + 860);
  v20 = *(result + 224) + v6;
  if ( v7 < v20 )
  {
    v8 = 0;
    v9 = v5;
    v19 = result;
    do
    {
      v10 = *(result + 8);
      v11 = *(result + 856) & v7;
      v12 = v10 + 400LL * v11;
      __pthread_mutex_lock((v12 + 16));
      v13 = *(v12 + 8);
      if ( v13 >= 0xFFFFFFFFFFFFFF89LL )
        v14 = 0;
      else
        v14 = *(v12 + 8);
      v15 = (v13 != -120) & __CFADD__(v13, 120);
      v16 = 0;
      if ( !v15 )
        v16 = *(v10 + 400 * v11 + 384);
      v17 = *(v10 + 400 * v11 + 176);
      v18 = *(v10 + 400 * v11);
      v9 += v14;
      v4 += v17;
      v5 += v16;
      v3 += v18;
      if ( v18 < v17 )
        ++v8;
      *(a2 + 16) = v9;
      *(a2 + 24) = v5;
      *a2 = v4;
      *(a2 + 8) = v3;
      *(a2 + 36) = v8;
      __pthread_mutex_unlock((*(v19 + 8) + 400 * v11 + 16));
      ++v7;
      result = v19;
    }
    while ( v20 != v7 );
  }
  return result;
}
