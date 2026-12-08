//
// Group: std__treestd__value_typevoidstdshared_ptrDatabindObjectInstancestd__map_value_co
// Total functions: 1
//

//----- (00000000009ECAE4) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::__map_value_compare<void *,std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::less<void *>,true>,std::allocator<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  std::__shared_weak_count *v4; // x20
  unsigned __int64 *v5; // x8
  unsigned __int64 v6; // x9

  if ( a2 )
  {
    std::__tree<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::__map_value_compare<void *,std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::less<void *>,true>,std::allocator<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::__map_value_compare<void *,std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>,std::less<void *>,true>,std::allocator<std::__value_type<void *,std::shared_ptr<Databind::ObjectInstance>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[6];
    if ( v4 )
    {
      v5 = (v4 + 8);
      do
        v6 = __ldaxr(v5);
      while ( __stlxr(v6 - 1, v5) );
      if ( !v6 )
      {
        (*(*v4 + 16LL))(v4);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v4);
      }
    }
    ___ZdlPv(a2);
  }
}
