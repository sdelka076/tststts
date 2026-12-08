//
// Group: std__treestd__value_typeintSCTuneDatastd__map_value_compareintstd__value_typeint
// Total functions: 1
//

//----- (00000000009F6EC4) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,SCTuneData *>,std::__map_value_compare<int,std::__value_type<int,SCTuneData *>,std::less<int>,true>,std::allocator<std::__value_type<int,SCTuneData *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,SCTuneData *>,std::__map_value_compare<int,std::__value_type<int,SCTuneData *>,std::less<int>,true>,std::allocator<std::__value_type<int,SCTuneData *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,SCTuneData *>,std::__map_value_compare<int,std::__value_type<int,SCTuneData *>,std::less<int>,true>,std::allocator<std::__value_type<int,SCTuneData *>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
