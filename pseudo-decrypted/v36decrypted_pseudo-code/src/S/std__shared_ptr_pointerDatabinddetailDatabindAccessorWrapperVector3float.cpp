//
// Group: std__shared_ptr_pointerDatabinddetailDatabindAccessorWrapperVector3float
// Total functions: 3
//

//----- (00000000009D6404) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::detail::DatabindAccessorWrapper<Vector3<float>> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A2A600) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::detail::DatabindAccessorWrapper<Vector3<float>> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind6detail23DatabindAccessorWrapperI7Vector3IfEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A3A828) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::detail::DatabindAccessorWrapper<Vector3<float>> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
