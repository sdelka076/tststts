//
// Group: std__shared_ptr_pointerDatabinddetailDatabindAccessorWrapperfloat
// Total functions: 3
//

//----- (00000000009AC418) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::detail::DatabindAccessorWrapper<float> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000009C2B5C) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::detail::DatabindAccessorWrapper<float> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A43424) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::detail::DatabindAccessorWrapper<float> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind6detail23DatabindAccessorWrapperIfEEEE" )
    return a1 + 24;
  else
    return 0;
}
