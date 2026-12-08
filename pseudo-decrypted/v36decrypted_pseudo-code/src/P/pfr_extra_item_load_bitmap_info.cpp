//
// Group: pfr_extra_item_load_bitmap_info
// Total functions: 1
//

//----- (0000000000ACAE24) ----------------------------------------------------
FT_Error __fastcall _pfr_extra_item_load_bitmap_info(FT_Byte *p, FT_Byte *limit, PFR_PhyFont phy_font)
{
  FT_Byte *v4; // x24
  bool v5; // cc
  FT_MemoryRec_ *memory; // x0
  __int64 v8; // x23
  FT_Long num_strikes; // x2
  FT_Byte v10; // w25
  FT_UInt v12; // w21
  FT_Error result; // w0
  __int64 v14; // x9
  PFR_StrikeRec *v15; // x14
  int v16; // w15
  unsigned int v17; // w16
  unsigned int v18; // t1
  FT_Byte v19; // w17
  int v20; // w16
  unsigned __int8 *v21; // x24
  unsigned __int8 *v22; // x17
  int v23; // w16
  FT_UInt v24; // t1
  unsigned __int8 *v25; // x16
  int v26; // w0
  __int64 v27; // x1
  unsigned __int8 *v28; // x24
  int v29; // w17
  __int64 v30; // x0
  unsigned __int8 v31; // w17
  int v32; // w16
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v34; // [xsp+8h] [xbp-48h]

  v4 = p + 5;
  v5 = p + 5 > limit;
  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = phy_font->memory;
  p_error = 0;
  if ( v5 )
    goto Too_Short;
  v8 = p[4];
  num_strikes = phy_font->num_strikes;
  v10 = p[3];
  if ( (num_strikes + v8) > phy_font->max_strikes )
  {
    v12 = (num_strikes + v8 + 3) & 0xFFFFFFFC;
    phy_font->strikes = __ft_mem_realloc(memory, 40, num_strikes, v12, phy_font->strikes, &p_error);
    result = p_error;
    if ( p_error )
      return result;
    phy_font->max_strikes = v12;
  }
  if ( &v4[((v10 & 1 | 8LL) + ((v10 & 2) >> 1) + ((v10 & 4) >> 2) + ((v10 & 8) >> 3) + ((v10 & 0x10) >> 4)) * v8] > limit )
  {
Too_Short:
    p_error = 8;
    return 8;
  }
  else
  {
    v14 = phy_font->num_strikes;
    if ( v8 )
    {
      v15 = &phy_font->strikes[v14];
      v16 = v8;
      if ( (v10 & 1) == 0 )
        goto LABEL_15;
LABEL_13:
      v19 = *v4;
      v20 = v4[1];
      v21 = v4 + 2;
      v15->x_ppm = v20 & 0xFFFF00FF | (v19 << 8);
      if ( (v10 & 2) != 0 )
      {
LABEL_14:
        v22 = v21 + 2;
        v23 = v21[1] | (*v21 << 8);
        goto LABEL_17;
      }
      while ( 1 )
      {
        v23 = *v21;
        v22 = v21 + 1;
LABEL_17:
        v15->y_ppm = v23;
        v15->flags = *v22;
        if ( (v10 & 4) != 0 )
        {
          v25 = v22 + 4;
          v26 = (v22[1] << 16) | (v22[2] << 8);
          v27 = 3;
        }
        else
        {
          v25 = v22 + 3;
          v27 = 2;
          v26 = v22[1] << 8;
        }
        v15->bct_size = v26 | v22[v27];
        if ( (v10 & 8) != 0 )
        {
          v28 = v25 + 3;
          v29 = (*v25 << 16) | (v25[1] << 8);
          v30 = 2;
        }
        else
        {
          v28 = v25 + 2;
          v30 = 1;
          v29 = *v25 << 8;
        }
        v15->bct_offset = v29 | v25[v30];
        if ( (v10 & 0x10) != 0 )
        {
          v31 = *v28;
          v32 = v28[1];
          v4 = v28 + 2;
          v17 = v32 & 0xFFFF00FF | (v31 << 8);
        }
        else
        {
          v18 = *v28;
          v4 = v28 + 1;
          v17 = v18;
        }
        v15->num_bitmaps = v17;
        --v16;
        ++v15;
        if ( !v16 )
          break;
        if ( (v10 & 1) != 0 )
          goto LABEL_13;
LABEL_15:
        v24 = *v4;
        v21 = v4 + 1;
        v15->x_ppm = v24;
        if ( (v10 & 2) != 0 )
          goto LABEL_14;
      }
      result = p_error;
    }
    else
    {
      result = 0;
    }
    phy_font->num_strikes = v14 + v8;
  }
  return result;
}
