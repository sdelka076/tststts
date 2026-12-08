//
// Group: ulocimp_getLanguage_58
// Total functions: 1
//

//----- (00000000001B9068) ----------------------------------------------------
__int64 __fastcall _ulocimp_getLanguage_58(unsigned __int8 *a1, _BYTE *a2, int a3, _QWORD *a4)
{
  unsigned __int8 *v4; // x20
  __int64 v5; // x0
  int v6; // w21
  __int64 v8; // x24
  int v9; // w8
  __int64 i; // x23
  __int64 v11; // x0
  __int64 result; // x0
  const char *v13; // x1
  char **v14; // x24
  const char *v15; // t1
  const char *v16; // x1
  const char *v17; // t1
  _BYTE *v18; // x8
  int v19; // w9
  __int64 v20; // x19
  _BYTE *v21; // x9
  _QWORD *v22; // x10
  _BYTE *v23; // [xsp+8h] [xbp-68h]
  char v25[4]; // [xsp+1Ch] [xbp-54h] BYREF

  *v25 = 0;
  v4 = a1;
  v5 = *a1;
  v6 = a3;
  v8 = 0;
  if ( (v5 - 73) <= 0x2F && ((1LL << (v5 - 73)) & 0x800100008001LL) != 0 )
  {
    v9 = v4[1];
    if ( v9 == 95 || v9 == 45 )
    {
      if ( a3 >= 1 )
      {
        *a2 = _uprv_asciitolower_58(v5);
        a2[1] = 45;
      }
      v4 += 2;
      v8 = 2;
    }
    else
    {
      v8 = 0;
    }
  }
  v23 = a2;
  for ( i = 0; ; ++i )
  {
    v11 = v4[i];
    if ( (v11 - 45) <= 0x32 && ((1LL << (v11 - 45)) & 0x4000000080003LL) != 0 )
      break;
    if ( !v4[i] )
      break;
    if ( v8 + i < v6 )
      a2[v8 + i] = _uprv_asciitolower_58(v11);
    if ( (v8 + i) <= 2 )
      *((v25 | v8) + i) = _uprv_asciitolower_58(v4[i]);
  }
  result = v8 + i;
  if ( v8 + i != 3 )
  {
LABEL_34:
    v22 = a4;
    if ( !a4 )
      return result;
    goto LABEL_35;
  }
  v13 = "aar";
  v14 = off_D2B570;
  do
  {
    if ( !__strcmp(v25, v13) )
    {
      --v14;
      goto LABEL_27;
    }
    v15 = *v14++;
    v13 = v15;
  }
  while ( v15 );
  v16 = *v14;
  if ( !*v14 )
    goto LABEL_33;
  while ( __strcmp(v25, v16) )
  {
    v17 = v14[1];
    ++v14;
    v16 = v17;
    if ( !v17 )
      goto LABEL_33;
  }
LABEL_27:
  if ( (v14 - ZL11LANGUAGES_3) < 0 )
  {
LABEL_33:
    result = 3;
    goto LABEL_34;
  }
  v18 = *(ZL9LANGUAGES + ((v14 - ZL11LANGUAGES_3) << 45 >> 45));
  LOBYTE(v19) = *v18;
  if ( *v18 )
  {
    v20 = 0;
    while ( v6 > 0 )
    {
      v23[v20] = v19;
      v19 = v18[v20 + 1];
      --v6;
      ++v20;
      if ( !v19 )
      {
        v21 = &v18[v20];
        goto LABEL_38;
      }
    }
    result = v20 + __strlen(&v18[v20]);
    v22 = a4;
    if ( !a4 )
      return result;
LABEL_35:
    *v22 = &v4[i];
    return result;
  }
  v21 = *(ZL9LANGUAGES + ((v14 - ZL11LANGUAGES_3) << 45 >> 45));
LABEL_38:
  v22 = a4;
  result = v21 - v18;
  if ( a4 )
    goto LABEL_35;
  return result;
}
// D2B568: using guessed type char *ZL11LANGUAGES_3[593];
// D2B570: using guessed type char *off_D2B570[592];
// D55E10: using guessed type char *ZL9LANGUAGES[593];
