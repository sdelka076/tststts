//
// Group: Get_Interface
// Total functions: 1
//

//----- (0000000000ABD55C) ----------------------------------------------------
FT_Module_Interface __fastcall _Get_Interface(FT_Module module, const FT_String *t1_interface)
{
  return __ft_service_list_lookup(t1_services, t1_interface);
}
