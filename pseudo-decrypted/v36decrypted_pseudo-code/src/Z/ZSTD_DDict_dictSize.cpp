//
// Group: ZSTD_DDict_dictSize
// Total functions: 2
//

//----- (000000000017EDF0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_DDict_dictSize(const ZSTD_DDict *ddict)
{
  return _ZSTD_DDict_dictSize(ddict);
}

//----- (0000000000B90ED0) ----------------------------------------------------
size_t __fastcall _ZSTD_DDict_dictSize(const ZSTD_DDict *ddict)
{
  return ddict->dictSize;
}
