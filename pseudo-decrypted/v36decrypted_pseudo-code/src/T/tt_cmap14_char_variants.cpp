//
// Group: tt_cmap14_char_variants
// Total functions: 1
//

//----- (0000000000AA7600) ----------------------------------------------------
FT_UInt32 *__fastcall _tt_cmap14_char_variants(TT_CMap cmap, FT_Memory memory, FT_UInt32 charCode)
{
  int face; // w22
  FT_Long encoding; // x2
  FT_Byte *data; // x23
  FT_Encoding v8; // w24
  FT_CMap_ClassRec_ *v9; // x4
  FT_UInt32 *result; // x0
  FT_CMap_ClassRec_ *clazz; // x8
  unsigned __int8 *v12; // x10
  int v13; // w13
  unsigned __int8 v14; // w11
  int v15; // w12
  __int64 v16; // x17
  unsigned __int8 v17; // w16
  unsigned __int8 v18; // w15
  __int64 v19; // x14
  unsigned __int64 v20; // x1
  unsigned int v21; // w3
  unsigned int *v22; // x1
  char *v23; // x1
  unsigned int v24; // t1
  unsigned int v25; // w2
  unsigned int v26; // w4
  char *v27; // x5
  unsigned __int64 v28; // x6
  unsigned __int64 v29; // x14
  unsigned int *v30; // x14
  unsigned int v31; // w16
  unsigned int v32; // w15
  char *v33; // x14
  unsigned int v34; // w17
  char *v35; // x1
  FT_UInt32 v36; // w2
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v38; // [xsp+8h] [xbp-38h]

  v38 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = cmap[1].cmap.charmap.face;
  encoding = cmap[1].cmap.charmap.encoding;
  data = cmap->data;
  p_error = 0;
  v8 = face + 1;
  if ( encoding >= face + 1 )
  {
    result = cmap[1].cmap.clazz;
    clazz = cmap[1].cmap.clazz;
    if ( face )
    {
LABEL_7:
      v12 = data + 10;
      clazz = result;
      do
      {
        v13 = *v12;
        v14 = v12[1];
        v15 = v12[2];
        v16 = v12[7];
        v17 = v12[8];
        v18 = v12[9];
        v19 = v12[10];
        v20 = (v12[3] << 24) | (v12[4] << 16) | (v12[5] << 8) | v12[6];
        v12 += 11;
        if ( v20 )
        {
          v21 = 0;
          v22 = &cmap->data[v20];
          v24 = *v22;
          v23 = v22 + 7;
          v25 = bswap32(v24);
LABEL_12:
          v26 = v25;
          while ( v21 < v26 )
          {
            v25 = v26;
            v26 = (v26 + v21) >> 1;
            v27 = &v23[4 * v26];
            v28 = (*(v27 - 3) << 16) | (*(v27 - 2) << 8) | *(v27 - 1);
            if ( v28 <= charCode )
            {
              v21 = v26 + 1;
              if ( v28 + *v27 >= charCode )
                goto LABEL_8;
              goto LABEL_12;
            }
          }
        }
        v29 = (v16 << 24) | (v17 << 16) | (v18 << 8) | v19;
        if ( v29 )
        {
          v30 = &cmap->data[v29];
          v31 = bswap32(*v30);
          if ( v31 )
          {
            v32 = 0;
            v33 = v30 + 7;
            do
            {
              v34 = (v31 + v32) >> 1;
              v35 = &v33[5 * v34];
              v36 = (*(v35 - 3) << 16) | (*(v35 - 2) << 8) | *(v35 - 1);
              if ( v36 <= charCode )
              {
                if ( v36 >= charCode )
                {
                  if ( !(v35[1] | (*v35 << 8)) )
                    break;
LABEL_8:
                  LODWORD(clazz->size) = (v13 << 16) | (v14 << 8) | v15;
                  clazz = (clazz + 4);
                  break;
                }
                v32 = v34 + 1;
                v34 = v31;
              }
              v31 = v34;
            }
            while ( v32 < v34 );
          }
        }
        --face;
      }
      while ( face );
    }
  }
  else
  {
    v9 = cmap[1].cmap.clazz;
    cmap[1].data = memory;
    result = __ft_mem_realloc(memory, 4, encoding, v8, v9, &p_error);
    cmap[1].cmap.clazz = result;
    if ( p_error )
      return 0;
    cmap[1].cmap.charmap.encoding = v8;
    clazz = result;
    if ( face )
      goto LABEL_7;
  }
  LODWORD(clazz->size) = 0;
  return result;
}
