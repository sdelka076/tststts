//
// Group: path_quadratic_to
// Total functions: 1
//

//----- (000000000058A720) ----------------------------------------------------
void __fastcall path_quadratic_to(__int64 a1, float a2, float a3, float a4, float a5)
{
  scBezierPathBuilder::bezierCurveTo(
    *a1,
    *(a1 + 8) + a2,
    *(a1 + 12) - a3,
    *(a1 + 8) + a2,
    *(a1 + 12) - a3,
    *(a1 + 8) + a4,
    *(a1 + 12) - a5);
}
