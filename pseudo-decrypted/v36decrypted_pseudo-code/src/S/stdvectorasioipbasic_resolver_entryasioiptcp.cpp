//
// Group: stdvectorasioipbasic_resolver_entryasioiptcp
// Total functions: 1
//

//----- (00000000009FD720) ----------------------------------------------------
void __fastcall std::vector<asio::ip::basic_resolver_entry<asio::ip::tcp>>::__push_back_slow_path<asio::ip::basic_resolver_entry<asio::ip::tcp>>(
        void **a1,
        __int128 *a2)
{
  unsigned __int64 v2; // x21
  unsigned __int64 v3; // x22
  __int64 v6; // x0
  __int128 v7; // q1
  char *v8; // x9
  __int128 v9; // q0
  __int64 v10; // x10
  __int128 v11; // q0
  void **v12; // x11
  void **v13; // x21
  void *v14; // x10
  __int128 v15; // q1
  __int128 v16; // q0
  __int64 v17; // x12
  __int128 v18; // q0
  void **v19; // x20
  void **v20; // x19

  v2 = 0xCCCCCCCCCCCCCCCDLL * ((a1[1] - *a1) >> 4);
  v3 = 0x333333333333333LL;
  if ( v2 + 1 > 0x333333333333333LL )
    __abort();
  if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[2] - *a1) >> 4) > 0x199999999999998LL
    || (0x999999999999999ALL * ((a1[2] - *a1) >> 4) >= v2 + 1
      ? (v3 = 0x999999999999999ALL * ((a1[2] - *a1) >> 4))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(80 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = *a2;
  v8 = (v6 + 80 * v2);
  *(v8 + 12) = *(a2 + 12);
  *v8 = v7;
  v9 = a2[2];
  *(v8 + 6) = *(a2 + 6);
  *(v8 + 2) = v9;
  v10 = *(a2 + 9);
  v11 = *(a2 + 56);
  *(a2 + 5) = 0;
  *(a2 + 6) = 0;
  *(a2 + 4) = 0;
  *(v8 + 9) = v10;
  *(v8 + 56) = v11;
  *(a2 + 8) = 0;
  *(a2 + 9) = 0;
  *(a2 + 7) = 0;
  v13 = *a1;
  v12 = a1[1];
  v14 = v8 + 80;
  if ( v12 == *a1 )
  {
    v19 = *a1;
  }
  else
  {
    do
    {
      v15 = *(v12 - 5);
      *(v8 - 68) = *(v12 - 68);
      *(v8 - 5) = v15;
      v16 = *(v12 - 3);
      *(v8 - 4) = *(v12 - 4);
      *(v8 - 3) = v16;
      v17 = *(v12 - 1);
      v18 = *(v12 - 3);
      *(v12 - 5) = 0;
      *(v12 - 4) = 0;
      *(v12 - 6) = 0;
      *(v8 - 1) = v17;
      *(v8 - 24) = v18;
      *(v12 - 2) = 0;
      *(v12 - 1) = 0;
      *(v12 - 3) = 0;
      v12 -= 10;
      v8 -= 80;
    }
    while ( v13 != v12 );
    v19 = *a1;
    v13 = a1[1];
  }
  *a1 = v8;
  a1[1] = v14;
  a1[2] = (v6 + 80 * v3);
  if ( v13 != v19 )
  {
    do
    {
      if ( (*(v13 - 3) & 1) != 0 )
        ___ZdlPv(*(v13 - 1));
      v20 = v13 - 10;
      if ( (*(v13 - 6) & 1) != 0 )
        ___ZdlPv(*(v13 - 4));
      v13 -= 10;
    }
    while ( v19 != v20 );
  }
  if ( v19 )
    ___ZdlPv(v19);
}
