//
// Group: path_line_to
// Total functions: 1
//

//----- (00000000009085C8) ----------------------------------------------------
void __fastcall path_line_to(__int64 a1, float a2, float a3)
{
  scBezierPathBuilder::bezierCurveTo(
    *a1,
    ((*(a1 + 8) + a2) + (*(*a1 + 44LL) * 2.0)) * 0.33333,
    ((*(a1 + 12) - a3) + (*(*a1 + 48LL) * 2.0)) * 0.33333,
    (*(*a1 + 44LL) + ((*(a1 + 8) + a2) * 2.0)) * 0.33333,
    (*(*a1 + 48LL) + ((*(a1 + 12) - a3) * 2.0)) * 0.33333,
    *(a1 + 8) + a2,
    *(a1 + 12) - a3);
}
