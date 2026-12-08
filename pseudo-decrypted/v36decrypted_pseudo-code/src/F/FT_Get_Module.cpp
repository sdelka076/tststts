//
// Group: FT_Get_Module
// Total functions: 2
//

//----- (000000000017F550) ----------------------------------------------------
// attributes: thunk
FT_Module __fastcall __FT_Get_Module(FT_Library library, const char *module_name)
{
  return _FT_Get_Module(library, module_name);
}

//----- (0000000000A876F0) ----------------------------------------------------
FT_Module __fastcall _FT_Get_Module(FT_Library library, const char *module_name)
{
  FT_ModuleRec_ *v2; // x20
  __int64 num_modules; // x8
  FT_Module *v5; // x21
  FT_Module *modules; // x22
  FT_ModuleRec_ *v7; // t1

  v2 = 0;
  if ( library && module_name )
  {
    num_modules = library->num_modules;
    if ( num_modules )
    {
      v5 = &library->modules[num_modules];
      modules = library->modules;
      while ( 1 )
      {
        v7 = *modules++;
        v2 = v7;
        if ( !__strcmp(v7->clazz->module_name, module_name) )
          break;
        if ( modules >= v5 )
          return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
