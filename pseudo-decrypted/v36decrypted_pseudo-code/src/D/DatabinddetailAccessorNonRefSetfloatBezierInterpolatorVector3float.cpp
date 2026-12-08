//
// Group: DatabinddetailAccessorNonRefSetfloatBezierInterpolatorVector3float
// Total functions: 2
//

//----- (0000000000A086E8) ----------------------------------------------------
const char *Databind::detail::AccessorNonRefSet<float,BezierInterpolator<Vector3<float>>>::name()
{
  return "void setter(T)";
}

//----- (0000000000A3E8EC) ----------------------------------------------------
__int64 __fastcall Databind::detail::AccessorNonRefSet<float,BezierInterpolator<Vector3<float>>>::set(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        long double a4)
{
  __int64 (__fastcall *v4)(_QWORD, long double); // x3
  __int64 v5; // x8
  _QWORD *v6; // x0

  v4 = *(a1 + 8);
  v5 = *(a1 + 16);
  v6 = (a2 + (v5 >> 1));
  if ( (v5 & 1) != 0 )
    v4 = *(v4 + *v6);
  LODWORD(a4) = *a3;
  return v4(v6, a4);
}
