//
// Group: pcf_driver_requester
// Total functions: 1
//

//----- (0000000000AC69B8) ----------------------------------------------------
FT_Module_Interface __fastcall _pcf_driver_requester(FT_Module module, const char *name)
{
  return __ft_service_list_lookup(pcf_services, name);
}
