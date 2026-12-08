//
// Group: stdvectorwendelsteinMovieClipRendererParticleState
// Total functions: 1
//

//----- (00000000009BAE30) ----------------------------------------------------
char *__fastcall std::vector<wendelstein::MovieClipRenderer::ParticleState>::insert(_QWORD *a1, char *a2, __int64 a3)
{
  char *v3; // x8
  unsigned __int64 v4; // x9
  char *v7; // x20
  char *v8; // x9
  __int64 v9; // x10
  __int64 v10; // x11
  __int128 v11; // t1
  __int128 v12; // q0
  char *v13; // x11
  __int64 v14; // x23
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x24
  char *v17; // x0
  char *v18; // x1
  char *v19; // x21
  signed __int64 v20; // x2
  char *v21; // x0
  _BYTE *v22; // x8
  size_t v23; // x2
  unsigned __int64 v24; // x23
  char *v25; // x9
  __int128 v26; // q0
  char *v27; // x0
  char *v28; // x11
  char *v30; // [xsp+8h] [xbp-58h] BYREF
  char *v31; // [xsp+10h] [xbp-50h]
  void *v32; // [xsp+18h] [xbp-48h]
  char *v33; // [xsp+20h] [xbp-40h]
  _QWORD *v34; // [xsp+28h] [xbp-38h]

  v3 = a1[1];
  v4 = a1[2];
  v7 = a2;
  if ( v3 < v4 )
  {
    if ( a2 == v3 )
    {
      v26 = *a3;
      *(a2 + 2) = *(a3 + 16);
      *a2 = v26;
      a1[1] = a2 + 24;
    }
    else
    {
      v8 = v3 - 24;
      v9 = a1[1];
      if ( v3 >= 0x18 )
      {
        v9 = a1[1];
        do
        {
          v10 = *(v8 + 2);
          v11 = *v8;
          v8 += 24;
          *(v9 + 16) = v10;
          *v9 = v11;
          v9 += 24;
        }
        while ( v8 < v3 );
      }
      a1[1] = v9;
      if ( v3 - a2 != 24 )
        __memmove(a2 + 24, a2, v3 - a2 - 24);
      v12 = *a3;
      *(v7 + 2) = *(a3 + 16);
      *v7 = v12;
    }
    return v7;
  }
  v13 = *a1;
  v14 = 0xAAAAAAAAAAAAAAALL;
  v15 = 0xAAAAAAAAAAAAAAABLL * (&v3[-*a1] >> 3) + 1;
  if ( v15 > 0xAAAAAAAAAAAAAAALL )
    __abort();
  v16 = 0xAAAAAAAAAAAAAAABLL * ((a2 - v13) >> 3);
  if ( 0xAAAAAAAAAAAAAAABLL * ((v4 - v13) >> 3) >= 0x555555555555555LL )
  {
    v33 = 0;
    v34 = a1 + 2;
LABEL_17:
    v17 = ___Znwm(24 * v14);
    goto LABEL_18;
  }
  if ( 0x5555555555555556LL * ((v4 - v13) >> 3) >= v15 )
    v14 = 0x5555555555555556LL * ((v4 - v13) >> 3);
  else
    v14 = v15;
  v33 = 0;
  v34 = a1 + 2;
  if ( v14 )
    goto LABEL_17;
  v17 = 0;
LABEL_18:
  v30 = v17;
  v31 = &v17[24 * v16];
  v32 = v31;
  v33 = &v17[24 * v14];
  std::__split_buffer<wendelstein::MovieClipRenderer::ParticleState>::push_back(&v30, a3);
  v18 = *a1;
  v19 = v31;
  v20 = &v7[-*a1];
  v21 = &v31[-v20];
  v31 -= v20;
  if ( v20 >= 1 )
    __memcpy(v21, v18, v20);
  v22 = a1[1];
  v23 = v22 - v7;
  if ( v22 - v7 <= 0 )
  {
    v25 = v32;
  }
  else
  {
    v24 = v23 / 0x18;
    __memcpy(v32, v7, v23);
    v25 = v32 + 24 * v24;
    v32 = v25;
    v22 = a1[1];
  }
  v27 = *a1;
  *a1 = v31;
  a1[1] = v25;
  v31 = v27;
  v32 = v22;
  v28 = a1[2];
  a1[2] = v33;
  v33 = v28;
  v30 = v27;
  if ( v22 != v27 )
    v32 = &v22[24 * ~((v22 - v27 - 24) / 0x18uLL)];
  if ( v27 )
    ___ZdlPv(v27);
  return v19;
}
