//
// Group: intersectRay3fPlane3f
// Total functions: 1
//

//----- (000000000069F0A4) ----------------------------------------------------
__int64 __fastcall intersectRay3fPlane3f(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // s1
  float v5; // s2
  float v6; // s3
  float v8; // s0
  bool v9; // cc

  v4 = a3[1];
  v5 = a3[2];
  v6 = ((*a2 * *a3) + (a2[1] * v4)) + (a2[2] * v5);
  if ( fabsf(v6) <= 0.00001 )
  {
    v9 = fabsf(xPlane3f::getSignedDistanceTo(a3, a1)) <= 0.00001;
    v8 = 0.0;
    if ( !v9 )
      return 0;
  }
  else
  {
    v8 = -(a3[3] + (((a1[1] * v4) + (*a1 * *a3)) + (a1[2] * v5))) / v6;
  }
  *a4 = v8;
  return 1;
}
