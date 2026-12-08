//
// Group: FTC_ImageCache_New
// Total functions: 2
//

//----- (000000000017F430) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FTC_ImageCache_New(FTC_Manager manager, FTC_ImageCache *acache)
{
  return _FTC_ImageCache_New(manager, acache);
}

//----- (0000000000ADC600) ----------------------------------------------------
FT_Error __fastcall _FTC_ImageCache_New(FTC_Manager manager, FTC_ImageCache *acache)
{
  return _FTC_Manager_RegisterCache(manager, &ftc_basic_image_cache_class.clazz, acache);
}
