//
// Group: std__treestd__value_typeDatabindFieldconstintstd__map_value_compareDatabindField
// Total functions: 1
//

//----- (000000000099CC78) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<DatabindField const*,int>,std::__map_value_compare<DatabindField const*,std::__value_type<DatabindField const*,int>,std::less<DatabindField const*>,true>,std::allocator<std::__value_type<DatabindField const*,int>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<DatabindField const*,int>,std::__map_value_compare<DatabindField const*,std::__value_type<DatabindField const*,int>,std::less<DatabindField const*>,true>,std::allocator<std::__value_type<DatabindField const*,int>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<DatabindField const*,int>,std::__map_value_compare<DatabindField const*,std::__value_type<DatabindField const*,int>,std::less<DatabindField const*>,true>,std::allocator<std::__value_type<DatabindField const*,int>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
