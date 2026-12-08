//
// Group: pfr_extra_item_load_kerning_pairs
// Total functions: 1
//

//----- (0000000000ACB280) ----------------------------------------------------
FT_Error __fastcall _pfr_extra_item_load_kerning_pairs(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_MemoryRec_ *memory; // x21
  PFR_KernItemRec_ *v7; // x0
  FT_Error v8; // w8
  FT_Byte *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x11
  __int64 v12; // x10
  __int64 v13; // x10
  int v15; // w10
  FT_UInt num_kern_pairs; // w10
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v18; // [xsp+8h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  memory = phy_font->memory;
  v7 = __ft_mem_alloc(phy_font->memory, 32, &p_error);
  v8 = p_error;
  if ( !p_error )
  {
    v9 = p + 4;
    if ( p + 4 > limit )
      goto Too_Short;
    v10 = *p;
    v7->pair_count = v10;
    v7->base_adj = bswap32(*(p + 1)) >> 16;
    v11 = p[3];
    v7->flags = v11;
    v12 = (v11 & 1) != 0 ? 5LL : 3LL;
    v13 = v12 + ((v11 >> 1) & 1);
    v7->offset = v9 - phy_font->cursor + phy_font->offset;
    v7->pair_size = v13;
    if ( &v9[v13 * v10] <= limit )
    {
      if ( v10 )
      {
        if ( (v11 & 1) != 0 )
        {
          v7->pair1 = bswap32(*(p + 1));
          v15 = bswap32(*&v9[(v13 * (v10 - 1))]);
        }
        else
        {
          v7->pair1 = p[5] | (p[4] << 16);
          v15 = v9[(v13 * (v10 - 1)) + 1] | (v9[(v13 * (v10 - 1))] << 16);
        }
        v7->pair2 = v15;
        v7->next = 0;
        v8 = 0;
        *phy_font->kern_items_tail = v7;
        num_kern_pairs = phy_font->num_kern_pairs;
        phy_font->kern_items_tail = &v7->next;
        phy_font->num_kern_pairs = num_kern_pairs + v10;
      }
      else
      {
        __ft_mem_free(memory, v7);
        return p_error;
      }
    }
    else
    {
Too_Short:
      __ft_mem_free(memory, v7);
      v8 = 8;
      p_error = 8;
    }
  }
  return v8;
}
