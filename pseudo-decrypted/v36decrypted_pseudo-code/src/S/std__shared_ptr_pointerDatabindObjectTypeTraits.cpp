//
// Group: std__shared_ptr_pointerDatabindObjectTypeTraits
// Total functions: 3
//

//----- (000000000098FC10) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::ObjectTypeTraits  *>::__on_zero_shared(__int64 a1)
{
  _QWORD *v1; // x19
  std::__shared_weak_count *v2; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9

  v1 = *(a1 + 24);
  if ( v1 )
  {
    v2 = v1[2];
    if ( v2 )
    {
      v3 = (v2 + 8);
      do
        v4 = __ldaxr(v3);
      while ( __stlxr(v4 - 1, v3) );
      if ( !v4 )
      {
        (*(*v2 + 16LL))(v2);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v2);
      }
    }
    ___ZdlPv(v1);
  }
}

//----- (00000000009B34F8) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::ObjectTypeTraits  *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind16ObjectTypeTraitsEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (0000000000A4F3C8) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::ObjectTypeTraits  *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
