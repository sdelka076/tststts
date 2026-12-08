//
// Group: std__treestd__value_typeintLogicCharacterDataconststd__map_value_compareintstd__
// Total functions: 1
//

//----- (00000000009E1D88) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,LogicCharacterData const*>,std::__map_value_compare<int,std::__value_type<int,LogicCharacterData const*>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicCharacterData const*>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
