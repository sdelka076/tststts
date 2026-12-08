//
// Group: HIST_count_parallel_wksp
// Total functions: 1
//

//----- (0000000000B8AFC4) ----------------------------------------------------
size_t __fastcall _HIST_count_parallel_wksp(
        unsigned int *count,
        unsigned int *maxSymbolValuePtr,
        const void *source,
        size_t sourceSize,
        HIST_checkInput_e check,
        U32 *const workSpace)
{
  __int64 v8; // x8
  size_t v9; // x21
  unsigned int *v10; // x24
  char *v11; // x26
  unsigned int v15; // w12
  U32 *v16; // x8
  U32 *v17; // x9
  U32 *v18; // x10
  unsigned __int64 v19; // x11
  unsigned __int64 v20; // x15
  unsigned __int64 v21; // x13
  unsigned __int64 v22; // x15
  unsigned int v23; // t1
  int v24; // t1
  __int64 v25; // x8
  uint32x4_t v26; // q0
  uint32x4_t v27; // q1
  U32 *v28; // x9
  int32x4_t v29; // q4
  int32x4_t v30; // q5
  int32x4_t v31; // q2
  int32x4_t v32; // q3
  uint32x4_t v33; // q2
  uint32x4_t v34; // q3
  unsigned int v35; // w24
  unsigned int v36; // w8

  v8 = *maxSymbolValuePtr + 1;
  v9 = 4 * v8;
  if ( sourceSize )
  {
    v10 = source;
    v11 = source + sourceSize;
    __memset(workSpace, 0, 0x1000u);
    if ( (sourceSize - 15) >= 5 )
    {
      v15 = *v10;
      v16 = workSpace + 256;
      v17 = workSpace + 512;
      v18 = workSpace + 768;
      v19 = v10 + sourceSize - 15;
      do
      {
        v20 = v10[1];
        ++workSpace[v15];
        ++v16[BYTE1(v15)];
        ++v17[BYTE2(v15)];
        ++v18[HIBYTE(v15)];
        v21 = v10[2];
        ++workSpace[v20];
        ++v16[BYTE1(v20)];
        ++v17[BYTE2(v20)];
        ++*(v18 + ((v20 >> 22) & 0x3FC));
        v22 = v10[3];
        ++workSpace[v21];
        ++v16[BYTE1(v21)];
        ++v17[BYTE2(v21)];
        ++*(v18 + ((v21 >> 22) & 0x3FC));
        v23 = v10[4];
        v10 += 4;
        v15 = v23;
        ++workSpace[v22];
        ++v16[BYTE1(v22)];
        ++v17[BYTE2(v22)];
        ++*(v18 + ((v22 >> 22) & 0x3FC));
      }
      while ( (v10 + 1) < v19 );
    }
    if ( v10 < v11 )
    {
      do
      {
        v24 = *v10;
        v10 = (v10 + 1);
        ++workSpace[v24];
      }
      while ( v11 != v10 );
    }
    v25 = 0;
    v26 = 0u;
    v27 = 0u;
    do
    {
      v28 = &workSpace[v25];
      v29 = *&workSpace[v25];
      v30 = *&workSpace[v25 + 4];
      v31 = vaddq_s32(vaddq_s32(*&workSpace[v25 + 512], *&workSpace[v25 + 256]), *&workSpace[v25 + 768]);
      v32 = vaddq_s32(vaddq_s32(*&workSpace[v25 + 516], *&workSpace[v25 + 260]), *&workSpace[v25 + 772]);
      v25 += 8;
      v33 = vaddq_s32(v31, v29);
      v34 = vaddq_s32(v32, v30);
      v26 = vmaxq_u32(v33, v26);
      v27 = vmaxq_u32(v34, v27);
      *v28 = v33;
      *(v28 + 1) = v34;
    }
    while ( v25 != 256 );
    v35 = vmaxvq_u32(vmaxq_u32(v26, v27));
    v36 = 256;
    do
      --v36;
    while ( !workSpace[v36] );
    if ( check && v36 > *maxSymbolValuePtr )
    {
      return -48;
    }
    else
    {
      *maxSymbolValuePtr = v36;
      __memmove(count, workSpace, v9);
      return v35;
    }
  }
  else
  {
    __memset(count, 0, 4 * v8);
    *maxSymbolValuePtr = 0;
    return 0;
  }
}
