//
// Group: std__treestd__value_typeintLatencyTestSessionstd__map_value_compareintstd__value
// Total functions: 1
//

//----- (0000000000998374) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,LatencyTestSession *>,std::__map_value_compare<int,std::__value_type<int,LatencyTestSession *>,std::less<int>,true>,std::allocator<std::__value_type<int,LatencyTestSession *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,LatencyTestSession *>,std::__map_value_compare<int,std::__value_type<int,LatencyTestSession *>,std::less<int>,true>,std::allocator<std::__value_type<int,LatencyTestSession *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,LatencyTestSession *>,std::__map_value_compare<int,std::__value_type<int,LatencyTestSession *>,std::less<int>,true>,std::allocator<std::__value_type<int,LatencyTestSession *>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
