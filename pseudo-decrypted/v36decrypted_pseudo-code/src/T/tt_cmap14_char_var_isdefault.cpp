//
// Group: tt_cmap14_char_var_isdefault
// Total functions: 1
//

//----- (0000000000AA7358) ----------------------------------------------------
FT_Int __fastcall _tt_cmap14_char_var_isdefault(TT_CMap cmap, FT_UInt32 charcode, FT_UInt32 variantSelector)
{
  FT_Byte *data; // x8
  unsigned int v4; // w9
  unsigned int v5; // w12
  unsigned int v6; // w15
  unsigned __int8 *v7; // x14
  unsigned __int64 v8; // x16
  __int64 v9; // x16
  __int64 v10; // x12
  unsigned __int8 v11; // w11
  unsigned __int8 v12; // w10
  __int64 v13; // x9
  unsigned __int64 v14; // x17
  unsigned int *v15; // x13
  char *v16; // x13
  unsigned int v17; // t1
  unsigned int v18; // w14
  unsigned int v19; // w16
  unsigned int v20; // w17
  char *v21; // x0
  unsigned __int64 v22; // x2
  bool v23; // cf
  FT_Int result; // w0
  unsigned __int64 v25; // x9
  unsigned int *v26; // x8
  unsigned int v27; // w9
  unsigned int v28; // w10
  char *v29; // x8
  unsigned int v30; // w11
  char *v31; // x12
  FT_UInt32 v32; // w13

  data = cmap->data;
  v4 = 0;
  v5 = bswap32(*(data + 6));
  do
  {
    if ( v4 >= v5 )
      return -1;
    while ( 1 )
    {
      v6 = (v4 + v5) >> 1;
      v7 = &data[11 * v6 + 13];
      v8 = (*(v7 - 3) << 16) | (*(v7 - 2) << 8) | *(v7 - 1);
      if ( v8 <= variantSelector )
        break;
      v5 = (v4 + v5) >> 1;
      if ( v4 >= v6 )
        return -1;
    }
    v4 = v6 + 1;
  }
  while ( v8 < variantSelector );
  v9 = v7[3];
  v10 = v7[4];
  v11 = v7[5];
  v12 = v7[6];
  v13 = v7[7];
  v14 = (*v7 << 24) | (v7[1] << 16) | (v7[2] << 8);
  if ( v14 | v9 )
  {
    v15 = &data[v14 | v9];
    v17 = *v15;
    v16 = v15 + 7;
    v18 = 0;
    v19 = bswap32(v17);
LABEL_10:
    v20 = v19;
    while ( v18 < v20 )
    {
      v19 = v20;
      v20 = (v20 + v18) >> 1;
      v21 = &v16[4 * v20];
      v22 = (*(v21 - 3) << 16) | (*(v21 - 2) << 8) | *(v21 - 1);
      if ( v22 <= charcode )
      {
        v18 = v20 + 1;
        v23 = v22 + *v21 >= charcode;
        result = 1;
        if ( v23 )
          return result;
        goto LABEL_10;
      }
    }
  }
  v25 = (v10 << 24) | (v11 << 16) | (v12 << 8) | v13;
  if ( !v25 )
    return -1;
  v26 = &data[v25];
  v27 = bswap32(*v26);
  if ( !v27 )
    return -1;
  v28 = 0;
  v29 = v26 + 7;
  while ( 1 )
  {
    v30 = (v27 + v28) >> 1;
    v31 = &v29[5 * v30];
    v32 = (*(v31 - 3) << 16) | (*(v31 - 2) << 8) | *(v31 - 1);
    if ( v32 <= charcode )
      break;
LABEL_19:
    v27 = v30;
    if ( v28 >= v30 )
      return -1;
  }
  if ( v32 < charcode )
  {
    v28 = v30 + 1;
    v30 = v27;
    goto LABEL_19;
  }
  if ( v31[1] | (*v31 << 8) )
    return 0;
  return -1;
}
