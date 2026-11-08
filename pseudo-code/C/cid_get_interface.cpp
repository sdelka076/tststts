//
// Group: cid_get_interface
// Total functions: 1
//

//----- (0000000000AC4B74) ----------------------------------------------------
FT_Module_Interface __fastcall _cid_get_interface(FT_Module module, const char *cid_interface)
{
  return __ft_service_list_lookup(cid_services, cid_interface);
}
