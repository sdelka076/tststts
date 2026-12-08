//
// Group: std__treestd__value_typeunsignedlongDatabindObjectconststd__map_value_compareuns
// Total functions: 1
//

//----- (0000000000A52974) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<unsigned long,DatabindObject const*>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,DatabindObject const*>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,DatabindObject const*>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<unsigned long,DatabindObject const*>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,DatabindObject const*>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,DatabindObject const*>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<unsigned long,DatabindObject const*>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,DatabindObject const*>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,DatabindObject const*>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
