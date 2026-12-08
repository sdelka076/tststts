//
// Group: setupAlphaTable
// Total functions: 1
//

//----- (0000000000663BE4) ----------------------------------------------------
int32x4_t setupAlphaTable()
{
  __int64 v0; // x8
  int *v1; // x9
  int v2; // w12
  int v3; // w13
  int v4; // w11
  int v5; // w14
  __int64 v6; // x8
  int32x4_t *v7; // x9
  int32x4_t *v8; // x11
  int32x4_t v9; // q1
  int32x4_t result; // q0

  if ( !alphaTableInitialized )
  {
    alphaTableInitialized = 1;
    v0 = 0;
    v1 = &unk_11FDAAC;
    do
    {
      v2 = alphaBase[v0 + 2];
      v3 = alphaBase[v0 + 3];
      v5 = alphaBase[v0];
      v4 = alphaBase[v0 + 1];
      v0 += 4;
      *(v1 - 7) = v3;
      *(v1 - 6) = v2;
      *(v1 - 5) = v4;
      *(v1 - 4) = v5;
      *(v1 - 3) = ~v3;
      *(v1 - 2) = ~v2;
      *(v1 - 1) = ~v4;
      *v1 = ~v5;
      v1 += 8;
    }
    while ( v0 != 64 );
    v6 = 0;
    v7 = &unk_11FD8A0;
    do
    {
      v8 = (&alphaTable + ((32 * (v6 & 0xF)) | 0x200));
      v9 = vdupq_n_s32(v6++ >> 4);
      v7[-1] = vmulq_s32(*v8, v9);
      result = vmulq_s32(v8[1], v9);
      *v7 = result;
      v7 += 2;
    }
    while ( v6 != 256 );
  }
  return result;
}
// 11E33E0: using guessed type _DWORD alphaBase[64];
// 11EE860: using guessed type int alphaTableInitialized;
