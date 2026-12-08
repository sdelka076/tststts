//
// Group: DatabinddetailAccessorNonRefSetVector3floatBezierInterpolatorVector3float
// Total functions: 2
//

//----- (00000000009E0690) ----------------------------------------------------
__int64 __fastcall Databind::detail::AccessorNonRefSet<Vector3<float>,BezierInterpolator<Vector3<float>>>::set(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        long double a4,
        long double a5,
        long double a6)
{
  __int64 (__fastcall *v6)(_QWORD, long double, long double, long double); // x3
  __int64 v7; // x8
  _QWORD *v8; // x0

  v6 = *(a1 + 8);
  v7 = *(a1 + 16);
  v8 = (a2 + (v7 >> 1));
  if ( (v7 & 1) != 0 )
    v6 = *(v6 + *v8);
  LODWORD(a4) = *a3;
  LODWORD(a5) = a3[1];
  LODWORD(a6) = a3[2];
  return v6(v8, a4, a5, a6);
}

//----- (00000000009EB8D8) ----------------------------------------------------
const char *Databind::detail::AccessorNonRefSet<Vector3<float>,BezierInterpolator<Vector3<float>>>::name()
{
  return "void setter(T)";
}
