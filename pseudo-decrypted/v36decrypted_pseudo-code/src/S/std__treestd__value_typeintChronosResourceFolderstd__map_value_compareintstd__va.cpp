//
// Group: std__treestd__value_typeintChronosResourceFolderstd__map_value_compareintstd__va
// Total functions: 1
//

//----- (0000000000995370) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,ChronosResourceFolder *>,std::__map_value_compare<int,std::__value_type<int,ChronosResourceFolder *>,std::less<int>,true>,std::allocator<std::__value_type<int,ChronosResourceFolder *>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
