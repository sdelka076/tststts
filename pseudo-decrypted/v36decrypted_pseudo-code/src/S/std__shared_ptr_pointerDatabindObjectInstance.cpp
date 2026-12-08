//
// Group: std__shared_ptr_pointerDatabindObjectInstance
// Total functions: 3
//

//----- (000000000098E820) ----------------------------------------------------
__int64 __fastcall std::__shared_ptr_pointer<Databind::ObjectInstance  *>::__get_deleter(__int64 a1, __int64 a2)
{
  if ( *(a2 + 8) == "NSt6__ndk114default_deleteIN8Databind14ObjectInstanceEEE" )
    return a1 + 24;
  else
    return 0;
}

//----- (00000000009DD110) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::ObjectInstance  *>::__on_zero_shared(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x0
  void (*v3)(void); // x8

  v1 = *(a1 + 24);
  if ( !v1 )
    return;
  v2 = *(v1 + 112);
  if ( v1 + 80 == v2 )
  {
    v3 = *(*v2 + 32LL);
    goto LABEL_7;
  }
  if ( v2 )
  {
    v3 = *(*v2 + 40LL);
LABEL_7:
    v3();
  }
  std::__tree<std::__value_type<DatabindField const*,int>,std::__map_value_compare<DatabindField const*,std::__value_type<DatabindField const*,int>,std::less<DatabindField const*>,true>,std::allocator<std::__value_type<DatabindField const*,int>>>::destroy(
    v1 + 48,
    *(v1 + 56));
  if ( (*(v1 + 16) & 1) != 0 )
    ___ZdlPv(*(v1 + 32));
  ___ZdlPv(v1);
}

//----- (0000000000A447C0) ----------------------------------------------------
void __fastcall std::__shared_ptr_pointer<Databind::ObjectInstance  *>::~__shared_ptr_pointer(
        std::__shared_weak_count *a1)
{
  ___ZNSt6__ndk119__shared_weak_countD2Ev(a1);
  ___ZdlPv(a1);
}
