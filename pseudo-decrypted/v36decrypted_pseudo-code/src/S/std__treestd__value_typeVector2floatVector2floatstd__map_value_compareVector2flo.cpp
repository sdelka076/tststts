//
// Group: std__treestd__value_typeVector2floatVector2floatstd__map_value_compareVector2flo
// Total functions: 1
//

//----- (00000000009FDC88) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<Vector2<float>,Vector2<float>>,std::__map_value_compare<Vector2<float>,std::__value_type<Vector2<float>,Vector2<float>>,std::less<Vector2<float>>,true>,std::allocator<std::__value_type<Vector2<float>,Vector2<float>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<Vector2<float>,Vector2<float>>,std::__map_value_compare<Vector2<float>,std::__value_type<Vector2<float>,Vector2<float>>,std::less<Vector2<float>>,true>,std::allocator<std::__value_type<Vector2<float>,Vector2<float>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<Vector2<float>,Vector2<float>>,std::__map_value_compare<Vector2<float>,std::__value_type<Vector2<float>,Vector2<float>>,std::less<Vector2<float>>,true>,std::allocator<std::__value_type<Vector2<float>,Vector2<float>>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
