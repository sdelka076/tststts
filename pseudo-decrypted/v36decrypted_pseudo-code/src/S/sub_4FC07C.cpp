//
// Group: sub_4FC07C
// Total functions: 1
//

//----- (00000000004FC07C) ----------------------------------------------------
void _sub_4FC07C()
{
  __int64 v0; // x19
  __int64 v1; // x21
  int v2; // w8
  __int64 v3; // [xsp-C0h] [xbp-C0h] BYREF
  _BYTE v4[64]; // [xsp-40h] [xbp-40h] BYREF

  v2 = *(v1 + 1396);
  *(v1 + 2844) = v2;
  if ( v2 + 1 < 3 )
  {
    *(v1 + 1400) = v0 + 145320;
    *(v1 + 2824) = v4;
    *(v1 + 1408) = v4;
    *(v1 + 2832) = &v3;
    *(v1 + 1416) = v0 + 145384;
    *(v1 + 1424) = v0 + 145384;
    *(v1 + 1432) = *(v1 + 1400);
    *(v1 + 1440) = *(v1 + 1408);
    JUMPOUT(0x4FB8CC);
  }
  JUMPOUT(0x4FB9E8);
}
// 4FC090: control flows out of bounds to 4FB9E8
// 4FC964: control flows out of bounds to 4FB8CC
// 4FC07C: variable 'v1' is possibly undefined
// 4FC920: variable 'v0' is possibly undefined
