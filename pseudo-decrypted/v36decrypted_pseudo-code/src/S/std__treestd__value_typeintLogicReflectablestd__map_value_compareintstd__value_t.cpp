//
// Group: std__treestd__value_typeintLogicReflectablestd__map_value_compareintstd__value_t
// Total functions: 1
//

//----- (00000000009F4F3C) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<int,LogicReflectable *>,std::__map_value_compare<int,std::__value_type<int,LogicReflectable *>,std::less<int>,true>,std::allocator<std::__value_type<int,LogicReflectable *>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
