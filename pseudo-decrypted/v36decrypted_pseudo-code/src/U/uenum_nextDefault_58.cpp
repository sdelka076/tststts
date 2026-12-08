//
// Group: uenum_nextDefault_58
// Total functions: 1
//

//----- (00000000002410E4) ----------------------------------------------------
_BYTE *__fastcall _uenum_nextDefault_58(__int64 a1, int *a2, int *a3)
{
  __int64 (*v3)(void); // x8
  __int64 v7; // x0
  unsigned __int16 *v8; // x21
  _BYTE *v9; // x0
  __int64 v10; // x23
  int v11; // w8
  _BYTE *v12; // x19
  int v13; // w8

  v3 = *(a1 + 32);
  if ( !v3 )
  {
    v12 = 0;
    v13 = 16;
LABEL_12:
    *a3 = v13;
    return v12;
  }
  v7 = v3();
  if ( !v7 )
    return 0;
  v8 = v7;
  v9 = *a1;
  v10 = *a2;
  if ( !*a1 )
  {
    v9 = _uprv_malloc_58(v10 + 13);
    *a1 = v9;
    if ( v9 )
      goto LABEL_6;
LABEL_11:
    v12 = 0;
    v13 = 7;
    goto LABEL_12;
  }
  if ( *v9 <= v10 )
  {
    v9 = _uprv_realloc_58(v9, v10 + 13);
    *a1 = v9;
    if ( v9 )
    {
LABEL_6:
      *v9 = v10 + 9;
      goto LABEL_7;
    }
    goto LABEL_11;
  }
LABEL_7:
  v11 = *a2;
  v12 = v9 + 4;
  _u_UCharsToChars_58(v8, v9 + 4, v11 + 1);
  return v12;
}
