//
// Group: udata_openSwapper_58
// Total functions: 1
//

//----- (000000000027026C) ----------------------------------------------------
char *__fastcall _udata_openSwapper_58(char a1, char a2, char a3, char a4, int *a5)
{
  char *result; // x0
  __int64 (__fastcall *v11)(unsigned int); // x8
  __int64 (__fastcall *v12)(unsigned int); // x10
  void *v13; // x12
  void *v14; // x9
  __int64 (__fastcall *v15)(int, char *, int, unsigned __int16 *, int); // x11
  void *v16; // x8
  void *v17; // x11
  void *v18; // x9
  void *v19; // x8

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( (a4 | a2) < 2u )
  {
    result = _uprv_malloc_58(0x60u);
    if ( result )
    {
      v11 = _uprv_readSwapUInt16;
      v12 = _uprv_readSwapUInt32;
      if ( !a1 )
      {
        v11 = _uprv_readDirectUInt16;
        v12 = _uprv_readDirectUInt32;
      }
      v13 = _uprv_writeSwapUInt16;
      v14 = _uprv_writeSwapUInt32;
      if ( !a3 )
      {
        v13 = _uprv_writeDirectUInt16;
        v14 = _uprv_writeDirectUInt32;
      }
      v15 = _uprv_compareInvAscii_58;
      if ( a4 )
        v15 = _uprv_compareInvEbcdic_58;
      *(result + 4) = 0u;
      *(result + 1) = v11;
      *(result + 20) = 0u;
      *(result + 36) = 0u;
      *(result + 4) = v13;
      *(result + 5) = v14;
      *(result + 2) = v12;
      *(result + 3) = v15;
      v16 = _uprv_swapArray32;
      if ( a1 == a3 )
        v17 = _uprv_copyArray16;
      else
        v17 = _uprv_swapArray16;
      if ( a1 == a3 )
      {
        v16 = _uprv_copyArray32;
        v18 = _uprv_copyArray64;
      }
      else
      {
        v18 = _uprv_swapArray64;
      }
      *result = a1;
      result[1] = a2;
      result[2] = a3;
      result[3] = a4;
      *(result + 52) = 0u;
      *(result + 68) = 0u;
      *(result + 5) = 0u;
      *(result + 6) = v17;
      *(result + 7) = v16;
      *(result + 8) = v18;
      if ( a2 )
      {
        if ( a4 == 1 )
          v19 = _uprv_copyEbcdic_58;
        else
          v19 = _uprv_asciiFromEbcdic_58;
      }
      else
      {
        v19 = _uprv_ebcdicFromAscii_58;
        if ( !a4 )
          v19 = _uprv_copyAscii_58;
      }
      *(result + 9) = v19;
    }
    else
    {
      *a5 = 7;
    }
  }
  else
  {
    *a5 = 1;
    return 0;
  }
  return result;
}
// 6EE9BC: using guessed type __int64 __fastcall _uprv_readDirectUInt16();
// 6F83AC: using guessed type __int64 __fastcall _uprv_readDirectUInt32();
