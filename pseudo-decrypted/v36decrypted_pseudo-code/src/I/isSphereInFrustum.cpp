//
// Group: isSphereInFrustum
// Total functions: 2
//

//----- (0000000000268B98) ----------------------------------------------------
__int64 __fastcall isSphereInFrustum(__int64 a1, __int64 a2, unsigned int a3, float a4)
{
  float v6; // s8
  __int64 v7; // x21

  if ( !a3 )
    return 1;
  v6 = -a4;
  v7 = a3;
  while ( xPlane3f::getSignedDistanceTo(a2, a1) >= v6 )
  {
    --v7;
    a2 += 16;
    if ( !v7 )
      return 1;
  }
  return 0;
}

//----- (0000000000597410) ----------------------------------------------------
bool __fastcall isSphereInFrustum(__int64 a1, float *a2, float a3)
{
  float v6; // s8
  float SignedDistanceTo; // s0
  _BOOL8 result; // x0
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  xPlane3f::xPlane3f(v9);
  v6 = -a3;
  getUnnormalizedFrustumPlane(a2, v9, 0);
  SignedDistanceTo = xPlane3f::getSignedDistanceTo(v9, a1);
  result = 0;
  if ( SignedDistanceTo >= v6 )
  {
    getUnnormalizedFrustumPlane(a2, v9, 1);
    result = 0;
    if ( xPlane3f::getSignedDistanceTo(v9, a1) >= v6 )
    {
      getUnnormalizedFrustumPlane(a2, v9, 2);
      if ( xPlane3f::getSignedDistanceTo(v9, a1) >= v6 )
      {
        getUnnormalizedFrustumPlane(a2, v9, 3);
        if ( xPlane3f::getSignedDistanceTo(v9, a1) >= v6 )
          return 1;
      }
    }
  }
  return result;
}
