//
// Group: uenum_unextDefault_58
// Total functions: 1
//

//----- (0000000000261610) ----------------------------------------------------
_DWORD *__fastcall _uenum_unextDefault_58(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 (*v5)(void); // x8
  __int64 v7; // x0
  unsigned __int64 v8; // x21
  int *v9; // x0
  int v10; // w24
  int v11; // w8
  _DWORD *v12; // x22
  int v14; // [xsp+4h] [xbp-3Ch]
  __int64 v15; // [xsp+8h] [xbp-38h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14 = 0;
  v5 = *(a1 + 40);
  if ( v5 )
  {
    v7 = v5();
    if ( !v7 )
    {
      v12 = 0;
      if ( !a2 )
        return v12;
      goto LABEL_9;
    }
    v8 = v7;
    v9 = *a1;
    v10 = 2 * v14;
    v11 = 2 * v14 + 2;
    if ( *a1 )
    {
      if ( *v9 >= v11 )
        goto LABEL_15;
      v9 = _uprv_realloc_58(v9, v11 + 12LL);
      *a1 = v9;
      if ( !v9 )
        goto LABEL_6;
    }
    else
    {
      v9 = _uprv_malloc_58(v11 + 12LL);
      *a1 = v9;
      if ( !v9 )
      {
LABEL_6:
        v12 = 0;
        *a3 = 7;
        if ( !a2 )
          return v12;
        goto LABEL_9;
      }
    }
    *v9 = v10 + 10;
LABEL_15:
    v12 = v9 + 1;
    _u_charsToUChars_58(v8, (v9 + 1), v14 + 1);
    if ( !a2 )
      return v12;
    goto LABEL_9;
  }
  v12 = 0;
  *a3 = 16;
  if ( a2 )
LABEL_9:
    *a2 = v14;
  return v12;
}
