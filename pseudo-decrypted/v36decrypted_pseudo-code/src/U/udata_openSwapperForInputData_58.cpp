//
// Group: udata_openSwapperForInputData_58
// Total functions: 1
//

//----- (00000000006E5230) ----------------------------------------------------
char *__fastcall _udata_openSwapperForInputData_58(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        int *a5)
{
  char *result; // x0
  int v8; // w23
  int v9; // w22
  unsigned int v10; // w8
  __int64 v12; // x9
  int v13; // w8
  __int64 (__fastcall *v14)(unsigned int); // x8
  __int64 (__fastcall *v15)(unsigned int); // x10
  void *v16; // x12
  void *v17; // x9
  __int64 (__fastcall *v18)(int, char *, int, unsigned __int16 *, int); // x11
  void *v19; // x9
  void *v20; // x8
  void *v21; // x10
  void *v22; // x8

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1 || a2 < 0x18 || a4 >= 2u )
    goto LABEL_18;
  if ( *(a1 + 2) != 218 || *(a1 + 3) != 39 || *(a1 + 10) != 2 )
    goto LABEL_19;
  v8 = *(a1 + 8);
  v9 = *(a1 + 9);
  v10 = *a1;
  if ( *(a1 + 8) )
  {
    LOWORD(v10) = __rev16(v10);
    v12 = bswap32(a1[2]) >> 16;
    if ( v12 < 0x14 )
      goto LABEL_19;
  }
  else
  {
    v12 = a1[2];
    if ( v12 < 0x14 )
    {
LABEL_19:
      v13 = 16;
      goto LABEL_20;
    }
  }
  if ( v10 < 0x18u || v12 + 4 > v10 || v10 > a2 )
    goto LABEL_19;
  if ( (v9 | a4) >= 2u )
  {
LABEL_18:
    v13 = 1;
LABEL_20:
    result = 0;
LABEL_21:
    *a5 = v13;
    return result;
  }
  result = _uprv_malloc_58(0x60u);
  if ( !result )
  {
    v13 = 7;
    goto LABEL_21;
  }
  v14 = _uprv_readSwapUInt16;
  v15 = _uprv_readSwapUInt32;
  if ( !v8 )
  {
    v14 = _uprv_readDirectUInt16;
    v15 = _uprv_readDirectUInt32;
  }
  v16 = _uprv_writeSwapUInt16;
  v17 = _uprv_writeSwapUInt32;
  if ( !a3 )
  {
    v16 = _uprv_writeDirectUInt16;
    v17 = _uprv_writeDirectUInt32;
  }
  v18 = _uprv_compareInvAscii_58;
  *(result + 4) = 0u;
  if ( a4 )
    v18 = _uprv_compareInvEbcdic_58;
  *(result + 20) = 0u;
  *(result + 36) = 0u;
  *(result + 4) = v16;
  *(result + 5) = v17;
  *(result + 2) = v15;
  *(result + 3) = v18;
  v19 = _uprv_swapArray32;
  *(result + 1) = v14;
  if ( v8 == a3 )
    v19 = _uprv_copyArray32;
  v20 = _uprv_copyArray16;
  v21 = _uprv_copyArray64;
  if ( v8 != a3 )
  {
    v20 = _uprv_swapArray16;
    v21 = _uprv_swapArray64;
  }
  *result = v8;
  result[1] = v9;
  result[2] = a3;
  result[3] = a4;
  *(result + 52) = 0u;
  *(result + 68) = 0u;
  *(result + 5) = 0u;
  *(result + 6) = v20;
  *(result + 7) = v19;
  *(result + 8) = v21;
  if ( v9 )
  {
    if ( a4 == 1 )
      v22 = _uprv_copyEbcdic_58;
    else
      v22 = _uprv_asciiFromEbcdic_58;
  }
  else
  {
    v22 = _uprv_ebcdicFromAscii_58;
    if ( !a4 )
      v22 = _uprv_copyAscii_58;
  }
  *(result + 9) = v22;
  return result;
}
// 6EE9BC: using guessed type __int64 __fastcall _uprv_readDirectUInt16();
// 6F83AC: using guessed type __int64 __fastcall _uprv_readDirectUInt32();
