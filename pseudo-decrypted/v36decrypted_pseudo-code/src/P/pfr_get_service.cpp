//
// Group: pfr_get_service
// Total functions: 1
//

//----- (0000000000AC8FEC) ----------------------------------------------------
FT_Module_Interface __fastcall _pfr_get_service(FT_Module module, const FT_String *service_id)
{
  return __ft_service_list_lookup(pfr_services, service_id);
}
