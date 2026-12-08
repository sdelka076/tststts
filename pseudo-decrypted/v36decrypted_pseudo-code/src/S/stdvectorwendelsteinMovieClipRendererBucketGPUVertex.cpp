//
// Group: stdvectorwendelsteinMovieClipRendererBucketGPUVertex
// Total functions: 3
//

//----- (00000000009B8644) ----------------------------------------------------
unsigned __int64 __fastcall std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::emplace_back<wendelstein::MovieClipRendererBucket::GPUVertex&>(
        __int64 a1,
        __int128 *a2)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x9
  __int128 v6; // q0
  unsigned __int64 v7; // x23
  void *v8; // x20
  signed __int64 v9; // x21
  unsigned __int64 v10; // x23
  __int64 v11; // x24
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x8
  __int64 v14; // x0
  __int128 v15; // q0
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x24
  __int64 v19; // x22

  v3 = *(a1 + 8);
  v2 = *(a1 + 16);
  if ( v3 >= v2 )
  {
    v8 = *a1;
    v9 = v3 - *a1;
    v10 = 0xAAAAAAAAAAAAAAABLL * (v9 >> 3);
    v11 = 0xAAAAAAAAAAAAAAALL;
    if ( v10 + 1 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v12 = 0xAAAAAAAAAAAAAAABLL * ((v2 - v8) >> 3);
    if ( v12 > 0x555555555555554LL || ((v13 = 2 * v12, v13 >= v10 + 1) ? (v11 = v13) : (v11 = v10 + 1), v11) )
      v14 = ___Znwm(24 * v11);
    else
      v14 = 0;
    v15 = *a2;
    v16 = *(a2 + 2);
    v17 = v14 + 8 * (v9 >> 3);
    v18 = v14 + 24 * v11;
    v7 = v17 + 24;
    v19 = v17 - v9;
    *(v17 + 16) = v16;
    *v17 = v15;
    if ( v9 >= 1 )
      __memcpy((v17 - v9), v8, v9);
    *a1 = v19;
    *(a1 + 8) = v7;
    *(a1 + 16) = v18;
    if ( v8 )
    {
      ___ZdlPv(v8);
      v7 = *(a1 + 8);
    }
  }
  else
  {
    v6 = *a2;
    v7 = v3 + 24;
    *(v3 + 16) = *(a2 + 2);
    *v3 = v6;
    *(a1 + 8) = v3 + 24;
  }
  return v7 - 24;
}

//----- (00000000009FEE38) ----------------------------------------------------
void __fastcall std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::reserve(__int64 a1, unsigned __int64 a2)
{
  void *v2; // x19
  __int64 v3; // x23
  signed __int64 v5; // x21
  char *v6; // x0
  char *v7; // x22
  char *v8; // x24
  char *v9; // x23

  v2 = *a1;
  if ( 0xAAAAAAAAAAAAAAABLL * ((*(a1 + 16) - *a1) >> 3) < a2 )
  {
    if ( a2 >= 0xAAAAAAAAAAAAAABLL )
      __abort();
    v3 = 24 * a2;
    v5 = *(a1 + 8) - v2;
    v6 = ___Znwm(24 * a2);
    v7 = v6;
    v8 = &v6[v5];
    v9 = &v6[v3];
    if ( v5 >= 1 )
      __memcpy(v6, v2, v5);
    *a1 = v7;
    *(a1 + 8) = v8;
    *(a1 + 16) = v9;
    if ( v2 )
      ___ZdlPv(v2);
  }
}

