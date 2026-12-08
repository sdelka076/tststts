//
// Group: bracketAddOpening
// Total functions: 1
//

//----- (000000000058EFC8) ----------------------------------------------------
void *__fastcall _bracketAddOpening(__int64 *a1, unsigned __int16 a2, int a3)
{
  __int64 v3; // x24
  __int64 *v6; // x9
  __int64 v7; // x8
  _WORD *v9; // x23
  __int64 v10; // x9
  __int64 v11; // x25
  __int64 v12; // x8
  size_t v13; // x22
  void *result; // x0
  __int64 *v15; // x1
  __int64 v16; // x9
  __int64 *v17; // x12
  int v18; // w10

  v3 = *(a1 + 125);
  v6 = &a1[2 * v3];
  v7 = *(v6 + 255);
  v9 = v6 + 255;
  if ( *(a1 + 124) <= v7 )
  {
    v11 = *a1;
    v12 = 3 * v7;
    v13 = 16 * v12;
    result = *(*a1 + 80);
    if ( result )
    {
      if ( *(v11 + 44) >= v13 )
      {
LABEL_9:
        v15 = a1[61];
        if ( v15 == a1 + 1 )
          __memcpy(result, v15, 0x1E0u);
        v10 = *(v11 + 80);
        a1[61] = v10;
        *(a1 + 124) = *(v11 + 44) / 0x18uLL;
        LODWORD(v7) = *v9;
        goto LABEL_12;
      }
      result = _uprv_realloc_58(result, v13);
      if ( !result )
        return result;
      *(v11 + 80) = result;
    }
    else
    {
      result = _uprv_malloc_58(16 * v12);
      *(v11 + 80) = result;
      if ( !result )
        return result;
    }
    *(v11 + 44) = v13;
    goto LABEL_9;
  }
  v10 = a1[61];
LABEL_12:
  v16 = v10 + 24LL * v7;
  v17 = &a1[2 * v3];
  *v16 = a3;
  *(v16 + 4) = a2;
  *(v16 + 16) = *(v17 + 129);
  v18 = *(v17 + 126);
  *(v16 + 12) = 0;
  *(v16 + 8) = v18;
  *v9 = v7 + 1;
  return &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
