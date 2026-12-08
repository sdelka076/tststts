//
// Group: sub_8E7084
// Total functions: 1
//

//----- (00000000008E7084) ----------------------------------------------------
void __fastcall _sub_8E7084(unsigned __int8 *a1)
{
  _QWORD *v1; // x11
  __int64 v2; // x19
  __int64 v3; // x29
  int v4; // w8
  unsigned __int8 v5; // w9
  _BYTE v6[128]; // [xsp-C0h] [xbp-C0h] BYREF
  _BYTE v7[64]; // [xsp-40h] [xbp-40h] BYREF

  v4 = *(v2 + 4);
  *(v2 + 1452) = v4;
  if ( v4 + 1 < 3 )
  {
    *(v2 + 8) = v3 - 152;
    v1[162] = v7;
    *(v2 + 16) = v7;
    v1[163] = v6;
    *(v2 + 24) = v3 - 88;
    *(v2 + 32) = v3 - 88;
    *(v2 + 40) = *(v2 + 8);
    *(v2 + 48) = *(v2 + 16);
    *(v2 + 56) = v6;
    *(v2 + 64) = v6;
    v5 = *a1;
    *(v2 + 72) = a1 + 1;
    *(v2 + 80) = a1 + 1;
    v1[342] = (a1[1] | (v5 << 8)) << 8;
    *(v2 + 2868) = 3;
    JUMPOUT(0x8E77F0);
  }
  JUMPOUT(0x8E69F0);
}
// 8E7098: control flows out of bounds to 8E69F0
// 8E7780: control flows out of bounds to 8E77F0
// 8E7084: variable 'v2' is possibly undefined
// 8E7710: variable 'v3' is possibly undefined
// 8E7720: variable 'v1' is possibly undefined
