//
// Group: psnames_get_service
// Total functions: 1
//

//----- (0000000000AA21D8) ----------------------------------------------------
FT_Pointer __fastcall _psnames_get_service(FT_Module module, const char *service_id)
{
  return __ft_service_list_lookup(pscmaps_services, service_id);
}
