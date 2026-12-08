//
// Group: ps_dimension_add_t1stem
// Total functions: 1
//

//----- (0000000000AA1980) ----------------------------------------------------
FT_Error __fastcall _ps_dimension_add_t1stem(
        PS_Dimension dim,
        FT_Int pos,
        FT_Int len,
        FT_Memory memory,
        FT_Int *aindex)
{
  FT_Int v7; // w23
  FT_Int v8; // w22
  int v10; // w26
  FT_UInt num_hints; // w27
  PS_Hint hints; // x4
  unsigned int v13; // w24
  FT_Int *p_len; // x8
  __int64 num_masks; // x8
  PS_MaskRec_ *v16; // x22
  PS_Mask masks; // x22
  FT_UInt num_bits; // t1
  FT_Long max_hints; // x2
  FT_UInt v20; // w28
  PS_HintRec_ *v21; // x0
  FT_Error result; // w0
  PS_HintRec_ *v23; // x8
  FT_UInt max_bits; // w8
  FT_Long v25; // x2
  unsigned int v26; // w8
  unsigned int v27; // w21
  PS_MaskRec_ *v28; // x0
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v30; // [xsp+8h] [xbp-58h]

  v7 = len;
  v8 = pos;
  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (len & 0x80000000) == 0 )
  {
    v10 = 0;
    if ( !aindex )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( len == -21 )
  {
    v8 = pos - 21;
    v10 = 3;
  }
  else
  {
    v10 = 1;
  }
  v7 = 0;
  if ( aindex )
LABEL_3:
    *aindex = -1;
LABEL_4:
  num_hints = dim->hints.num_hints;
  hints = dim->hints.hints;
  if ( dim->hints.num_hints )
  {
    v13 = 0;
    p_len = &hints->len;
    while ( *(p_len - 1) != v8 || *p_len != v7 )
    {
      ++v13;
      p_len += 3;
      if ( num_hints == v13 )
        goto LABEL_12;
    }
    num_masks = dim->masks.num_masks;
    if ( num_masks )
      goto LABEL_10;
LABEL_17:
    if ( dim->masks.max_masks )
    {
      masks = dim->masks.masks;
    }
    else
    {
      p_error = 0;
      v28 = __ft_mem_realloc(memory, 24, 0, 8, dim->masks.masks, &p_error);
      dim->masks.masks = v28;
      masks = v28;
      result = p_error;
      if ( p_error )
        return result;
      dim->masks.max_masks = 8;
    }
    masks->num_bits = 0;
    masks->end_point = 0;
    dim->masks.num_masks = 1;
    goto LABEL_20;
  }
LABEL_12:
  max_hints = dim->hints.max_hints;
  v20 = num_hints + 1;
  if ( num_hints + 1 >= max_hints )
  {
    p_error = 0;
    if ( max_hints < v20 )
    {
      v21 = __ft_mem_realloc(memory, 12, max_hints, (num_hints + 8) & 0xFFFFFFF8, hints, &p_error);
      dim->hints.hints = v21;
      hints = v21;
      result = p_error;
      if ( p_error )
        return result;
      dim->hints.max_hints = (num_hints + 8) & 0xFFFFFFF8;
    }
  }
  v23 = &hints[v20];
  v13 = num_hints;
  dim->hints.num_hints = v20;
  v23[-1].pos = v8;
  v23[-1].len = v7;
  v23[-1].flags = v10;
  num_masks = dim->masks.num_masks;
  if ( !num_masks )
    goto LABEL_17;
LABEL_10:
  v16 = &dim->masks.masks[num_masks];
  num_bits = v16[-1].num_bits;
  masks = v16 - 1;
  if ( num_bits <= v13 )
  {
LABEL_20:
    max_bits = masks->max_bits;
    p_error = 0;
    v25 = (max_bits + 7) >> 3;
    v26 = (v13 + 8) >> 3;
    if ( v26 > v25 )
    {
      v27 = (v26 + 7) & 0x3FFFFFF8;
      masks->bytes = __ft_mem_realloc(memory, 1, v25, v27, masks->bytes, &p_error);
      result = p_error;
      if ( p_error )
        return result;
      masks->max_bits = 8 * v27;
    }
    masks->num_bits = v13 + 1;
  }
  result = 0;
  masks->bytes[v13 >> 3] |= 0x80u >> (v13 & 7);
  if ( aindex )
    *aindex = v13;
  return result;
}
