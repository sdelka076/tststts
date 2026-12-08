//
// Group: std__shared_ptr_pointerDatabindDefaultObjectTypeTraitswendelsteinTangentVelocity
// Total functions: 3
//

//----- (00000000009C1DF4) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::TangentVelocityComponent> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind23DefaultObjectTypeTraitsIN11wendelstein24TangentVelocityComponentEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009FA8E8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::TangentVelocityComponent> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A2A048) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::TangentVelocityComponent> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
