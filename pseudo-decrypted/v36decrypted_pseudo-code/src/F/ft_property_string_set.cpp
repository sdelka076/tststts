//
// Group: ft_property_string_set
// Total functions: 2
//

//----- (0000000000180AC0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __ft_property_string_set(
        FT_Library library,
        const FT_String *module_name,
        const FT_String *property_name,
        FT_String *value)
{
  return _ft_property_string_set(library, module_name, property_name, value);
}

//----- (0000000000A87A64) ----------------------------------------------------
FT_Error __fastcall _ft_property_string_set(
        FT_Library library,
        const FT_String *module_name,
        const FT_String *property_name,
        FT_String *value)
{
  FT_Error result; // w0
  __int64 num_modules; // x9
  FT_Module *modules; // x22
  FT_Module *v11; // x23
  __int64 (*get_interface)(void); // x8
  FT_Error (__fastcall **v13)(FT_Module, const FT_String *, FT_String *, __int64); // x0

  if ( !library )
    return 33;
  result = 6;
  if ( module_name && property_name && value )
  {
    num_modules = library->num_modules;
    modules = library->modules;
    v11 = &library->modules[num_modules];
    if ( num_modules )
    {
      do
      {
        if ( !__strcmp((*modules)->clazz->module_name, module_name) )
          break;
        ++modules;
      }
      while ( modules < v11 );
    }
    if ( modules == v11 )
    {
      return 11;
    }
    else
    {
      get_interface = (*modules)->clazz->get_interface;
      if ( get_interface && (v13 = get_interface()) != 0 && *v13 )
        return (*v13)(*modules, property_name, value, 1);
      else
        return 7;
    }
  }
  return result;
}
