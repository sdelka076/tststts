//
// Group: tt_property_get
// Total functions: 1
//

//----- (0000000000AB9890) ----------------------------------------------------
FT_Error __fastcall _tt_property_get(FT_Module module, const char *property_name, const void *value)
{
  FT_Error result; // w0

  result = __strcmp(property_name, "interpreter-version");
  if ( result )
    return 12;
  *value = module[5].clazz;
  return result;
}
