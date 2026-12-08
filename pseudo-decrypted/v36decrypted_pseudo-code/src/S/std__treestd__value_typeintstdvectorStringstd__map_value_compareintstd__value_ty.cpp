//
// Group: std__treestd__value_typeintstdvectorStringstd__map_value_compareintstd__value_ty
// Total functions: 1
//

//----- (00000000009DBAE8) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,std::vector<String>>,std::__map_value_compare<int,std::__value_type<int,std::vector<String>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<String>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v5; // x20
  void *v6; // x0

  if ( a2 )
  {
    std::__tree<std::__value_type<int,std::vector<String>>,std::__map_value_compare<int,std::__value_type<int,std::vector<String>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<String>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,std::vector<String>>,std::__map_value_compare<int,std::__value_type<int,std::vector<String>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<String>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[5];
    if ( v4 )
    {
      v5 = a2[6];
      if ( v5 == v4 )
      {
        v6 = a2[5];
      }
      else
      {
        do
        {
          v5 -= 16;
          String::~String(v5);
        }
        while ( v4 != v5 );
        v6 = a2[5];
      }
      a2[6] = v4;
      ___ZdlPv(v6);
    }
    ___ZdlPv(a2);
  }
}
