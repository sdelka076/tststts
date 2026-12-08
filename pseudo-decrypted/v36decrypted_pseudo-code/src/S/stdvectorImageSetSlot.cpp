//
// Group: stdvectorImageSetSlot
// Total functions: 1
//

//----- (0000000000A5FC6C) ----------------------------------------------------
void __fastcall std::vector<ImageSet::Slot>::__push_back_slow_path<ImageSet::Slot const&>(void **a1, __int64 a2)
{
  unsigned __int64 v2; // x21
  __int64 v3; // x23
  __int64 v6; // x0
  char *v7; // x22
  void *v8; // x21
  __int128 v9; // q0
  void *v10; // x23
  char *v11; // x8
  void *v12; // x20
  char *v13; // x24
  char *v14; // x25
  char *v15; // x26
  char *v16; // x27
  __int128 v17; // q0
  char *v18; // x20
  char *v19; // x19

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
  v7 = (v6 + 48 * v2);
  v8 = (v6 + 48 * v3);
  *v7 = *a2;
  String::String((v7 + 8), a2 + 8);
  v9 = *(a2 + 24);
  v10 = v7 + 48;
  *(v7 + 5) = *(a2 + 40);
  *(v7 + 24) = v9;
  v11 = *a1;
  v12 = a1[1];
  if ( v12 == *a1 )
  {
    v18 = *a1;
  }
  else
  {
    v13 = 0;
    v14 = (v11 - v12);
    do
    {
      v15 = &v13[v12];
      v16 = &v13[v7];
      *&v13[v7 - 48] = *&v13[v12 - 48];
      String::String(&v13[v7 - 40], &v13[v12 - 40]);
      v17 = *&v13[v12 - 24];
      v13 -= 48;
      *(v16 - 1) = *(v15 - 1);
      *(v16 - 24) = v17;
    }
    while ( v14 != v13 );
    v18 = *a1;
    v11 = a1[1];
    v7 = &v13[v7];
  }
  *a1 = v7;
  a1[1] = v10;
  a1[2] = v8;
  if ( v11 != v18 )
  {
    do
    {
      v19 = v11 - 48;
      String::~String((v11 - 40));
      v11 = v19;
    }
    while ( v18 != v19 );
  }
  if ( v18 )
    ___ZdlPv(v18);
}
