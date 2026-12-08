//
// Group: uprv_eastrncpy_58
// Total functions: 1
//

//----- (0000000000904B00) ----------------------------------------------------
_BYTE *__fastcall _uprv_eastrncpy_58(_BYTE *a1, char *a2, int a3)
{
  int v5; // w11
  char *v6; // x8
  _BYTE *v7; // x0
  int v8; // w11
  int v9; // t1

  if ( a3 == -1 )
  {
    a3 = __strlen(a2) + 1;
    if ( a3 < 1 )
      goto LABEL_11;
  }
  else if ( a3 < 1 )
  {
LABEL_11:
    v7 = a1;
    goto LABEL_12;
  }
  LOBYTE(v5) = *a2;
  if ( !*a2 )
    goto LABEL_11;
  v6 = a2 + 1;
  v7 = a1;
  do
  {
    v8 = ebcdicFromAscii[v5];
    --a3;
    if ( !v8 )
      LOBYTE(v8) = 111;
    *v7++ = v8;
    v9 = *v6++;
    v5 = v9;
  }
  while ( a3 >= 1 && v5 );
LABEL_12:
  if ( a3 >= 1 )
    __memset(v7, 0, a3);
  return a1;
}
// DC14D6: using guessed type unsigned __int8 ebcdicFromAscii[256];
