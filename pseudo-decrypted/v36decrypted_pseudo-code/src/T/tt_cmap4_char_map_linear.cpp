//
// Group: tt_cmap4_char_map_linear
// Total functions: 1
//

//----- (0000000000AA85A8) ----------------------------------------------------
FT_UInt __fastcall _tt_cmap4_char_map_linear(TT_CMap cmap, FT_UInt32 *pcharcode, FT_Bool next)
{
  FT_Byte *data; // x13
  unsigned __int64 v4; // x8
  FT_UInt32 v5; // w11
  unsigned int v6; // w9
  FT_UInt result; // w0
  FT_Face face; // x10
  FT_Byte *v9; // x16
  unsigned __int8 *v10; // x13
  unsigned __int8 *v11; // x4
  unsigned __int8 *v12; // x17
  unsigned __int8 *v13; // x0
  unsigned int v14; // w5
  unsigned int v15; // w6
  unsigned __int8 *v16; // x7
  unsigned __int8 *v17; // x19
  unsigned __int64 v18; // x0
  int v19; // w22
  unsigned __int8 *v20; // x0
  unsigned int v21; // w22
  int v22; // w23
  int v23; // w0

  data = cmap->data;
  v4 = data[7] & 0xFE | (data[6] << 8);
  if ( !v4 )
    return 0;
  v5 = next ? *pcharcode + 1 : *pcharcode;
  v6 = HIWORD(v5);
  if ( HIWORD(v5) )
    return 0;
  face = cmap->cmap.charmap.face;
  v9 = &data[v4];
  v10 = data + 14;
  v11 = v9 + 16;
  v12 = cmap->cmap.charmap.face[3].available_sizes + *&cmap->cmap.charmap.face[3].num_fixed_sizes;
LABEL_8:
  v13 = v11;
  v14 = v11[1] | (*v11 << 8);
  if ( !next && v5 < v14 )
  {
LABEL_41:
    result = 0;
    if ( next )
      goto LABEL_44;
    return result;
  }
  if ( v5 < v14 )
    v5 = v11[1] | (*v11 << 8);
  v15 = v10[1] | (*v10 << 8);
  v11 += 2;
  v16 = &v13[v4];
  v17 = &v13[v4 + v4];
  v10 += 2;
  do
  {
    if ( v5 > v15 )
    {
LABEL_40:
      if ( ++v6 < v4 >> 1 )
        goto LABEL_8;
      goto LABEL_41;
    }
    v18 = v17[1] | (*v17 << 8);
    if ( v15 == 0xFFFF && v6 >= (v4 >> 1) - 1 && v14 == 0xFFFF && v18 != 0 && &v17[v18 + 2] > v12 )
    {
      v19 = 1;
LABEL_26:
      v22 = v19 + v5;
      result = (v19 + v5);
      if ( !next )
        goto LABEL_43;
      if ( result < LODWORD(face->num_glyphs) )
        goto LABEL_28;
      v23 = v19 + v15;
      if ( (v22 & 0x80000000) == 0 || v23 < 0 )
      {
        if ( v22 >= 0x10000 || v23 < 0x10000 )
          goto LABEL_40;
        result = 0;
        v21 = 0x10000 - v19;
        if ( !next )
          goto LABEL_46;
      }
      else
      {
        result = 0;
        v21 = -v19;
        if ( !next )
          goto LABEL_46;
      }
      goto LABEL_29;
    }
    v19 = (*v16 << 8) | v16[1];
    if ( !v18 )
      goto LABEL_26;
    if ( v18 == 0xFFFF )
      goto LABEL_40;
    v20 = &v17[2 * (v5 - v14) + v18];
    if ( next )
    {
      if ( v20 > v12 )
        goto LABEL_40;
    }
    result = v20[1] | (*v20 << 8);
    if ( !result )
    {
LABEL_28:
      v21 = v5;
      if ( !next )
        goto LABEL_46;
      goto LABEL_29;
    }
    result = (result + _byteswap_ushort(*v16));
    v21 = v5;
    if ( result >= LODWORD(face->num_glyphs) )
      result = 0;
    if ( !next )
    {
LABEL_46:
      v5 = v21;
      if ( next )
        goto LABEL_44;
      return result;
    }
LABEL_29:
    if ( result )
      goto LABEL_46;
    v5 = v21 + 1;
  }
  while ( v21 <= 0xFFFE );
  result = 0;
  v5 = v21;
LABEL_43:
  if ( !next )
    return result;
LABEL_44:
  *pcharcode = v5;
  return result;
}
