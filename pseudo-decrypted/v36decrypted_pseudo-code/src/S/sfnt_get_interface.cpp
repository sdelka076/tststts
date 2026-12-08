//
// Group: sfnt_get_interface
// Total functions: 1
//

//----- (0000000000AA859C) ----------------------------------------------------
FT_Module_Interface __fastcall _sfnt_get_interface(FT_Module module, const char *module_interface)
{
  return __ft_service_list_lookup(sfnt_services, module_interface);
}
