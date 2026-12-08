//
// Group: std__shared_ptr_pointerDatabindDefaultObjectTypeTraitswendelsteinVortexComponent
// Total functions: 2
//

//----- (00000000009A33C4) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::VortexComponent> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000009FF1FC) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::VortexComponent> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
