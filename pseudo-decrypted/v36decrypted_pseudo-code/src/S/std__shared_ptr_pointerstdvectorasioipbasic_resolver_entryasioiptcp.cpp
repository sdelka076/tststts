//
// Group: std__shared_ptr_pointerstdvectorasioipbasic_resolver_entryasioiptcp
// Total functions: 3
//

//----- (000000000098D580) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<asio::ip::basic_resolver_entry<asio::ip::tcp>> *>::__on_zero_shared(
        __int64 a1)
{
  void **v1; // x19
  void **v2; // x20
  void **v3; // x21
  void *v4; // x0
  void **v5; // x22

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      v3 = v1[1];
      if ( v3 == v2 )
      {
        v4 = *v1;
      }
      else
      {
        do
        {
          if ( (*(v3 - 3) & 1) != 0 )
            ___ZdlPv(*(v3 - 1));
          v5 = v3 - 10;
          if ( (*(v3 - 6) & 1) != 0 )
            ___ZdlPv(*(v3 - 4));
          v3 -= 10;
        }
        while ( v2 != v5 );
        v4 = *v1;
      }
      v1[1] = v2;
      ___ZdlPv(v4);
    }
    ___ZdlPv(v1);
  }
}

//----- (00000000009EAF28) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<asio::ip::basic_resolver_entry<asio::ip::tcp>> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A2E1B0) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::vector<asio::ip::basic_resolver_entry<asio::ip::tcp>> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_6vectorIN4asio2ip20basic_resolver_entryINS3_3tcpEEENS_9allocatorIS6_EEEEEE" )
    return a1 + 24;
  else
    return 0;
}
