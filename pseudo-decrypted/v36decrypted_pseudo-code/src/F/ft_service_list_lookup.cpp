//
// Group: ft_service_list_lookup
// Total functions: 2
//

//----- (000000000017E620) ----------------------------------------------------
// attributes: thunk
FT_Pointer __fastcall __ft_service_list_lookup(FT_ServiceDesc service_descriptors, const char *service_id)
{
  return _ft_service_list_lookup(service_descriptors, service_id);
}

//----- (0000000000A837B8) ----------------------------------------------------
FT_Pointer __fastcall _ft_service_list_lookup(FT_ServiceDesc service_descriptors, const char *service_id)
{
  FT_Pointer result; // x0
  FT_ServiceDesc v5; // x20
  const char *serv_id; // t1

  result = 0;
  if ( service_descriptors )
  {
    if ( service_id )
    {
      result = service_descriptors->serv_id;
      if ( service_descriptors->serv_id )
      {
        v5 = service_descriptors + 1;
        while ( __strcmp(result, service_id) )
        {
          serv_id = v5->serv_id;
          ++v5;
          result = serv_id;
          if ( !serv_id )
            return result;
        }
        return v5[-1].serv_data;
      }
    }
  }
  return result;
}
