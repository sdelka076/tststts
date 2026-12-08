//
// Group: FT_Get_Module_Interface
// Total functions: 2
//

//----- (000000000017F4F0) ----------------------------------------------------
// attributes: thunk
const void *__fastcall __FT_Get_Module_Interface(FT_Library library, const char *mod_name)
{
  return _FT_Get_Module_Interface(library, mod_name);
}

//----- (0000000000A8775C) ----------------------------------------------------
const void *__fastcall _FT_Get_Module_Interface(FT_Library library, const char *mod_name)
{
  const void *result; // x0
  __int64 num_modules; // x9
  FT_Module *v6; // x20
  FT_Module *modules; // x21
  __int64 *v8; // x23
  __int64 *v9; // t1
  __int64 v10; // x22

  result = 0;
  if ( library && mod_name )
  {
    num_modules = library->num_modules;
    if ( !num_modules )
      return 0;
    v6 = &library->modules[num_modules];
    modules = library->modules;
    while ( 1 )
    {
      v9 = *modules++;
      v8 = v9;
      v10 = *v9;
      if ( !__strcmp(*(*v9 + 16), mod_name) )
        break;
      if ( modules >= v6 )
        return 0;
    }
    if ( v8 )
      return *(v10 + 40);
    else
      return 0;
  }
  return result;
}
