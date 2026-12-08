//
// Group: std__shared_ptr_pointerDatabindDefaultObjectTypeTraitswendelsteinSpawnVelocityCo
// Total functions: 3
//

//----- (00000000009DB940) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::SpawnVelocityComponent> *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}

//----- (00000000009EEA20) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::SpawnVelocityComponent> *>::__get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind23DefaultObjectTypeTraitsIN11wendelstein22SpawnVelocityComponentEEEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A2780C) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::DefaultObjectTypeTraits<wendelstein::SpawnVelocityComponent> *>::__on_zero_shared(
        __int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
