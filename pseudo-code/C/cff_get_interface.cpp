//
// Group: cff_get_interface
// Total functions: 1
//

//----- (0000000000A8EA80) ----------------------------------------------------
FT_Module_Interface __fastcall _cff_get_interface(FT_Module driver, const char *module_interface)
{
  FT_Module_Interface result; // x0

  result = __ft_service_list_lookup(cff_services, module_interface);
  if ( !result )
  {
    if ( driver )
    {
      result = driver->library;
      if ( result )
      {
        result = __FT_Get_Module(result, "sfnt");
        if ( result )
          return (*(*result + 64LL))(result, module_interface);
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}
