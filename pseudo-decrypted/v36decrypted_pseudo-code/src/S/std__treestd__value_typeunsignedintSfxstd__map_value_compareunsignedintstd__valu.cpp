//
// Group: std__treestd__value_typeunsignedintSfxstd__map_value_compareunsignedintstd__valu
// Total functions: 1
//

//----- (00000000009F7D68) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
