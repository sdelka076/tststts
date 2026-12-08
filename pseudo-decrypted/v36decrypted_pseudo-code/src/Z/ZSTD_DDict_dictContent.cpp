//
// Group: ZSTD_DDict_dictContent
// Total functions: 2
//

//----- (0000000000182770) ----------------------------------------------------
// attributes: thunk
const void *__fastcall __ZSTD_DDict_dictContent(const ZSTD_DDict *ddict)
{
  return _ZSTD_DDict_dictContent(ddict);
}

//----- (0000000000B90EC8) ----------------------------------------------------
const void *__fastcall _ZSTD_DDict_dictContent(const ZSTD_DDict *ddict)
{
  return ddict->dictContent;
}
