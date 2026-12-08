//
// Group: uprv_aestrncpy_58
// Total functions: 1
//

//----- (000000000069AA70) ----------------------------------------------------
_BYTE *__fastcall _uprv_aestrncpy_58(_BYTE *a1, char *a2, int a3)
{
  int v5; // w10
  char *v6; // x8
  _BYTE *v7; // x0
  int v8; // t1

  if ( a3 == -1 )
  {
    a3 = __strlen(a2) + 1;
    if ( a3 < 1 )
      goto LABEL_9;
  }
  else if ( a3 < 1 )
  {
    goto LABEL_9;
  }
  LOBYTE(v5) = *a2;
  if ( *a2 )
  {
    v6 = a2 + 1;
    v7 = a1;
    do
    {
      --a3;
      *v7++ = asciiFromEbcdic[v5];
      v8 = *v6++;
      v5 = v8;
    }
    while ( a3 >= 1 && v5 );
    goto LABEL_10;
  }
LABEL_9:
  v7 = a1;
LABEL_10:
  if ( a3 >= 1 )
    __memset(v7, 0, a3);
  return a1;
}
// DDB229: using guessed type _BYTE asciiFromEbcdic[256];
