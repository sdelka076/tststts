//
// Group: FSE_readNCount_bmi2
// Total functions: 2
//

//----- (00000000001821A0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_readNCount_bmi2(
        short *normalizedCounter,
        unsigned int *maxSVPtr,
        unsigned int *tableLogPtr,
        char *headerBuffer,
        size_t hbSize,
        int bmi2)
{
  return _FSE_readNCount_bmi2(normalizedCounter, maxSVPtr, tableLogPtr, headerBuffer, hbSize, bmi2);
}

//----- (0000000000B86878) ----------------------------------------------------
size_t __fastcall _FSE_readNCount_bmi2(
        short *normalizedCounter,
        unsigned int *maxSVPtr,
        unsigned int *tableLogPtr,
        char *headerBuffer,
        size_t hbSize,
        int bmi2)
{
  int v11; // w5
  size_t result; // x0
  unsigned int v14; // w25
  unsigned int v15; // w9
  int v16; // w8
  int v17; // w13
  unsigned int v18; // w15
  unsigned int v19; // w0
  int v20; // w9
  int v21; // w16
  char *v22; // x10
  char *v23; // x11
  signed int v24; // w8
  char *v25; // x14
  unsigned int v26; // w17
  int v27; // w2
  unsigned int v28; // w17
  int v29; // w16
  char *v30; // x15
  char *v31; // x17
  int v32; // w2
  int v33; // w15
  int v34; // w0
  int v35; // w15
  int v36; // w0
  int v37; // w0
  int v38; // w1
  _BOOL4 v39; // w1
  unsigned int v40; // w9
  char v41; // w13
  _QWORD v42[2]; // [xsp+0h] [xbp-50h] BYREF

  v42[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( hbSize > 7 )
  {
    v14 = *maxSVPtr + 1;
    __memset(normalizedCounter, 0, 2LL * v14);
    v15 = *headerBuffer;
    v16 = *headerBuffer & 0xF;
    if ( (v16 + 5) > 0xF )
      return -44;
    *tableLogPtr = v16 + 5;
    v17 = 32 << v16;
    v18 = 0;
    v19 = v15 >> 4;
    v20 = v16 + 6;
    v21 = 4;
    v22 = &headerBuffer[hbSize - 7];
    v23 = &headerBuffer[hbSize - 4];
    v24 = (32 << v16) | 1;
    v25 = headerBuffer;
LABEL_25:
    v28 = v18;
    while ( 1 )
    {
      v32 = 2 * v17 - 1;
      v33 = v19 & (v17 - 1);
      if ( v33 >= (v32 - v24) )
      {
        v35 = v19 & v32;
        if ( (v19 & v32) >= v17 )
          v36 = v32 - v24;
        else
          v36 = 0;
        v33 = v35 - v36;
        v34 = v20;
      }
      else
      {
        v34 = v20 - 1;
      }
      v29 = v34 + v21;
      v37 = v33 - 1;
      v38 = 1 - v33;
      if ( v33 <= 0 )
        v38 = v33 - 1;
      v24 += v38;
      v18 = v28 + 1;
      v39 = v37 == 0;
      normalizedCounter[v28] = v37;
      if ( v24 < v17 )
      {
        if ( v24 < 2 )
          break;
        v40 = __clz(v24);
        v41 = v40 ^ 0x1F;
        v20 = (v40 ^ 0x1F) + 1;
        v17 = 1 << v41;
      }
      if ( v18 >= v14 )
        break;
      v31 = &v25[v29 >> 3];
      if ( v25 > v22 && v31 > v23 )
      {
        v21 = (v29 - 8 * (v23 - v25)) & 0x1F;
        v31 = &headerBuffer[hbSize - 4];
      }
      else
      {
        v21 = v29 & 7;
      }
      v19 = *v31 >> v21;
      v25 = v31;
      if ( !v39 )
        goto LABEL_25;
      v26 = __clz(__rbit32((v19 | 0x80000000) ^ 0x7FFFFFFF));
      if ( v26 >= 0x18 )
      {
        do
        {
          v18 += 36;
          if ( v25 > v22 )
          {
            v21 = (v21 - 8 * (v22 - v25)) & 0x1F;
            v25 = &headerBuffer[hbSize - 4];
          }
          else
          {
            v25 += 3;
          }
          v19 = *v25 >> v21;
          v26 = __clz(__rbit32((v19 | 0x80000000) ^ 0x7FFFFFFF));
        }
        while ( v26 > 0x17 );
      }
      v27 = v26 & 0x1E;
      v28 = 3 * (v26 >> 1) + v18 + ((v19 >> (v26 & 0x1E)) & 3);
      v29 = v21 + v27 + 2;
      if ( v28 >= v14 )
        goto LABEL_42;
      v30 = &v25[v29 >> 3];
      if ( v25 > v22 && v30 > v23 )
      {
        v21 = (v29 - 8 * (v23 - v25)) & 0x1F;
        v30 = &headerBuffer[hbSize - 4];
      }
      else
      {
        v21 = v29 & 7;
      }
      v19 = *v30 >> v21;
      v25 = v30;
    }
    ++v28;
LABEL_42:
    if ( v24 != 1 )
      return -20;
    if ( v28 > v14 )
      return -48;
    if ( v29 <= 32 )
    {
      *maxSVPtr = v28 - 1;
      return &v25[(v29 + 7) >> 3] - headerBuffer;
    }
    else
    {
      return -20;
    }
  }
  else
  {
    v42[0] = 0;
    __memcpy(v42, headerBuffer, hbSize);
    result = _FSE_readNCount_bmi2(normalizedCounter, maxSVPtr, tableLogPtr, v42, 8u, v11);
    if ( result > hbSize && result < 0xFFFFFFFFFFFFFF89LL )
      return -20;
  }
  return result;
}
// B868E4: variable 'v11' is possibly undefined
