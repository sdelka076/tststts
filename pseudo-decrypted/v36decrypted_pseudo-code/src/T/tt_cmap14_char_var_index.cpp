//
// Group: tt_cmap14_char_var_index
// Total functions: 1
//

//----- (0000000000AA71A8) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap14_char_var_index(
        TT_CMap cmap,
        TT_CMap ucmap,
        FT_UInt32 charcode,
        FT_UInt32 variantSelector)
{
  FT_Byte *data; // x8
  unsigned int v5; // w9
  unsigned int v6; // w12
  unsigned int v7; // w15
  unsigned __int8 *v8; // x14
  unsigned __int64 v9; // x16
  __int64 v10; // x16
  unsigned __int64 v11; // x17
  unsigned int *v12; // x13
  char *v13; // x13
  unsigned int v14; // t1
  unsigned int v15; // w16
  unsigned int v16; // w15
  unsigned int v17; // w17
  char *v18; // x0
  unsigned __int64 v19; // x3
  unsigned __int64 v21; // x9
  unsigned int *v22; // x8
  unsigned int v23; // w10
  unsigned int v24; // w9
  char *v25; // x8
  unsigned int v26; // w11
  char *v27; // x12
  FT_UInt32 v28; // w13

  data = cmap->data;
  v5 = 0;
  v6 = bswap32(*(data + 6));
  while ( v5 < v6 )
  {
    while ( 1 )
    {
      v7 = (v5 + v6) >> 1;
      v8 = &data[11 * v7 + 13];
      v9 = (*(v8 - 3) << 16) | (*(v8 - 2) << 8) | *(v8 - 1);
      if ( v9 <= variantSelector )
        break;
      v6 = (v5 + v6) >> 1;
      if ( v5 >= v7 )
        return 0;
    }
    v5 = v7 + 1;
    if ( v9 >= variantSelector )
    {
      v10 = v8[3];
      v11 = (*v8 << 24) | (v8[1] << 16) | (v8[2] << 8);
      if ( v11 | v10 )
      {
        v12 = &data[v11 | v10];
        v14 = *v12;
        v13 = v12 + 7;
        v15 = 0;
        v16 = bswap32(v14);
LABEL_10:
        v17 = v16;
        while ( v15 < v17 )
        {
          v16 = v17;
          v17 = (v17 + v15) >> 1;
          v18 = &v13[4 * v17];
          v19 = (*(v18 - 3) << 16) | (*(v18 - 2) << 8) | *(v18 - 1);
          if ( v19 <= charcode )
          {
            v15 = v17 + 1;
            if ( v19 + *v18 >= charcode )
              return ucmap->cmap.clazz->char_index(ucmap, charcode);
            goto LABEL_10;
          }
        }
      }
      v21 = (v8[4] << 24) | (v8[5] << 16) | (v8[6] << 8) | v8[7];
      if ( v21 )
      {
        v22 = &data[v21];
        v23 = bswap32(*v22);
        if ( v23 )
        {
          v24 = 0;
          v25 = v22 + 7;
          while ( 1 )
          {
            v26 = (v23 + v24) >> 1;
            v27 = &v25[5 * v26];
            v28 = (*(v27 - 3) << 16) | (*(v27 - 2) << 8) | *(v27 - 1);
            if ( v28 <= charcode )
            {
              if ( v28 >= charcode )
                return v27[1] | (*v27 << 8);
              v24 = v26 + 1;
              v26 = v23;
            }
            v23 = v26;
            if ( v24 >= v26 )
              return 0;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}
