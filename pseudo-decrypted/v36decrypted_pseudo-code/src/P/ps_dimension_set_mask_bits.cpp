//
// Group: ps_dimension_set_mask_bits
// Total functions: 1
//

//----- (0000000000AA1EDC) ----------------------------------------------------
FT_Error __fastcall _ps_dimension_set_mask_bits(
        PS_Dimension dim,
        const FT_Byte *source,
        FT_UInt source_pos,
        FT_UInt source_bits,
        FT_UInt end_point,
        FT_Memory memory)
{
  __int64 num_masks; // x8
  FT_Long max_masks; // x2
  FT_UInt v13; // w27
  FT_UInt v14; // w25
  PS_MaskRec_ *v15; // x0
  FT_Error v16; // w8
  PS_Mask masks; // x23
  PS_MaskRec_ *v18; // x8
  FT_UInt max_bits; // w8
  FT_Long v20; // x2
  FT_UInt v21; // w8
  unsigned int v22; // w24
  FT_Byte *bytes; // x0
  int v24; // w10
  const FT_Byte *v25; // x9
  int v26; // w11
  bool v27; // zf
  FT_Byte v28; // w14
  FT_Byte v29; // w12
  PS_MaskRec_ *v31; // x0
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v33; // [xsp+8h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  num_masks = dim->masks.num_masks;
  if ( num_masks )
    dim->masks.masks[num_masks - 1].end_point = end_point;
  max_masks = dim->masks.max_masks;
  v13 = num_masks + 1;
  if ( num_masks + 1 <= max_masks )
  {
    masks = dim->masks.masks;
  }
  else
  {
    p_error = 0;
    v14 = (num_masks + 8) & 0xFFFFFFF8;
    v15 = __ft_mem_realloc(memory, 24, max_masks, v14, dim->masks.masks, &p_error);
    dim->masks.masks = v15;
    v16 = p_error;
    if ( p_error )
      return v16;
    masks = v15;
    LODWORD(max_masks) = v14;
    dim->masks.max_masks = v14;
  }
  v18 = &masks[v13];
  v18[-1].num_bits = 0;
  v18[-1].end_point = 0;
  dim->masks.num_masks = v13;
  if ( v13 )
  {
    masks = &masks[v13 - 1];
  }
  else
  {
    if ( !max_masks )
    {
      p_error = 0;
      v31 = __ft_mem_realloc(memory, 24, 0, 8, masks, &p_error);
      dim->masks.masks = v31;
      v16 = p_error;
      if ( p_error )
        return v16;
      masks = v31;
      dim->masks.max_masks = 8;
    }
    masks->num_bits = 0;
    masks->end_point = 0;
    dim->masks.num_masks = 1;
  }
  max_bits = masks->max_bits;
  p_error = 0;
  v20 = (max_bits + 7) >> 3;
  v21 = (source_bits + 7) >> 3;
  if ( v21 <= v20 )
  {
    bytes = masks->bytes;
    masks->num_bits = source_bits;
    if ( !source_bits )
      return 0;
LABEL_16:
    v24 = 0x80u >> (source_pos & 7);
    v25 = &source[source_pos >> 3];
    v26 = 128;
    do
    {
      v27 = (v24 & *v25) == 0;
      v24 >>= 1;
      v28 = *bytes & ~v26;
      v29 = v26 | *bytes;
      v26 >>= 1;
      if ( v27 )
        v29 = v28;
      *bytes = v29;
      if ( !v24 )
      {
        ++v25;
        v24 = 128;
      }
      if ( !v26 )
      {
        ++bytes;
        v26 = 128;
      }
      --source_bits;
    }
    while ( source_bits );
    return 0;
  }
  v22 = (v21 + 7) & 0x3FFFFFF8;
  bytes = __ft_mem_realloc(memory, 1, v20, v22, masks->bytes, &p_error);
  masks->bytes = bytes;
  v16 = p_error;
  if ( !p_error )
  {
    masks->max_bits = 8 * v22;
    masks->num_bits = source_bits;
    if ( !source_bits )
      return 0;
    goto LABEL_16;
  }
  return v16;
}
