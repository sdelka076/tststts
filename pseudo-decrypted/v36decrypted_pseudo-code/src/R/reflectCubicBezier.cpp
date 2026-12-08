//
// Group: reflectCubicBezier
// Total functions: 1
//

//----- (0000000000554354) ----------------------------------------------------
__int64 __fastcall reflectCubicBezier(__int64 a1, float *a2)
{
  (*(*a1 + 112LL))(a1, 4);
  *a2 = (*(*a1 + 168LL))(a1, *a2);
  a2[1] = (*(*a1 + 168LL))(a1, a2[1]);
  a2[2] = (*(*a1 + 168LL))(a1, a2[2]);
  a2[3] = (*(*a1 + 168LL))(a1, a2[3]);
  return (*(*a1 + 120LL))(a1);
}
