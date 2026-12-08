//
// Group: af_get_interface
// Total functions: 1
//

//----- (0000000000AE2150) ----------------------------------------------------
FT_Module_Interface __fastcall _af_get_interface(FT_Module module, const char *module_interface)
{
  return __ft_service_list_lookup(af_services, module_interface);
}
