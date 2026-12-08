//
// Group: pfr_extra_item_load_stem_snaps
// Total functions: 1
//

//----- (0000000000ACB0F4) ----------------------------------------------------
FT_Error __fastcall _pfr_extra_item_load_stem_snaps(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_Error v3; // w8
  FT_Byte *v4; // x23
  unsigned __int64 v6; // x8
  int v7; // w24
  unsigned __int64 v8; // x25
  FT_Long v9; // x19
  FT_Int *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x10
  FT_Byte *v15; // x8
  FT_Int *v16; // x9
  __int16 v17; // w10
  int v18; // w11
  __int64 v19; // x12
  int8x8_t v20; // t1
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v22; // [xsp+8h] [xbp-48h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  v3 = 0;
  if ( !phy_font->vertical.stem_snaps )
  {
    v4 = p + 1;
    if ( p + 1 > limit || (v6 = *p, v7 = v6 & 0xF, v8 = v6 >> 4, v9 = (v6 & 0xF) + (v6 >> 4), &v4[2 * v9] > limit) )
    {
      v3 = 8;
      p_error = 8;
      return v3;
    }
    v12 = __ft_mem_realloc(phy_font->memory, 4, 0, v9, 0, &p_error);
    v3 = p_error;
    if ( p_error )
      return v3;
    phy_font->vertical.stem_snaps = v12;
    phy_font->horizontal.stem_snaps = &v12[v7];
    if ( !v9 )
      return 0;
    v13 = (v8 + v7 - 1);
    v14 = v13 + 1;
    if ( (v13 + 1) >= 4 && (v12 >= &p[2 * v13 + 3] || v4 >= &v12[v13 + 1]) )
    {
      v15 = &v4[2 * (v14 & 0x1FFFFFFFCLL)];
      v16 = &v12[v14 & 0x1FFFFFFFCLL];
      LODWORD(v9) = v9 - (v14 & 0xFFFFFFFC);
      v19 = v14 & 0x1FFFFFFFCLL;
      do
      {
        v20.n64_u64[0] = *v4;
        v4 += 8;
        v19 -= 4;
        *v12 = vmovl_s16(vorr_s8(vshl_n_s16(v20, 8u), (vrev16_s8(v20).n64_u64[0] & 0xFF00FF00FF00FFLL)));
        v12 += 4;
      }
      while ( v19 );
      if ( v14 == (v14 & 0x1FFFFFFFCLL) )
        return p_error;
    }
    else
    {
      v15 = v4;
      v16 = v12;
    }
    do
    {
      v17 = *v15;
      v18 = v15[1];
      LODWORD(v9) = v9 - 1;
      v15 += 2;
      *v16++ = (v17 << 8) | v18;
    }
    while ( v9 );
    return p_error;
  }
  return v3;
}
