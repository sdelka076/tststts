//
// Group: std__treestd__value_typeunsignedlongstdunique_ptrDatabindIDatabindEnumstd__map_v
// Total functions: 1
//

//----- (00000000009E04FC) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // x0

  if ( a2 )
  {
    std::__tree<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,std::unique_ptr<Databind::IDatabindEnum>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[5];
    a2[5] = 0;
    if ( v4 )
      (*(*v4 + 8LL))(v4);
    ___ZdlPv(a2);
  }
}
