//
// Group: bdf_driver_requester
// Total functions: 1
//

//----- (0000000000ACC150) ----------------------------------------------------
FT_Module_Interface __fastcall _bdf_driver_requester(FT_Module module, const char *name)
{
  return __ft_service_list_lookup(bdf_services, name);
}
