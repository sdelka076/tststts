//
// Group: FTC_SBitCache_New
// Total functions: 1
//

//----- (0000000000ADCD48) ----------------------------------------------------
FT_Error __fastcall _FTC_SBitCache_New(FTC_Manager manager, FTC_SBitCache *acache)
{
  return _FTC_Manager_RegisterCache(manager, &ftc_basic_sbit_cache_class.clazz, acache);
}
