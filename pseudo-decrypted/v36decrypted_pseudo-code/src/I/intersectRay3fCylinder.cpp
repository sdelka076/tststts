//
// Group: intersectRay3fCylinder
// Total functions: 1
//

//----- (000000000074680C) ----------------------------------------------------
bool __fastcall intersectRay3fCylinder(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  return intersectRay3fTruncatedCone(a1, a2, a3, a4, a4);
}
