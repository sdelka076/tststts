//
// Group: stdvectorLaserBoxManagerPage
// Total functions: 1
//

//----- (00000000009BE9AC) ----------------------------------------------------
void __fastcall std::vector<LaserBoxManager::Page>::__push_back_slow_path<LaserBoxManager::Page const&>(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // x21
  unsigned __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x23
  __int64 v9; // x20
  char *v10; // x22
  __int64 v11; // x24
  char *v12; // x20
  void *v13; // x0
  void *v14; // x0
  char *v15; // x19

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
  v7 = v6 + 80 * v2;
  v8 = v6 + 80 * v3;
  LaserBoxManager::Page::Page(v7, a2);
  v10 = *a1;
  v9 = a1[1];
  v11 = v7 + 80;
  if ( v9 == *a1 )
  {
    v12 = *a1;
  }
  else
  {
    do
    {
      v7 -= 80;
      v9 -= 80;
      LaserBoxManager::Page::Page(v7, v9);
    }
    while ( v10 != v9 );
    v12 = *a1;
    v10 = a1[1];
  }
  *a1 = v7;
  a1[1] = v11;
  a1[2] = v8;
  if ( v10 != v12 )
  {
    do
    {
      v13 = *(v10 - 4);
      if ( v13 )
      {
        *(v10 - 3) = v13;
        ___ZdlPv(v13);
      }
      v14 = *(v10 - 7);
      v15 = v10 - 80;
      if ( v14 )
      {
        *(v10 - 6) = v14;
        ___ZdlPv(v14);
      }
      String::~String((v10 - 80));
      v10 -= 80;
    }
    while ( v12 != v15 );
  }
  if ( v12 )
    ___ZdlPv(v12);
}
