//
// Group: std__treestd__value_typeintSFXSequenceInfostd__map_value_compareintstd__value_ty
// Total functions: 1
//

//----- (00000000009E2528) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,SFXSequenceInfo *>,std::__map_value_compare<int,std::__value_type<int,SFXSequenceInfo *>,std::less<int>,true>,std::allocator<std::__value_type<int,SFXSequenceInfo *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,SFXSequenceInfo *>,std::__map_value_compare<int,std::__value_type<int,SFXSequenceInfo *>,std::less<int>,true>,std::allocator<std::__value_type<int,SFXSequenceInfo *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,SFXSequenceInfo *>,std::__map_value_compare<int,std::__value_type<int,SFXSequenceInfo *>,std::less<int>,true>,std::allocator<std::__value_type<int,SFXSequenceInfo *>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
