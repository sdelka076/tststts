//
// Group: std__shared_ptr_pointerstdvectorbool
// Total functions: 3
//

//----- (000000000098D3EC) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<bool> *>::__on_zero_shared(__int64 a1)
{
  void **v1; // x19

  v1 = *(a1 + 24);
  if ( v1 )
  {
    if ( *v1 )
      ___ZdlPv(*v1);
    ___ZdlPv(v1);
  }
}

//----- (0000000000A397D8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::vector<bool> *>::~__shared_ptr_pointer(std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A5C5EC) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::vector<bool> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_6vectorIbNS_9allocatorIbEEEEEE" )
    return a1 + 24;
  else
    return 0;
}
