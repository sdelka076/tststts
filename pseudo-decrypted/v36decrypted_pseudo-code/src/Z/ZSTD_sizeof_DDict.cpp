//
// Group: ZSTD_sizeof_DDict
// Total functions: 2
//

//----- (0000000000180BD0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_sizeof_DDict(const ZSTD_DDict *ddict)
{
  return _ZSTD_sizeof_DDict(ddict);
}

//----- (0000000000B913B0) ----------------------------------------------------
size_t __fastcall _ZSTD_sizeof_DDict(const ZSTD_DDict *ddict)
{
  if ( ddict )
  {
    if ( ddict->dictBuffer )
      return ddict->dictSize + 27352;
    else
      return 27352;
  }
  return ddict;
}
