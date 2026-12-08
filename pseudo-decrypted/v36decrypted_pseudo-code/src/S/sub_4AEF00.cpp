//
// Group: sub_4AEF00
// Total functions: 1
//

//----- (00000000004AEF00) ----------------------------------------------------
__int64 _sub_4AEF00()
{
  __int64 v0; // x15
  __int128 *v1; // x16
  int v2; // w8
  int v3; // w8
  __int128 v4; // q0
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q0
  __int128 v8; // q1
  __int128 v9; // q2
  __int64 v10; // x17
  _OWORD v12[8]; // [xsp-80h] [xbp-80h] BYREF

  *(v0 + 1868) = 2;
  v2 = *(v0 + 1868);
  *(v0 + 2352) = v2;
  if ( v2 == 1 )
    v3 = 2;
  else
    v3 = 1;
  if ( v3 == 1 )
  {
    *(v0 + 2344) = v12;
    *(v0 + 1872) = v12;
    *(v0 + 1880) = v12;
    *(v0 + 1888) = v12;
    v4 = *v1;
    v5 = v1[1];
    v6 = v1[2];
    v12[3] = v1[3];
    v12[2] = v6;
    v12[1] = v5;
    v12[0] = v4;
    v7 = v1[4];
    v8 = v1[5];
    v9 = v1[6];
    v12[7] = v1[7];
    v12[6] = v9;
    v12[5] = v8;
    v12[4] = v7;
    v10 = *(v0 + 2344);
    *(v0 + 1896) = v10;
    *(v0 + 1904) = v10;
    JUMPOUT(0x4AF89C);
  }
  return _sub_4B0E9C();
}
// 4AF898: control flows out of bounds to 4AF89C
// 4AEF04: variable 'v0' is possibly undefined
// 4AF840: variable 'v1' is possibly undefined
