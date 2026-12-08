//
// Group: std__shared_ptr_pointerDatabindDefaultObjectTypeTraitswendelsteinSpawnLocationCo
// Total functions: 3
//

//----- (0000000000A43064) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::SpawnLocationComponent> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind23DefaultObjectTypeTraitsIN11wendelstein22SpawnLocationComponentEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A48554) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::SpawnLocationComponent> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (0000000000A52B8C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::SpawnLocationComponent> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
