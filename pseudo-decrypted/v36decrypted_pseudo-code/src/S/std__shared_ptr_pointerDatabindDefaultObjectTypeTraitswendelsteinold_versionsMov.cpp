//
// Group: std__shared_ptr_pointerDatabindDefaultObjectTypeTraitswendelsteinold_versionsMov
// Total functions: 3
//

//----- (000000000098E58C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::old_versions::MovieClipEmitterDataV0> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind23DefaultObjectTypeTraitsIN11wendelstein12old_versions22MovieCl"
                    "ipEmitterDataV0EEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (000000000099AE54) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::old_versions::MovieClipEmitterDataV0> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}

//----- (00000000009A5214) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::old_versions::MovieClipEmitterDataV0> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
