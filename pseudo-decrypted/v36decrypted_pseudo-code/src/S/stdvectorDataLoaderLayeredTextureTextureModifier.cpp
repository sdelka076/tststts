//
// Group: stdvectorDataLoaderLayeredTextureTextureModifier
// Total functions: 1
//

//----- (0000000000985054) ----------------------------------------------------
void __fastcall std::vector<DataLoaderLayeredTexture::TextureModifier>::__push_back_slow_path<DataLoaderLayeredTexture::TextureModifier>(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // x20
  __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x23
  __int64 v9; // x24
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x25
  __int64 v13; // x21
  __int64 v14; // x26
  __int64 v15; // x8
  void *v16; // x22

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
  v7 = v6 + 24 * v2;
  v8 = v6 + 24 * v3;
  String::String(v7, a2);
  v9 = v7 + 24;
  *(v7 + 16) = *(a2 + 16);
  v10 = *a1;
  v11 = a1[1];
  if ( v11 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = v10 - v11;
    do
    {
      v14 = v7 + v12;
      String::String(v7 + v12 - 24, v11 + v12 - 24);
      v15 = *(v11 + v12 - 8);
      v12 -= 24;
      *(v14 - 8) = v15;
    }
    while ( v13 != v12 );
    v16 = *a1;
    v10 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v9;
  a1[2] = v8;
  if ( v10 != v16 )
  {
    do
    {
      v10 -= 24;
      String::~String(v10);
    }
    while ( v16 != v10 );
  }
  if ( v16 )
    ___ZdlPv(v16);
}
