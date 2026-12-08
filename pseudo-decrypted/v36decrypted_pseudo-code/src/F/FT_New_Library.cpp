//
// Group: FT_New_Library
// Total functions: 2
//

//----- (000000000017F5B0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_New_Library(FT_Memory memory, FT_Library *alibrary)
{
  return _FT_New_Library(memory, alibrary);
}

//----- (0000000000A87B70) ----------------------------------------------------
FT_Error __fastcall _FT_New_Library(FT_Memory memory, FT_Library *alibrary)
{
  FT_Error result; // w0
  _OWORD *v5; // x0
  _OWORD *v6; // x8

  result = 6;
  if ( memory && alibrary )
  {
    v5 = memory->alloc(memory, 368);
    if ( v5 )
    {
      v6 = v5;
      *v5 = 0u;
      v5[1] = 0u;
      v5[21] = 0u;
      v5[22] = 0u;
      v5[19] = 0u;
      v5[20] = 0u;
      v5[17] = 0u;
      v5[18] = 0u;
      v5[15] = 0u;
      v5[16] = 0u;
      v5[13] = 0u;
      v5[14] = 0u;
      v5[11] = 0u;
      v5[12] = 0u;
      v5[9] = 0u;
      v5[10] = 0u;
      v5[7] = 0u;
      v5[8] = 0u;
      v5[5] = 0u;
      v5[6] = 0u;
      v5[3] = 0u;
      v5[4] = 0u;
      v5[2] = 0u;
      *v6 = memory;
      *(v6 + 4) = 1;
      *(v6 + 90) = 1;
      *(v6 + 39) = 0;
      *(v6 + 40) = 0;
      *(v6 + 1) = 0x700000002LL;
      *alibrary = v6;
      return 0;
    }
    else
    {
      return 64;
    }
  }
  return result;
}
