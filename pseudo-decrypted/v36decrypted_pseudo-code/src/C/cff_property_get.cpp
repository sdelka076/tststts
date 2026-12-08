//
// Group: cff_property_get
// Total functions: 1
//

//----- (0000000000A92D34) ----------------------------------------------------
FT_Error __fastcall _cff_property_get(FT_Module module, const char *property_name, const void *value)
{
  FT_Error result; // w0

  result = __strcmp(property_name, "darkening-parameters");
  if ( result )
  {
    result = __strcmp(property_name, "hinting-engine");
    if ( result )
    {
      result = __strcmp(property_name, "no-stem-darkening");
      if ( result )
        return 12;
      else
        *value = BYTE4(module[2].library);
    }
    else
    {
      *value = module[2].library;
    }
  }
  else
  {
    *value = module[2].memory;
    *(value + 1) = HIDWORD(module[2].memory);
    *(value + 2) = module[3].clazz;
    *(value + 3) = HIDWORD(module[3].clazz);
    *(value + 4) = module[3].library;
    *(value + 5) = HIDWORD(module[3].library);
    *(value + 6) = module[3].memory;
    *(value + 7) = HIDWORD(module[3].memory);
  }
  return result;
}
