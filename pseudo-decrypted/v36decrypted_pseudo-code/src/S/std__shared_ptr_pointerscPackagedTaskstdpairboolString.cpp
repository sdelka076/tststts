//
// Group: std__shared_ptr_pointerscPackagedTaskstdpairboolString
// Total functions: 3
//

//----- (0000000000A1ECE4) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<scPackagedTask<std::pair<bool,String>> *>::__on_zero_shared(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (0000000000A3BC8C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<scPackagedTask<std::pair<bool,String>> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteI14scPackagedTaskINS_4pairIb6StringEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A6C7E0) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<scPackagedTask<std::pair<bool,String>> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
