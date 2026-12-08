//
// Group: tt_cmap14_variants
// Total functions: 1
//

//----- (0000000000AA7508) ----------------------------------------------------
FT_UInt32 *__fastcall _tt_cmap14_variants(TT_CMap cmap, FT_Memory memory)
{
  FT_Face face; // x21
  FT_Long encoding; // x2
  FT_Byte *data; // x22
  FT_Encoding v6; // w23
  FT_CMap_ClassRec_ *clazz; // x4
  FT_UInt32 *result; // x0
  __int64 v9; // x8
  unsigned __int8 *v10; // x9
  __int64 v11; // x10
  FT_UInt32 *v12; // x11
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v14; // [xsp+8h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = cmap[1].cmap.charmap.face;
  encoding = cmap[1].cmap.charmap.encoding;
  data = cmap->data;
  p_error = 0;
  v6 = face + 1;
  if ( encoding < face + 1 )
  {
    clazz = cmap[1].cmap.clazz;
    cmap[1].data = memory;
    result = __ft_mem_realloc(memory, 4, encoding, v6, clazz, &p_error);
    cmap[1].cmap.clazz = result;
    if ( p_error )
      return 0;
    cmap[1].cmap.charmap.encoding = v6;
    if ( !face )
      goto LABEL_9;
LABEL_5:
    v9 = face;
    v10 = data + 10;
    v11 = face;
    v12 = result;
    do
    {
      --v11;
      *v12++ = (*v10 << 16) | (v10[1] << 8) | v10[2];
      v10 += 11;
    }
    while ( v11 );
    goto LABEL_10;
  }
  result = cmap[1].cmap.clazz;
  if ( face )
    goto LABEL_5;
LABEL_9:
  v9 = 0;
LABEL_10:
  result[v9] = 0;
  return result;
}
