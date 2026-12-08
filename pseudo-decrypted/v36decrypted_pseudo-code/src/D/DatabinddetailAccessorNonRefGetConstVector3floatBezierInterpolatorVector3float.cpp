//
// Group: DatabinddetailAccessorNonRefGetConstVector3floatBezierInterpolatorVector3float
// Total functions: 2
//

//----- (0000000000983BAC) ----------------------------------------------------
__int64 __fastcall Databind::detail::AccessorNonRefGetConst<Vector3<float>,BezierInterpolator<Vector3<float>>>::get(
        __int64 a1,
        __int64 a2)
{
  float (__fastcall *v2)(_QWORD); // x8
  __int64 v3; // x9
  _QWORD *v5; // x0
  __int64 v6; // x19
  int v7; // s1
  int v8; // s2

  v2 = *(a1 + 24);
  v3 = *(a1 + 32);
  v5 = (a2 + (v3 >> 1));
  if ( (v3 & 1) != 0 )
    v2 = *(v2 + *v5);
  *(a1 + 8) = v2(v5);
  v6 = a1 + 8;
  *(v6 + 4) = v7;
  *(v6 + 8) = v8;
  return v6;
}
// 983BD8: variable 'v7' is possibly undefined
// 983BD8: variable 'v8' is possibly undefined

//----- (0000000000A43E00) ----------------------------------------------------
const char *Databind::detail::AccessorNonRefGetConst<Vector3<float>,BezierInterpolator<Vector3<float>>>::name()
{
  return "T getter() const";
}
