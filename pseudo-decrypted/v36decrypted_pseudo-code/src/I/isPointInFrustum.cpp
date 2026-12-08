//
// Group: isPointInFrustum
// Total functions: 2
//

//----- (0000000000713FA8) ----------------------------------------------------
bool __fastcall isPointInFrustum(__int64 a1, float *a2)
{
  return isSphereInFrustum(a1, a2, 0.0);
}

//----- (000000000075E748) ----------------------------------------------------
__int64 __fastcall isPointInFrustum(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // x21

  if ( !a3 )
    return 1;
  v5 = a3;
  while ( xPlane3f::getSignedDistanceTo(a2, a1) >= 0.0 )
  {
    --v5;
    a2 += 16;
    if ( !v5 )
      return 1;
  }
  return 0;
}
