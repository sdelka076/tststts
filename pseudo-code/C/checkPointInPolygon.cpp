//
// Group: checkPointInPolygon
// Total functions: 1
//

//----- (000000000035C4C4) ----------------------------------------------------
__int64 __fastcall checkPointInPolygon(float *a1, __int64 a2, int a3)
{
  float v3; // s1
  __int64 v4; // x9
  char v5; // w8
  unsigned int v6; // w12
  float *v7; // x11
  float v8; // s3

  if ( a3 )
  {
    v3 = a1[1];
    v4 = 0;
    v5 = 0;
    v6 = a3 - 1;
    v7 = (a2 + 4);
    do
    {
      v8 = *(a2 + 8LL * v6 + 4);
      if ( *v7 > v3 != v8 > v3 && *a1 < ((((*(a2 + 8LL * v6) - *(v7 - 1)) * (v3 - *v7)) / (v8 - *v7)) + *(v7 - 1)) )
        v5 ^= 1u;
      v6 = v4++;
      v7 += 2;
    }
    while ( a3 != v4 );
  }
  else
  {
    v5 = 0;
  }
  return v5 & 1;
}
