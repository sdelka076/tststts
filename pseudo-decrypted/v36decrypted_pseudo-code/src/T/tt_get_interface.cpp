//
// Group: tt_get_interface
// Total functions: 1
//

//----- (0000000000AB0944) ----------------------------------------------------
FT_Module_Interface __fastcall _tt_get_interface(FT_Module driver, const char *tt_interface)
{
  FT_Module_Interface result; // x0
  __int64 v5; // x8

  result = __ft_service_list_lookup(tt_services, tt_interface);
  if ( !result )
  {
    if ( !driver )
      return 0;
    result = driver->library;
    if ( result )
    {
      result = __FT_Get_Module(result, "sfnt");
      if ( result )
      {
        v5 = *(*result + 40LL);
        if ( v5 )
          return (*(v5 + 32))(driver, tt_interface);
        return 0;
      }
    }
  }
  return result;
}
