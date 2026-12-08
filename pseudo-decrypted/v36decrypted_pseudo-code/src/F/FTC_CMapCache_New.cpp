//
// Group: FTC_CMapCache_New
// Total functions: 2
//

//----- (000000000017E060) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FTC_CMapCache_New(FTC_Manager manager, FTC_CMapCache *acache)
{
  return _FTC_CMapCache_New(manager, acache);
}

//----- (0000000000ADBF34) ----------------------------------------------------
FT_Error __fastcall _FTC_CMapCache_New(FTC_Manager manager, FTC_CMapCache *acache)
{
  return _FTC_Manager_RegisterCache(manager, &ftc_cmap_cache_class, acache);
}
