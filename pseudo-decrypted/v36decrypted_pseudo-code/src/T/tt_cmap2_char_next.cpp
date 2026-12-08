//
// Group: tt_cmap2_char_next
// Total functions: 1
//

//----- (0000000000AA5998) ----------------------------------------------------
FT_UInt32 __fastcall _tt_cmap2_char_next(TT_CMap cmap, FT_UInt32 *pcharcode)
{
  FT_UInt32 v2; // w8
  FT_Byte *data; // x10
  FT_Byte *v4; // x9
  FT_Byte *v5; // x10
  FT_UInt32 v6; // w11
  FT_Byte *v7; // x11
  FT_Byte v8; // w12
  int v9; // w13
  FT_Byte *v10; // x11
  unsigned __int64 v11; // x11
  unsigned __int64 v12; // x14
  unsigned int v13; // w15
  int v14; // w16
  unsigned int v15; // w13
  unsigned int v16; // w15
  unsigned __int8 *v17; // x12
  unsigned int v18; // w13
  unsigned __int16 v19; // w11
  FT_UInt32 result; // w0

  v2 = *pcharcode + 1;
  if ( HIWORD(v2) )
  {
LABEL_18:
    *pcharcode = 0;
    return 0;
  }
  data = cmap->data;
  v4 = data + 6;
  v5 = data + 518;
  v6 = v2 >> 8;
  if ( v2 >> 8 )
    goto LABEL_6;
  while ( 1 )
  {
    v7 = &v4[(2 * v2) & 0x1FELL];
    v8 = *v7;
    v9 = v7[1];
    v10 = v5;
    if ( !(v9 & 0xFFFF00FF | (v8 << 8)) )
      break;
    while ( 1 )
    {
Next_SubHeader:
      v2 = (v2 + 256) & 0xFFFFFF00;
      if ( v2 >= 0x10000 )
        goto LABEL_18;
      v6 = v2 >> 8;
      if ( !(v2 >> 8) )
        break;
LABEL_6:
      v11 = v4[2 * v6 + 1] & 0xF8 | (v4[2 * v6] << 8);
      if ( v11 )
      {
        v10 = &v5[v11];
        goto LABEL_8;
      }
    }
  }
LABEL_8:
  v12 = v10[7] | (v10[6] << 8);
  if ( !v12 )
    goto Next_SubHeader;
  v13 = v10[1] | (*v10 << 8);
  v14 = v2;
  v15 = v10[3] | (v10[2] << 8);
  if ( v2 >= v13 )
  {
    v16 = v2 - v13;
  }
  else
  {
    v14 = v10[1] | (*v10 << 8);
    v16 = 0;
  }
  v2 = v14 + (v2 & 0xFFFFFF00);
  if ( v16 >= v15 )
    goto Next_SubHeader;
  v17 = &v10[2 * v16 + 6 + v12];
  v18 = v15 - v16;
  v19 = _byteswap_ushort(*(v10 + 2));
  while ( 1 )
  {
    if ( v17[1] | (*v17 << 8) )
    {
      result = (_byteswap_ushort(*v17) + v19);
      if ( _byteswap_ushort(*v17) + v19 )
        break;
    }
    ++v2;
    --v18;
    v17 += 2;
    if ( !v18 )
      goto Next_SubHeader;
  }
  *pcharcode = v2;
  return result;
}
