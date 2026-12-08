//
// Group: path_cubic_to
// Total functions: 1
//

//----- (00000000008C78B8) ----------------------------------------------------
void __fastcall path_cubic_to(__int64 a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
  scBezierPathBuilder::bezierCurveTo(
    *a1,
    *(a1 + 8) + a2,
    *(a1 + 12) - a3,
    *(a1 + 8) + a4,
    *(a1 + 12) - a5,
    *(a1 + 8) + a6,
    *(a1 + 12) - a7);
}