//----- (0000000000A5C054) ----------------------------------------------------
void *__fastcall std::vector<wendelstein::MovieClipRendererBucket::GPUVertex>::insert<std::__wrap_iter<wendelstein::MovieClipRendererBucket::GPUVertex*>>(
        __int64 a1,
        void *a2,
        char *a3,
        char *a4)
{
  void *v4; // x19
  unsigned __int64 v5; // x8
  __int64 v6; // x10
  signed __int64 v7; // x23
  char *v8; // x21
  _BYTE *v10; // x11
  __int64 v11; // x22
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x24
  __int64 v15; // x0
  __int64 v16; // x9
  __int64 v17; // x23
  __int64 v18; // x24
  __int64 v19; // x8
  char *v20; // x22
  __int64 v21; // x9
  __int64 v22; // x10
  __int64 v23; // x11
  __int128 v24; // t1
  signed __int64 v25; // x2
  __int64 v26; // x21
  signed __int64 v27; // x2
  unsigned __int64 v28; // x25
  void *v29; // x0
  char *v30; // x22
  __int64 v31; // x9
  char *v32; // x12
  __int64 v33; // x13
  __int128 v34; // t1
  __int64 v35; // x10
  __int128 *v36; // x11
  size_t i; // x2
  __int64 v38; // x12
  __int128 v39; // t1

  v4 = a2;
  if ( a4 - a3 <= 0 )
    return v4;
  v5 = *(a1 + 8);
  v6 = *(a1 + 16);
  v7 = 0xAAAAAAAAAAAAAAABLL * ((a4 - a3) >> 3);
  v8 = a3;
  if ( v7 > (0xAAAAAAAAAAAAAAABLL * ((v6 - v5) >> 3)) )
  {
    v10 = *a1;
    v11 = 0xAAAAAAAAAAAAAAALL;
    v12 = v7 - 0x5555555555555555LL * ((v5 - *a1) >> 3);
    if ( v12 > 0xAAAAAAAAAAAAAAALL )
      __abort();
    v13 = 0xAAAAAAAAAAAAAAABLL * ((v6 - v10) >> 3);
    v14 = 0xAAAAAAAAAAAAAAABLL * ((a2 - v10) >> 3);
    if ( v13 >= 0x555555555555555LL || (2 * v13 >= v12 ? (v11 = 2 * v13) : (v11 = v12), v11) )
      v15 = ___Znwm(24 * v11);
    else
      v15 = 0;
    v16 = 3 * v7;
    v17 = v15 + 24 * v14;
    v18 = v15 + 24 * v11;
    v19 = 8 * v16;
    v20 = (v17 + 8 * v16);
    v21 = v17 + 24;
    v22 = v17;
    do
    {
      v23 = *(v8 + 2);
      v24 = *v8;
      v8 += 24;
      v19 -= 24;
      *(v22 + 16) = v23;
      *v22 = v24;
      v22 = v21;
      v21 += 24;
    }
    while ( v19 );
    v25 = v4 - *a1;
    v26 = v17 - v25;
    if ( v25 >= 1 )
      __memcpy((v17 - v25), *a1, v25);
    v27 = *(a1 + 8) - v4;
    if ( v27 >= 1 )
    {
      v28 = v27 / 0x18uLL;
      __memcpy(v20, v4, v27);
      v20 += 24 * v28;
    }
    v29 = *a1;
    *a1 = v26;
    *(a1 + 8) = v20;
    *(a1 + 16) = v18;
    if ( v29 )
      ___ZdlPv(v29);
    return v17;
  }
  v30 = a4;
  if ( v7 <= (0xAAAAAAAAAAAAAAABLL * ((v5 - a2) >> 3)) )
  {
    v31 = *(a1 + 8);
    v35 = v31;
    goto LABEL_26;
  }
  v31 = *(a1 + 8);
  if ( &a3[8 * ((v5 - a2) >> 3)] != a4 )
  {
    v32 = &a3[8 * ((v5 - a2) >> 3)];
    do
    {
      v33 = *(v32 + 2);
      v34 = *v32;
      v32 += 24;
      *(v31 + 16) = v33;
      *v31 = v34;
      v31 += 24;
    }
    while ( a4 != v32 );
  }
  *(a1 + 8) = v31;
  if ( (v5 - a2) >= 1 )
  {
    v35 = v31;
    v30 = &a3[8 * ((v5 - a2) >> 3)];
LABEL_26:
    v36 = (v31 - 8 * ((a4 - a3) >> 3));
    for ( i = v31 - (a2 + 8 * ((a4 - a3) >> 3)); v36 < v5; v31 += 24 )
    {
      v38 = *(v36 + 2);
      v39 = *v36;
      v36 = (v36 + 24);
      *(v31 + 16) = v38;
      *v31 = v39;
    }
    *(a1 + 8) = v31;
    if ( i )
      __memmove((v35 - i), a2, i);
    if ( v30 != v8 )
      __memmove(v4, v8, v30 - v8);
  }
  return v4;
}
