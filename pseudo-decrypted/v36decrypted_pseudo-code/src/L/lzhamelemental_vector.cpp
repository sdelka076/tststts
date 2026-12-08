//
// Group: lzhamelemental_vector
// Total functions: 1
//

//----- (000000000088A568) ----------------------------------------------------
__int64 __fastcall lzham::elemental_vector::increase_capacity(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall *a5)(__int64, _QWORD, _QWORD),
        void *a6)
{
  unsigned __int64 v6; // x24
  uint8x8_t v7; // d0
  char v8; // w22
  unsigned __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x25
  unsigned __int64 v14; // x20
  __int64 v15; // x23
  __int64 v16; // x21
  char v18[256]; // [xsp+8h] [xbp-248h] BYREF
  char v19[256]; // [xsp+108h] [xbp-148h] BYREF
  unsigned __int64 v20; // [xsp+208h] [xbp-48h] BYREF

  if ( *(a1 + 12) < a2 )
  {
    v6 = a2;
    v7.n64_u64[0] = vcnt_s8(a2).n64_u64[0];
    v7.n64_u16[0] = vaddlv_u8(v7);
    v8 = a6;
    if ( v7.n64_u32[0] != 1 && (a3 & 1) != 0 )
    {
      v11 = (a2 - 1LL) | ((a2 - 1) >> 32) | (((a2 - 1LL) | ((a2 - 1) >> 32)) >> 16);
      v12 = v11 | (v11 >> 8) | ((v11 | (v11 >> 8)) >> 4);
      v6 = (((v12 | (v12 >> 2)) >> 1) | v12 | (v12 >> 2)) + 1;
    }
    v13 = a4;
    v14 = v6 * a4;
    if ( a5 )
    {
      v15 = lzham::lzham_malloc(v6 * a4, &v20, a3, a4, a5, a6);
      if ( v15 )
      {
LABEL_9:
        a5(v15, *a1, *(a1 + 8));
        if ( *a1 )
          lzham::lzham_free(*a1);
        *a1 = v15;
        goto LABEL_17;
      }
      if ( (v8 & 1) == 0 )
      {
        sprintf_s(v18, 0x100u, "vector: lzham_malloc() failed allocating %u bytes", v14);
        goto LABEL_9;
      }
      return 0;
    }
    v16 = lzham::lzham_realloc(*a1, v14, &v20, 1, 0, a6);
    if ( !v16 )
    {
      if ( (v8 & 1) != 0 )
        return 0;
      sprintf_s(v19, 0x100u, "vector: lzham_realloc() failed allocating %u bytes", v14);
    }
    *a1 = v16;
LABEL_17:
    if ( v20 > v14 )
      v6 = v20 / v13;
    *(a1 + 12) = v6;
  }
  return 1;
}
