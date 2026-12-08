//
// Group: DatabinddetailAccessorNonRefGetConstfloatBezierInterpolatorfloat
// Total functions: 2
//

//----- (000000000099CC6C) ----------------------------------------------------
const char *Databind::detail::AccessorNonRefGetConst<float,BezierInterpolator<float>>::name()
{
  return "T getter() const";
}

//----- (00000000009D291C) ----------------------------------------------------
__int64 __fastcall Databind::detail::AccessorNonRefGetConst<float,BezierInterpolator<float>>::get(
        __int64 a1,
        __int64 a2)
{
  float (__fastcall *v2)(_QWORD); // x8
  __int64 v3; // x9
  _QWORD *v5; // x0

  v2 = *(a1 + 16);
  v3 = *(a1 + 24);
  v5 = (a2 + (v3 >> 1));
  if ( (v3 & 1) != 0 )
    v2 = *(v2 + *v5);
  *(a1 + 8) = v2(v5);
  return a1 + 8;
}
