//
// Group: T42_Get_Interface
// Total functions: 1
//

//----- (0000000000AC2C38) ----------------------------------------------------
FT_Module_Interface __fastcall _T42_Get_Interface(FT_Module module, const FT_String *t42_interface)
{
  return __ft_service_list_lookup(t42_services, t42_interface);
}
