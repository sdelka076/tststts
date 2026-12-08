//
// Group: winfnt_get_service
// Total functions: 1
//

//----- (0000000000AD07A4) ----------------------------------------------------
FT_Module_Interface __fastcall _winfnt_get_service(FT_Module module, const FT_String *service_id)
{
  return __ft_service_list_lookup(winfnt_services, service_id);
}
