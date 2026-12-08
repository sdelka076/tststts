//
// Group: sub_8E7664
// Total functions: 1
//

//----- (00000000008E7664) ----------------------------------------------------
void __fastcall _sub_8E7664(__int64 a1)
{
  __int64 v1; // x10
  _QWORD *v2; // x11
  __int64 v3; // x19
  _QWORD *v4; // x8

  v4 = v2[10];
  v2[11] = v4;
  *v4 = v1;
  v2[12] = a1 + 8;
  v2[13] = a1 + 8;
  LOBYTE(v4) = *(a1 + 8);
  v2[14] = a1 + 9;
  v2[15] = a1 + 9;
  v2[174] = *(a1 + 9) | (v4 << 8);
  *(v3 + 1524) = 3;
  JUMPOUT(0x8E6A74);
}
// 8E76A0: control flows out of bounds to 8E6A74
// 8E7664: variable 'v2' is possibly undefined
// 8E766C: variable 'v1' is possibly undefined
// 8E769C: variable 'v3' is possibly undefined
