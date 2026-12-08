//
// Group: stdvectorstdpairstdstringstdstring
// Total functions: 1
//

//----- (0000000000A599F4) ----------------------------------------------------
void __fastcall std::vector<std::pair<std::string,std::string>>::__push_back_slow_path<std::pair<std::string,std::string>>(
        void **a1,
        __int128 *a2)
{
  unsigned __int64 v2; // x21
  __int64 v3; // x22
  __int64 v6; // x0
  __int128 v7; // q0
  char *v8; // x9
  __int64 v9; // x8
  __int128 v10; // q0
  void **v11; // x11
  void **v12; // x21
  void *v13; // x10
  __int128 v14; // q0
  __int64 v15; // x12
  __int128 v16; // q0
  void **v17; // x20
  void **v18; // x19

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a1[1] - *a1) >> 4);
  v3 = 0x555555555555555LL;
  if ( v2 + 1 > 0x555555555555555LL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 4) > 0x2AAAAAAAAAAAAA9LL
    || (0x5555555555555556LL * ((a1[2] - *a1) >> 4) >= v2 + 1
      ? (v3 = 0x5555555555555556LL * ((a1[2] - *a1) >> 4))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(48 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = *a2;
  v8 = (v6 + 48 * v2);
  *(v8 + 2) = *(a2 + 2);
  *v8 = v7;
  v9 = *(a2 + 5);
  v10 = *(a2 + 24);
  *(a2 + 1) = 0;
  *(a2 + 2) = 0;
  *a2 = 0;
  *(v8 + 5) = v9;
  *(v8 + 24) = v10;
  *(a2 + 4) = 0;
  *(a2 + 5) = 0;
  *(a2 + 3) = 0;
  v12 = *a1;
  v11 = a1[1];
  v13 = v8 + 48;
  if ( v11 == *a1 )
  {
    v17 = *a1;
  }
  else
  {
    do
    {
      v14 = *(v11 - 3);
      *(v8 - 4) = *(v11 - 4);
      *(v8 - 3) = v14;
      v15 = *(v11 - 1);
      v16 = *(v11 - 3);
      *(v11 - 5) = 0;
      *(v11 - 4) = 0;
      *(v11 - 6) = 0;
      *(v8 - 1) = v15;
      *(v8 - 24) = v16;
      *(v11 - 2) = 0;
      *(v11 - 1) = 0;
      *(v11 - 3) = 0;
      v11 -= 6;
      v8 -= 48;
    }
    while ( v12 != v11 );
    v17 = *a1;
    v12 = a1[1];
  }
  *a1 = v8;
  a1[1] = v13;
  a1[2] = (v6 + 48 * v3);
  if ( v12 != v17 )
  {
    do
    {
      if ( (*(v12 - 3) & 1) != 0 )
        ___ZdlPv(*(v12 - 1));
      v18 = v12 - 6;
      if ( (*(v12 - 6) & 1) != 0 )
        ___ZdlPv(*(v12 - 4));
      v12 -= 6;
    }
    while ( v17 != v18 );
  }
  if ( v17 )
    ___ZdlPv(v17);
}
