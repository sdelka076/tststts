//
// Group: std__treestd__value_typeintStringstd__map_value_compareintstd__value_typeintStri
// Total functions: 1
//

//----- (00000000009BB830) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,String>,std::__map_value_compare<int,std::__value_type<int,String>,std::less<int>,true>,std::allocator<std::__value_type<int,String>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,String>,std::__map_value_compare<int,std::__value_type<int,String>,std::less<int>,true>,std::allocator<std::__value_type<int,String>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,String>,std::__map_value_compare<int,std::__value_type<int,String>,std::less<int>,true>,std::allocator<std::__value_type<int,String>>>::destroy(
      a1,
      a2[1]);
    String::~String((a2 + 5));
    ___ZdlPv(a2);
  }
}
