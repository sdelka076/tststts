//
// Group: uloc_getParent_58
// Total functions: 1
//

//----- (0000000000761094) ----------------------------------------------------
__int64 __fastcall _uloc_getParent_58(char *a1, char *a2, int a3, int *a4)
{
  const char *default_58; // x22
  char *v9; // x0
  signed int v10; // w23
  int v11; // w0

  if ( *a4 > 0 )
    return 0;
  default_58 = a1;
  if ( !a1 )
    default_58 = _locale_get_default_58();
  v9 = __strrchr(default_58, 95);
  if ( v9 )
    v10 = v9 - default_58;
  else
    v10 = 0;
  if ( default_58 != a2 && v10 >= 1 )
  {
    v11 = _uprv_min_58(v10, a3);
    __memcpy(a2, default_58, v11);
  }
  return _u_terminateChars_58(a2, a3, v10, a4);
}
