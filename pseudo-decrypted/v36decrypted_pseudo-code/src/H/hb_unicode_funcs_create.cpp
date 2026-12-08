//
// Group: hb_unicode_funcs_create
// Total functions: 1
//

//----- (0000000000585A4C) ----------------------------------------------------
_OWORD *__fastcall _hb_unicode_funcs_create(_BYTE *a1)
{
  _OWORD *result; // x0
  _BYTE *v3; // x8
  int v4; // w9
  __int128 v5; // q1
  __int128 v6; // q2
  __int128 v7; // q3
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q3

  result = __calloc(1u, 0x120u);
  v3 = &hb_unicode_funcs_nil;
  if ( !result )
    return &hb_unicode_funcs_nil;
  *result = 1;
  result[1] = 0u;
  result[2] = 0u;
  result[3] = 0u;
  result[4] = 0u;
  if ( a1 )
    v3 = a1;
  v4 = *v3;
  if ( *v3 != -1 )
  {
    v3[88] = 1;
    *v3 = v4 + 1;
  }
  *(result + 10) = v3;
  v5 = *(v3 + 9);
  v6 = *(v3 + 6);
  v7 = *(v3 + 7);
  result[8] = *(v3 + 8);
  result[9] = v5;
  result[6] = v6;
  result[7] = v7;
  v8 = *(v3 + 13);
  v9 = *(v3 + 10);
  v10 = *(v3 + 11);
  result[12] = *(v3 + 12);
  result[13] = v8;
  result[10] = v9;
  result[11] = v10;
  return result;
}
