//
// Group: stdvectorZipEntry
// Total functions: 1
//

//----- (0000000000A60CE4) ----------------------------------------------------
void __fastcall std::vector<ZipEntry>::__push_back_slow_path<ZipEntry const&>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // x21
  unsigned __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x24
  __int128 v9; // q0
  __int64 v10; // x25
  __int64 v11; // x20
  __int64 v12; // x26
  int v13; // w8
  __int128 v14; // q0
  void *v15; // x22

  v2 = 0xCCCCCCCCCCCCCCCDLL * ((a1[1] - *a1) >> 3);
  v3 = 0x666666666666666LL;
  if ( v2 + 1 > 0x666666666666666LL )
    __abort();
  if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[2] - *a1) >> 3) > 0x333333333333332LL
    || (0x999999999999999ALL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0x999999999999999ALL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(40 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 40 * v2;
  v8 = v6 + 40 * v3;
  String::String(v7, a2);
  v9 = *(a2 + 16);
  v10 = v7 + 40;
  *(v7 + 32) = *(a2 + 32);
  *(v7 + 16) = v9;
  v11 = *a1;
  v12 = a1[1];
  if ( v12 == *a1 )
  {
    v15 = *a1;
  }
  else
  {
    do
    {
      String::String(v7 - 40, v12 - 40);
      v13 = *(v12 - 8);
      v14 = *(v12 - 24);
      v12 -= 40;
      *(v7 - 8) = v13;
      *(v7 - 24) = v14;
      v7 -= 40;
    }
    while ( v11 != v12 );
    v15 = *a1;
    v11 = a1[1];
  }
  *a1 = v7;
  a1[1] = v10;
  a1[2] = v8;
  if ( v11 != v15 )
  {
    do
    {
      v11 -= 40;
      String::~String(v11);
    }
    while ( v15 != v11 );
  }
  if ( v15 )
    ___ZdlPv(v15);
}
