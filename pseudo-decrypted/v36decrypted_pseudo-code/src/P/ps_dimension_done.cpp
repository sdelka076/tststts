//
// Group: ps_dimension_done
// Total functions: 1
//

//----- (0000000000AA2110) ----------------------------------------------------
void __fastcall _ps_dimension_done(PS_Dimension dimension, FT_Memory memory)
{
  FT_UInt max_masks; // w22
  PS_Mask masks; // x1
  PS_Mask_TableRec *p_counters; // x21
  FT_Byte **p_bytes; // x23
  FT_UInt v8; // w22
  PS_Mask v9; // x1
  FT_Byte **v10; // x23

  max_masks = dimension->counters.max_masks;
  masks = dimension->counters.masks;
  p_counters = &dimension->counters;
  if ( max_masks )
  {
    p_bytes = &masks->bytes;
    do
    {
      __ft_mem_free(memory, *p_bytes);
      *(p_bytes - 1) = 0;
      *p_bytes = 0;
      *(p_bytes + 2) = 0;
      --max_masks;
      p_bytes += 3;
    }
    while ( max_masks );
    masks = dimension->counters.masks;
  }
  __ft_mem_free(memory, masks);
  *&p_counters->num_masks = 0;
  p_counters->masks = 0;
  v8 = dimension->masks.max_masks;
  v9 = dimension->masks.masks;
  if ( v8 )
  {
    v10 = &v9->bytes;
    do
    {
      __ft_mem_free(memory, *v10);
      *(v10 - 1) = 0;
      *v10 = 0;
      *(v10 + 2) = 0;
      --v8;
      v10 += 3;
    }
    while ( v8 );
    v9 = dimension->masks.masks;
  }
  __ft_mem_free(memory, v9);
  *&dimension->masks.num_masks = 0;
  dimension->masks.masks = 0;
  __ft_mem_free(memory, dimension->hints.hints);
  *&dimension->hints.num_hints = 0;
  dimension->hints.hints = 0;
}
