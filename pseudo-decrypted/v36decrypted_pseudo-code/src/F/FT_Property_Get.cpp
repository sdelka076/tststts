//
// Group: FT_Property_Get
// Total functions: 1
//

//----- (0000000000A87980) ----------------------------------------------------
FT_Error __fastcall _FT_Property_Get(
        FT_Library library,
        const FT_String *module_name,
        const FT_String *property_name,
        void *value)
{
  FT_Error result; // w0
  __int64 num_modules; // x9
  FT_Module *modules; // x22
  FT_Module *v11; // x23
  __int64 (*get_interface)(void); // x8
  __int64 v13; // x0
  FT_Error (__fastcall *v14)(FT_Module, const FT_String *, void *); // x3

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
      if ( get_interface && (v13 = get_interface()) != 0 && (v14 = *(v13 + 8)) != 0 )
        return v14(*modules, property_name, value);
      else
        return 7;
    }
  }
  return result;
}
