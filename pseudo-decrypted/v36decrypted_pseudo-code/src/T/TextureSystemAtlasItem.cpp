//
// Group: TextureSystemAtlasItem
// Total functions: 3
//

//----- (00000000002D8B6C) ----------------------------------------------------
__int64 __fastcall TextureSystem::AtlasItem::find(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v6; // x23
  char v7; // w0
  __int64 v8; // x8
  __int64 v10; // [xsp+8h] [xbp-38h] BYREF

  v2 = a1 + 104;
  v3 = *(a1 + 104);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  v6 = a1 + 104;
  do
  {
    v7 = String::operator<(v3 + 32, a2);
    if ( (v7 & 1) != 0 )
      v8 = 8;
    else
      v8 = 0;
    if ( (v7 & 1) == 0 )
      v6 = v3;
    v3 = *(v3 + v8);
  }
  while ( v3 );
  if ( v6 == v2 || (String::operator<(a2, v6 + 32) & 1) != 0 )
    return 0xFFFFFFFFLL;
  v10 = a2;
  return *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             (a1 + 96),
             a2,
             &ZNSt6__ndk1L19piecewise_constructE_10182,
             &v10)
         + 12);
}

//----- (0000000000453848) ----------------------------------------------------
__int64 __fastcall TextureSystem::AtlasItem::getTexture(__int64 a1, int a2)
{
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(a1 + 80) + 32LL * a2;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (00000000006DABDC) ----------------------------------------------------
__int64 __fastcall TextureSystem::AtlasItem::getTexture(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v6; // x23
  char v7; // w0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v11; // [xsp+8h] [xbp-38h] BYREF

  v2 = a1 + 104;
  v3 = *(a1 + 104);
  if ( !v3 )
    goto LABEL_11;
  v6 = a1 + 104;
  do
  {
    v7 = String::operator<(v3 + 32, a2);
    if ( (v7 & 1) != 0 )
      v8 = 8;
    else
      v8 = 0;
    if ( (v7 & 1) == 0 )
      v6 = v3;
    v3 = *(v3 + v8);
  }
  while ( v3 );
  if ( v6 == v2 || (String::operator<(a2, v6 + 32) & 1) != 0 )
  {
LABEL_11:
    v9 = -1;
  }
  else
  {
    v11 = a2;
    v9 = *(std::__tree<std::__value_type<String,int>,std::__map_value_compare<String,std::__value_type<String,int>,std::less<String>,true>,std::allocator<std::__value_type<String,int>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
             (a1 + 96),
             a2,
             &ZNSt6__ndk1L19piecewise_constructE_10182,
             &v11)
         + 12);
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(a1 + 80) + 32 * v9;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
