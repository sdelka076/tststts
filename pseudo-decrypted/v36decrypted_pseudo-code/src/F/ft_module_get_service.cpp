//
// Group: ft_module_get_service
// Total functions: 2
//

//----- (000000000017EF50) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_module_get_service(FT_Module module, const char *service_id, FT_Bool global)
{
  return _ft_module_get_service(module, service_id, global);
}

//----- (0000000000A877E0) ----------------------------------------------------
FT_Pointer __fastcall _ft_module_get_service(FT_Module module, const char *service_id, FT_Bool global)
{
  FT_Module v4; // x20
  FT_Module_Requester get_interface; // x8
  FT_Library library; // x8
  __int64 num_modules; // x9
  unsigned __int64 v8; // x21
  unsigned __int64 modules; // x22
  __int64 (*v10)(void); // x8

  if ( module )
  {
    v4 = module;
    get_interface = module->clazz->get_interface;
    if ( get_interface )
    {
      module = get_interface(module, service_id);
      if ( !global )
        return module;
    }
    else
    {
      module = 0;
      if ( !global )
        return module;
    }
    if ( !module )
    {
      library = v4->library;
      num_modules = library->num_modules;
      if ( num_modules )
      {
        v8 = &library->modules[num_modules];
        modules = library->modules;
        while ( 1 )
        {
          if ( *modules != v4 )
          {
            v10 = *(**modules + 64LL);
            if ( v10 )
            {
              module = v10();
              if ( module )
                break;
            }
          }
          modules += 8LL;
          if ( modules >= v8 )
            return 0;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return module;
}
