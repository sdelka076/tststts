//
// Group: std__treestd__value_typeLogicCharacterDataconststdvectorLogicSkinDataconststd__m
// Total functions: 1
//

//----- (0000000000A1D428) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::__map_value_compare<LogicCharacterData const*,std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::less<LogicCharacterData const*>,true>,std::allocator<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  void *v4; // x0

  if ( a2 )
  {
    std::__tree<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::__map_value_compare<LogicCharacterData const*,std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::less<LogicCharacterData const*>,true>,std::allocator<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::__map_value_compare<LogicCharacterData const*,std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>,std::less<LogicCharacterData const*>,true>,std::allocator<std::__value_type<LogicCharacterData const*,std::vector<LogicSkinData const*>>>>::destroy(
      a1,
      a2[1]);
    v4 = a2[5];
    if ( v4 )
    {
      a2[6] = v4;
      ___ZdlPv(v4);
    }
    ___ZdlPv(a2);
  }
}
