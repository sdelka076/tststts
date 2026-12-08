//
// Group: stdvectorEnvironmentRendererLookAtNode
// Total functions: 1
//

//----- (0000000000A28B8C) ----------------------------------------------------
void __fastcall std::vector<EnvironmentRenderer::LookAtNode>::__emplace_back_slow_path<EnvironmentRenderer::LookAtNode>(
        void **a1,
        __int128 *a2)
{
  __int64 v2; // x22
  unsigned __int64 v3; // x21
  __int64 v6; // x0
  __int128 v7; // q0
  __int128 v8; // q1
  char *v9; // x8
  char *v10; // x11
  void *v11; // x13
  void *v12; // x10
  char *v13; // x12
  char *v14; // x11
  char *v15; // x15
  __int128 v16; // q0
  __int128 v17; // q1
  char *v18; // x14
  __int128 v19; // q0
  char *v20; // x20
  void *v21; // x0
  char *v22; // x19

  v2 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  v3 = 0x492492492492492LL;
  if ( (v2 + 1) > 0x492492492492492LL )
    __abort();
  if ( (0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3)) > 0x249249249249248LL
    || (0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(56 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = *a2;
  v8 = a2[1];
  v9 = (v6 + 56 * v2);
  *(v9 + 5) = 0;
  *(v9 + 6) = 0;
  *v9 = v7;
  *(v9 + 1) = v8;
  *(v9 + 2) = a2[2];
  *(v9 + 6) = *(a2 + 6);
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  *(a2 + 6) = 0;
  v10 = *a1;
  v11 = a1[1];
  v12 = v9 + 56;
  if ( v11 == *a1 )
  {
    v20 = *a1;
  }
  else
  {
    v13 = 0;
    v14 = (v10 - v11);
    do
    {
      v15 = &v13[v11];
      v16 = *&v13[v11 - 56];
      v17 = *&v13[v11 - 40];
      v18 = &v13[v9];
      *(v18 - 2) = 0;
      *(v18 - 1) = 0;
      *(v18 - 3) = 0;
      *(v18 - 40) = v17;
      *(v18 - 56) = v16;
      v19 = *&v13[v11 - 24];
      v13 -= 56;
      *(v18 - 24) = v19;
      *(v18 - 1) = *(v15 - 1);
      *(v15 - 3) = 0;
      *(v15 - 2) = 0;
      *(v15 - 1) = 0;
    }
    while ( v14 != v13 );
    v20 = *a1;
    v10 = a1[1];
    v9 = &v13[v9];
  }
  *a1 = v9;
  a1[1] = v12;
  a1[2] = (v6 + 56 * v3);
  if ( v10 != v20 )
  {
    do
    {
      v21 = *(v10 - 3);
      v22 = v10 - 56;
      if ( v21 )
      {
        *(v10 - 2) = v21;
        ___ZdlPv(v21);
      }
      v10 = v22;
    }
    while ( v20 != v22 );
  }
  if ( v20 )
    ___ZdlPv(v20);
}
