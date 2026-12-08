//
// Group: stdvectorwendelsteinSpriteSheetFrame
// Total functions: 1
//

//----- (00000000009B2FC0) ----------------------------------------------------
void __fastcall std::vector<wendelstein::SpriteSheet::Frame>::__emplace_back_slow_path<wendelstein::SpriteSheet::Frame>(
        void **a1,
        __int64 a2)
{
  unsigned __int64 v2; // x22
  __int64 v3; // x21
  __int64 v6; // x0
  char *v7; // x8
  char *v8; // x11
  void *v9; // x13
  void *v10; // x10
  char *v11; // x12
  char *v12; // x11
  char *v13; // x14
  char *v14; // x15
  __int128 v15; // q0
  char *v16; // x20
  void *v17; // x0
  char *v18; // x19
  void *v19; // t1

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a1[1] - *a1) >> 3);
  v3 = 0xAAAAAAAAAAAAAAALL;
  if ( v2 + 1 > 0xAAAAAAAAAAAAAAALL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 3) > 0x555555555555554LL
    || (0x5555555555555556LL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0x5555555555555556LL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(24 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = (v6 + 24 * v2);
  *(v7 + 1) = 0;
  *(v7 + 2) = 0;
  *v7 = *a2;
  *(v7 + 2) = *(a2 + 16);
  *a2 = 0;
  *(a2 + 8) = 0;
  *(a2 + 16) = 0;
  v8 = *a1;
  v9 = a1[1];
  v10 = v7 + 24;
  if ( v9 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v11 = 0;
    v12 = (v8 - v9);
    do
    {
      v13 = &v11[v7];
      v14 = &v11[v9];
      *(v13 - 3) = 0;
      *(v13 - 2) = 0;
      *(v13 - 1) = 0;
      v15 = *&v11[v9 - 24];
      v11 -= 24;
      *(v13 - 24) = v15;
      *(v13 - 1) = *(v14 - 1);
      *(v14 - 3) = 0;
      *(v14 - 2) = 0;
      *(v14 - 1) = 0;
    }
    while ( v12 != v11 );
    v16 = *a1;
    v8 = a1[1];
    v7 = &v11[v7];
  }
  *a1 = v7;
  a1[1] = v10;
  a1[2] = (v6 + 24 * v3);
  if ( v8 != v16 )
  {
    v18 = v8 - 24;
    v17 = *(v8 - 3);
    if ( v17 )
      goto LABEL_17;
    while ( 1 )
    {
      v8 = v18;
      if ( v16 == v18 )
        break;
      v19 = *(v18 - 3);
      v18 -= 24;
      v17 = v19;
      if ( v19 )
      {
LABEL_17:
        *(v8 - 2) = v17;
        ___ZdlPv(v17);
      }
    }
  }
  if ( v16 )
    ___ZdlPv(v16);
}
