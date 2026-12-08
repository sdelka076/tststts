//
// Group: hb_feature_to_string
// Total functions: 1
//

//----- (00000000002D72E8) ----------------------------------------------------
unsigned int *__fastcall _hb_feature_to_string(unsigned int *result, void *a2, int a3)
{
  _DWORD *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x3
  __int64 v8; // x22
  __int64 v9; // x10
  int v10; // w23
  unsigned int v12; // w8
  int v13; // w0
  int v14; // w4
  int v15; // w9
  int v16; // w22
  int v17; // w0
  __int64 v18; // x21
  int v19; // w0
  size_t v20; // x20
  _BYTE v21[128]; // [xsp+0h] [xbp-B0h] BYREF

  if ( !a3 )
    return result;
  v5 = result;
  if ( result[1] )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v21[0] = 45;
  }
  _hb_tag_to_string(*result, (v21 | v6));
  v8 = v6 | 4;
  v9 = 0;
  do
  {
    v10 = v9;
    if ( -v8 == v9 )
      break;
  }
  while ( v21[(v8 - 1 + v9--)] == 32 );
  v12 = v8 + v10;
  if ( v5[2] )
  {
    v21[v12] = 91;
    v13 = snprintf(&v21[(v8 + v10 + 1)], -1, (127 - (v8 + v10)), v7);
    v14 = v5[3];
    v15 = (v13 & ~(v13 >> 31)) + v8 + v10 + 1;
    if ( v14 == v5[2] + 1 )
      goto LABEL_16;
    goto LABEL_13;
  }
  v14 = v5[3];
  if ( v14 != -1 )
  {
    v15 = v8 + v10 + 1;
    v21[v12] = 91;
    if ( v14 == 1 )
    {
LABEL_16:
      v12 = v15 + 1;
      v21[v15] = 93;
      goto LABEL_17;
    }
LABEL_13:
    v16 = v15 + 1;
    v21[v15] = 58;
    if ( v14 == -1 )
    {
      ++v15;
    }
    else
    {
      v17 = snprintf(&v21[v16], -1, (127 - v15), v7);
      v15 = (v17 & ~(v17 >> 31)) + v16;
    }
    goto LABEL_16;
  }
LABEL_17:
  if ( v5[1] >= 2u )
  {
    v18 = v12 + 1;
    v21[v12] = 61;
    v19 = snprintf(&v21[v18], -1, 127 - v12, v7);
    v12 = (v19 & ~(v19 >> 31)) + v18;
  }
  if ( v12 >= a3 - 1 )
    v20 = (a3 - 1);
  else
    v20 = v12;
  result = __memcpy(a2, v21, v20);
  *(a2 + v20) = 0;
  return result;
}
// 2D73A0: variable 'v7' is possibly undefined
