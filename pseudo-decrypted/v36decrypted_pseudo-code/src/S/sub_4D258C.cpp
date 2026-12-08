//
// Group: sub_4D258C
// Total functions: 1
//

//----- (00000000004D258C) ----------------------------------------------------
void __fastcall _sub_4D258C(__int64 a1, __int64 a2)
{
  __int64 v2; // x12
  __int64 v3; // x19
  int v4; // w8
  __int64 v5; // [xsp-C0h] [xbp-C0h] BYREF
  _BYTE v6[64]; // [xsp-40h] [xbp-40h] BYREF

  v4 = *(a2 + 4276);
  *(v2 + 22) = v4;
  if ( v4 + 1 < 3 )
  {
    *(a2 + 4280) = v3 + 145320;
    *(v2 + 2) = v6;
    *(a2 + 4288) = v6;
    *(v2 + 10) = &v5;
    *(a2 + 4296) = v3 + 145384;
    *(a2 + 4304) = v3 + 145384;
    *(a2 + 4312) = *(a2 + 4280);
    *(a2 + 4320) = *(a2 + 4288);
    JUMPOUT(0x4D1DDC);
  }
  JUMPOUT(0x4D1EF8);
}
// 4D25A0: control flows out of bounds to 4D1EF8
// 4D2E80: control flows out of bounds to 4D1DDC
// 4D2590: variable 'v2' is possibly undefined
// 4D2E3C: variable 'v3' is possibly undefined
