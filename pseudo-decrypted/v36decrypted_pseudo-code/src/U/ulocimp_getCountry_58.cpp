//
// Group: ulocimp_getCountry_58
// Total functions: 1
//

//----- (00000000001BBD40) ----------------------------------------------------
__int64 __fastcall _ulocimp_getCountry_58(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned __int64 v8; // x23
  __int64 v9; // x0
  const char *v10; // x1
  char **v11; // x23
  const char *v12; // t1
  const char *v13; // x1
  const char *v14; // t1
  _BYTE *v15; // x8
  int v16; // w9
  __int64 v17; // x24
  char v19[4]; // [xsp+Ch] [xbp-44h] BYREF

  v8 = 0;
  *v19 = 0;
  while ( 1 )
  {
    v9 = *(a1 + v8);
    if ( (v9 - 45) <= 0x32 && ((1LL << (v9 - 45)) & 0x4000000080003LL) != 0 )
      break;
    if ( !*(a1 + v8) )
      break;
    if ( v8 <= 2 )
      v19[v8] = _uprv_toupper_58(v9);
    ++v8;
  }
  if ( (v8 | 1) != 3 )
  {
    LODWORD(v8) = 0;
    if ( !a4 )
      return v8;
    goto LABEL_37;
  }
  if ( !v8 )
    goto LABEL_36;
  if ( v8 != 3 )
  {
LABEL_29:
    v17 = 0;
    if ( a3 > 0LL )
      goto LABEL_32;
    while ( v8 != ++v17 )
    {
      if ( v17 < a3 )
LABEL_32:
        *(a2 + v17) = _uprv_toupper_58(*(a1 + v17));
    }
LABEL_36:
    a1 += v8;
    if ( !a4 )
      return v8;
LABEL_37:
    *a4 = a1;
    return v8;
  }
  v10 = "AND";
  v11 = off_D4CEA0;
  do
  {
    if ( !__strcmp(v19, v10) )
    {
      --v11;
      goto LABEL_21;
    }
    v12 = *v11++;
    v10 = v12;
  }
  while ( v12 );
  v13 = *v11;
  if ( !*v11 )
    goto LABEL_28;
  while ( __strcmp(v19, v13) )
  {
    v14 = v11[1];
    ++v11;
    v13 = v14;
    if ( !v14 )
      goto LABEL_28;
  }
LABEL_21:
  if ( (v11 - ZL11COUNTRIES_3) < 0 )
  {
LABEL_28:
    LODWORD(v8) = 3;
    goto LABEL_29;
  }
  v15 = *(ZL9COUNTRIES + ((v11 - ZL11COUNTRIES_3) << 45 >> 45));
  LOBYTE(v16) = *v15;
  if ( !*v15 )
  {
    LODWORD(v8) = 0;
    if ( !a4 )
      return v8;
    goto LABEL_37;
  }
  v8 = 0;
  do
  {
    if ( a3 <= 0 )
    {
      LODWORD(v8) = v8 + __strlen(&v15[v8]);
      goto LABEL_36;
    }
    *(a2 + v8) = v16;
    v16 = v15[v8 + 1];
    --a3;
    ++v8;
  }
  while ( v16 );
  a1 += v8;
  if ( a4 )
    goto LABEL_37;
  return v8;
}
// D3CB78: using guessed type char *ZL9COUNTRIES[249];
// D4CE98: using guessed type char *ZL11COUNTRIES_3[249];
// D4CEA0: using guessed type char *off_D4CEA0[248];
