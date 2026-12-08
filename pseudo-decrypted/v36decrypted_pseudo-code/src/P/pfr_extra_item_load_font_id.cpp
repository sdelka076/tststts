//
// Group: pfr_extra_item_load_font_id
// Total functions: 1
//

//----- (0000000000ACB050) ----------------------------------------------------
FT_Error __fastcall _pfr_extra_item_load_font_id(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_Error result; // w0
  unsigned int v5; // w21
  FT_String *v7; // x0
  FT_String *v8; // x8
  FT_Error p_error; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v10; // [xsp+8h] [xbp-28h]

  result = 0;
  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  if ( !phy_font->font_id )
  {
    v5 = limit - p;
    v7 = __ft_mem_alloc(phy_font->memory, (limit - p + 1), &p_error);
    phy_font->font_id = v7;
    v8 = v7;
    result = p_error;
    if ( !p_error )
    {
      __memcpy(v8, p, v5);
      phy_font->font_id[v5] = 0;
      return p_error;
    }
  }
  return result;
}
