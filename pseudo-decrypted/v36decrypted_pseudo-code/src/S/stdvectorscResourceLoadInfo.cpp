//
// Group: stdvectorscResourceLoadInfo
// Total functions: 1
//

//----- (00000000009C7914) ----------------------------------------------------
void __fastcall std::vector<scResourceLoadInfo>::__push_back_slow_path<scResourceLoadInfo const&>(
        size_t **a1,
        __int128 *a2)
{
  size_t *v2; // x22
  size_t *v3; // x23
  unsigned __int64 v4; // x26
  __int64 v5; // x28
  __int64 v8; // x21
  size_t *v9; // x27
  __int128 v10; // q0
  size_t v11; // x22
  const void *v12; // x23
  void *v13; // x24
  void *v14; // x0
  __int64 v15; // x8
  __int128 v16; // q0
  __int64 v17; // x9
  size_t *v18; // x9
  __int128 v19; // q0
  char v20; // w10
  __int128 v21; // q0
  size_t *v22; // x20
  char *v23; // x19
  char v24; // t1

  v3 = *a1;
  v2 = a1[1];
  v4 = 0xAAAAAAAAAAAAAAABLL * ((v2 - *a1) >> 4);
  v5 = 0x555555555555555LL;
  if ( v4 + 1 > 0x555555555555555LL )
    goto LABEL_30;
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - v3) >> 4) > 0x2AAAAAAAAAAAAA9LL
    || (0x5555555555555556LL * ((a1[2] - v3) >> 4) >= v4 + 1
      ? (v5 = 0x5555555555555556LL * ((a1[2] - v3) >> 4))
      : (v5 = v4 + 1),
        v5) )
  {
    v8 = ___Znwm(48 * v5);
  }
  else
  {
    v8 = 0;
  }
  v9 = (v8 + 48 * v4);
  *v9 = 0;
  v9[1] = 0;
  v9[2] = 0;
  if ( (*a2 & 1) == 0 )
  {
    v10 = *a2;
    v9[2] = *(a2 + 2);
    *v9 = v10;
    goto LABEL_17;
  }
  v11 = *(a2 + 1);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
LABEL_30:
    __abort();
  v12 = *(a2 + 2);
  if ( v11 >= 0x17 )
  {
    v14 = ___Znwm((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v15 = v8 + 48 * v4;
    v13 = v14;
    *(v15 + 8) = v11;
    *(v15 + 16) = v14;
    *v9 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *v9 = 2 * v11;
    v13 = v9 + 1;
    if ( !v11 )
      goto LABEL_16;
  }
  __memcpy(v13, v12, v11);
LABEL_16:
  *(v13 + v11) = 0;
  v3 = *a1;
  v2 = a1[1];
LABEL_17:
  v16 = *(a2 + 24);
  v17 = v8 + 48 * v4;
  *(v17 + 40) = *(a2 + 40);
  *(v17 + 24) = v16;
  v18 = v9 + 6;
  if ( v2 == v3 )
  {
    v22 = v2;
  }
  else
  {
    do
    {
      v19 = *(v2 - 3);
      *(v9 - 4) = *(v2 - 4);
      *(v9 - 3) = v19;
      v20 = *(v2 - 8);
      v21 = *(v2 - 3);
      *(v2 - 5) = 0;
      *(v2 - 4) = 0;
      *(v2 - 6) = 0;
      v2 -= 6;
      *(v9 - 8) = v20;
      *(v9 - 3) = v21;
      v9 -= 6;
    }
    while ( v3 != v2 );
    v22 = *a1;
    v2 = a1[1];
  }
  *a1 = v9;
  a1[1] = v18;
  a1[2] = (v8 + 48 * v5);
  if ( v2 != v22 )
  {
    v23 = (v2 - 6);
    if ( (*(v2 - 6) & 1) != 0 )
      goto LABEL_25;
    while ( 1 )
    {
      v2 = v23;
      if ( v22 == v23 )
        break;
      v24 = *(v23 - 48);
      v23 -= 48;
      if ( (v24 & 1) != 0 )
LABEL_25:
        ___ZdlPv(*(v2 - 4));
    }
  }
  if ( v22 )
    ___ZdlPv(v22);
}
