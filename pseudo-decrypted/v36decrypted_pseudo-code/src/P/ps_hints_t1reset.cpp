//
// Group: ps_hints_t1reset
// Total functions: 1
//

//----- (0000000000AA1488) ----------------------------------------------------
void __fastcall _ps_hints_t1reset(PS_Hints hints, FT_UInt end_point)
{
  __int64 num_masks; // x8
  FT_MemoryRec_ *memory; // x20
  FT_Long max_masks; // x2
  FT_UInt v7; // w24
  FT_UInt v8; // w22
  PS_MaskRec_ *masks; // x0
  FT_Error v10; // w8
  PS_MaskRec_ *v11; // x8
  __int64 v12; // x8
  FT_Long v13; // x2
  FT_UInt v14; // w22
  FT_UInt v15; // w21
  PS_MaskRec_ *v16; // x0
  PS_MaskRec_ *v17; // x8
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v19; // [xsp+8h] [xbp-38h]

  v19 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !hints->error )
  {
    if ( hints->hint_type != PS_Hint_Type_::PS_HINT_TYPE_1 )
    {
      v10 = 6;
      goto Fail;
    }
    num_masks = hints->dimension[0].masks.num_masks;
    memory = hints->memory;
    if ( num_masks )
      hints->dimension[0].masks.masks[num_masks - 1].end_point = end_point;
    max_masks = hints->dimension[0].masks.max_masks;
    v7 = num_masks + 1;
    if ( num_masks + 1 <= max_masks )
    {
      masks = hints->dimension[0].masks.masks;
    }
    else
    {
      p_error = 0;
      v8 = (num_masks + 8) & 0xFFFFFFF8;
      masks = __ft_mem_realloc(memory, 24, max_masks, v8, hints->dimension[0].masks.masks, &p_error);
      hints->dimension[0].masks.masks = masks;
      v10 = p_error;
      if ( p_error )
        goto Fail;
      hints->dimension[0].masks.max_masks = v8;
    }
    v11 = &masks[v7];
    v11[-1].num_bits = 0;
    v11[-1].end_point = 0;
    v12 = hints->dimension[1].masks.num_masks;
    hints->dimension[0].masks.num_masks = v7;
    if ( v12 )
      hints->dimension[1].masks.masks[v12 - 1].end_point = end_point;
    v13 = hints->dimension[1].masks.max_masks;
    v14 = v12 + 1;
    if ( v12 + 1 <= v13 )
    {
      v16 = hints->dimension[1].masks.masks;
      goto LABEL_17;
    }
    p_error = 0;
    v15 = (v12 + 8) & 0xFFFFFFF8;
    v16 = __ft_mem_realloc(memory, 24, v13, v15, hints->dimension[1].masks.masks, &p_error);
    hints->dimension[1].masks.masks = v16;
    v10 = p_error;
    if ( !p_error )
    {
      hints->dimension[1].masks.max_masks = v15;
LABEL_17:
      v17 = &v16[v14];
      v17[-1].num_bits = 0;
      v17[-1].end_point = 0;
      hints->dimension[1].masks.num_masks = v14;
      return;
    }
Fail:
    hints->error = v10;
  }
}
