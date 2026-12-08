//
// Group: std__shared_ptr_pointerstd__empty_statechar
// Total functions: 3
//

//----- (00000000009FA1BC) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::__empty_state<char> *>::__on_zero_shared(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (0000000000A4D64C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<std::__empty_state<char> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A4F50C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<std::__empty_state<char> *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteINS_13__empty_stateIcEEEE" )
    return a1 + 24;
  else
    return 0;
}
