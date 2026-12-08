//
// Group: tt_property_set
// Total functions: 1
//

//----- (0000000000AB97FC) ----------------------------------------------------
FT_Error __fastcall _tt_property_set(
        FT_Module module,
        const char *property_name,
        const void *value,
        FT_Bool value_is_string)
{
  FT_Error v7; // w8
  int v8; // w0

  if ( !__strcmp(property_name, "interpreter-version") )
  {
    if ( value_is_string )
    {
      v8 = __strtol(value, 0, 10);
      if ( v8 == 40 )
        goto LABEL_8;
    }
    else
    {
      v8 = *value;
      if ( *value == 40 )
        goto LABEL_8;
    }
    if ( v8 != 35 )
      return 7;
LABEL_8:
    v7 = 0;
    LODWORD(module[5].clazz) = v8;
    return v7;
  }
  return 12;
}
