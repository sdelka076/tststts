//
// Group: ZSTD_reduceTable
// Total functions: 1
//

//----- (0000000000B10BC0) ----------------------------------------------------
void __fastcall _ZSTD_reduceTable(U32 *const table, const U32 size, const U32 reducerValue)
{
  signed int v3; // w8
  int v4; // w8
  int32x4_t v5; // q0
  U32 *v6; // x9
  int32x4_t v7; // q2
  uint32x4_t v8; // q2

  v3 = size + 15;
  if ( (size & 0x80000000) == 0 )
    v3 = size;
  if ( size >= 16 )
  {
    v4 = v3 >> 4;
    v5 = vdupq_n_s32(reducerValue);
    v6 = table + 8;
    do
    {
      --v4;
      v7 = vsubq_s32(vmaxq_u32(*(v6 - 1), v5), v5);
      *(v6 - 2) = vsubq_s32(vmaxq_u32(*(v6 - 2), v5), v5);
      *(v6 - 1) = v7;
      v8 = *(v6 + 1);
      *v6 = vsubq_s32(vmaxq_u32(*v6, v5), v5);
      *(v6 + 1) = vsubq_s32(vmaxq_u32(v8, v5), v5);
      v6 += 16;
    }
    while ( v4 );
  }
}
