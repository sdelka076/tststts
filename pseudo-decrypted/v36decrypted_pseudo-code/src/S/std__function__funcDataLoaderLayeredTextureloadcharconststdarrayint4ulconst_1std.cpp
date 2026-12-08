//
// Group: std__function__funcDataLoaderLayeredTextureloadcharconststdarrayint4ulconst_1std
// Total functions: 5
//

//----- (00000000001B59D4) ----------------------------------------------------
long double __fastcall std::__function::__func<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1,std::allocator<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1>,unsigned int ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0
  __int128 v3; // q1

  *a2 = off_D430C0;
  result = *(a1 + 24);
  v3 = *(a1 + 8);
  *(a2 + 24) = result;
  *(a2 + 8) = v3;
  return result;
}
// D430C0: using guessed type __int64 (__fastcall *off_D430C0[9])();

//----- (00000000006E3E0C) ----------------------------------------------------
long double __fastcall std::__function::__func<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1,std::allocator<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1>,unsigned int ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x0
  long double result; // q0
  __int128 v4; // q1

  v2 = ___Znwm(0x28u);
  *v2 = off_D430C0;
  result = *(a1 + 8);
  v4 = *(a1 + 24);
  *(v2 + 8) = result;
  *(v2 + 24) = v4;
  return result;
}
// D430C0: using guessed type __int64 (__fastcall *off_D430C0[9])();

//----- (000000000071479C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1,std::allocator<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1>,unsigned int ()(void)>::operator()(
        __int64 a1)
{
  return GLImage::create(
           *(**(a1 + 8) + 8LL),
           *(*(a1 + 16) + 8LL),
           *(*(a1 + 16) + 12LL),
           *(*(a1 + 16) + 16LL),
           **(a1 + 16),
           **(a1 + 24),
           **(a1 + 32));
}

//----- (000000000076F154) ----------------------------------------------------
__int64 __fastcall std::__function::__func<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1,std::allocator<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1>,unsigned int ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000008D2808) ----------------------------------------------------
_UNKNOWN **std::__function::__func<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1,std::allocator<DataLoaderLayeredTexture::load(char const*,std::array<int,4ul> const&)::$_1>,unsigned int ()(void)>::target_type()
{
  return &ZTIZN24DataLoaderLayeredTexture4loadEPKcRKNSt6__ndk15arrayIiLm4EEEE3__1;
}
// D54328: using guessed type _UNKNOWN *ZTIZN24DataLoaderLayeredTexture4loadEPKcRKNSt6__ndk15arrayIiLm4EEEE3__1;
