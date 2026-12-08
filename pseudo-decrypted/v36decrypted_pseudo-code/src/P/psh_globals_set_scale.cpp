//
// Group: psh_globals_set_scale
// Total functions: 1
//

//----- (0000000000A9F728) ----------------------------------------------------
void __fastcall _psh_globals_set_scale(
        PSH_Globals globals,
        FT_Fixed x_scale,
        FT_Fixed y_scale,
        FT_Fixed x_delta,
        FT_Fixed y_delta)
{
  FT_UInt count; // w23
  FT_Long v10; // x0
  FT_UInt v11; // w23
  PSH_WidthRec *v12; // x24
  FT_Long v13; // x0
  FT_Pos cur; // x8
  __int64 v15; // x9
  FT_UInt v16; // w22
  FT_Long v17; // x0
  FT_UInt v18; // w22
  PSH_WidthRec *v19; // x23
  FT_Long v20; // x0
  FT_Pos v21; // x8
  __int64 v22; // x9
  FT_Bool v23; // w8
  __int64 i; // x22
  int v25; // w25
  PSH_BluesRec *p_blues; // x26
  PSH_Blue_TableRec *p_family_top; // x23
  PSH_Blue_TableRec *p_family_bottom; // x22
  PSH_BluesRec *p_normal_bottom; // x8
  FT_UInt v30; // w27
  _QWORD *p_cur_ref; // x28
  FT_Long v32; // x0
  FT_Long v33; // x8
  FT_Long v34; // x0
  FT_Long v35; // x8
  FT_Long v36; // x0
  FT_Long v37; // x8
  FT_Long v38; // x0
  FT_UInt v39; // w21
  PSH_Blue_ZoneRec *zones; // x25
  FT_UInt v41; // w27
  FT_Pos *p_cur_bottom; // x28
  __int64 v43; // x9
  FT_Long v44; // x0
  FT_UInt v45; // w21
  PSH_Blue_ZoneRec *v46; // x23
  FT_Pos *v47; // x20
  FT_UInt v48; // w24
  FT_Pos *v49; // x25
  __int64 v50; // x9
  FT_Long v51; // x0

  if ( *&globals->dimension[0].scale_mult != __PAIR128__(x_delta, x_scale) )
  {
    count = globals->dimension[0].stdw.count;
    globals->dimension[0].scale_mult = x_scale;
    globals->dimension[0].scale_delta = x_delta;
    if ( count )
    {
      v10 = __FT_MulFix(globals->dimension[0].stdw.widths[0].org, x_scale);
      v11 = count - 1;
      globals->dimension[0].stdw.widths[0].cur = v10;
      globals->dimension[0].stdw.widths[0].fit = (v10 + 32) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v11 )
      {
        v12 = &globals->dimension[0].stdw.widths[1];
        do
        {
          v13 = __FT_MulFix(v12->org, x_scale);
          cur = globals->dimension[0].stdw.widths[0].cur;
          v15 = v13 - cur;
          if ( v13 - cur < 0 )
            v15 = cur - v13;
          if ( v15 >= 128 )
            cur = v13;
          --v11;
          v12->cur = cur;
          v12->fit = (cur + 32) & 0xFFFFFFFFFFFFFFC0LL;
          ++v12;
        }
        while ( v11 );
      }
    }
  }
  if ( globals->dimension[1].scale_mult == y_scale && globals->dimension[1].scale_delta == y_delta )
    return;
  v16 = globals->dimension[1].stdw.count;
  globals->dimension[1].scale_mult = y_scale;
  globals->dimension[1].scale_delta = y_delta;
  if ( v16 )
  {
    v17 = __FT_MulFix(globals->dimension[1].stdw.widths[0].org, y_scale);
    v18 = v16 - 1;
    globals->dimension[1].stdw.widths[0].cur = v17;
    globals->dimension[1].stdw.widths[0].fit = (v17 + 32) & 0xFFFFFFFFFFFFFFC0LL;
    if ( v18 )
    {
      v19 = &globals->dimension[1].stdw.widths[1];
      do
      {
        v20 = __FT_MulFix(v19->org, y_scale);
        v21 = globals->dimension[1].stdw.widths[0].cur;
        v22 = v20 - v21;
        if ( v20 - v21 < 0 )
          v22 = v21 - v20;
        if ( v22 >= 128 )
          v21 = v20;
        --v18;
        v19->cur = v21;
        v19->fit = (v21 + 32) & 0xFFFFFFFFFFFFFFC0LL;
        ++v19;
      }
      while ( v18 );
    }
  }
  if ( y_scale < 34359738 )
    v23 = 125 * y_scale < 8 * globals->blues.blue_scale;
  else
    v23 = 8 * globals->blues.blue_scale / 125 > y_scale;
  LODWORD(i) = globals->blues.blue_shift;
  globals->blues.no_overshoots = v23;
  if ( i >= 1 )
  {
    for ( i = i; i > 0; --i )
    {
      if ( __FT_MulFix(i, y_scale) < 33 )
        break;
    }
  }
  v25 = 0;
  p_blues = &globals->blues;
  globals->blues.blue_threshold = i;
  p_family_top = &globals->blues.family_top;
  p_family_bottom = &globals->blues.family_bottom;
LABEL_37:
  p_normal_bottom = &globals->blues;
  v30 = p_blues->normal_top.count;
  if ( p_blues->normal_top.count )
    goto LABEL_34;
  while ( ++v25 != 4 )
  {
    if ( !v25 )
      goto LABEL_37;
    p_normal_bottom = &globals->blues.family_top;
    if ( v25 != 2 )
    {
      p_normal_bottom = &globals->blues.normal_bottom;
      if ( v25 != 1 )
        p_normal_bottom = &globals->blues.family_bottom;
    }
    v30 = p_normal_bottom->normal_top.count;
    if ( p_normal_bottom->normal_top.count )
    {
LABEL_34:
      p_cur_ref = &p_normal_bottom->normal_top.zones[0].cur_ref;
      do
      {
        v32 = __FT_MulFix(*(p_cur_ref - 2), y_scale);
        v33 = *(p_cur_ref - 1);
        p_cur_ref[3] = v32 + y_delta;
        v34 = __FT_MulFix(v33, y_scale);
        v35 = *(p_cur_ref - 4);
        p_cur_ref[2] = v34 + y_delta;
        v36 = __FT_MulFix(v35, y_scale);
        v37 = *(p_cur_ref - 3);
        *p_cur_ref = v36 + y_delta;
        v38 = __FT_MulFix(v37, y_scale);
        --v30;
        *p_cur_ref = (*p_cur_ref + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
        p_cur_ref[1] = v38;
        p_cur_ref += 6;
      }
      while ( v30 );
    }
  }
  v39 = p_blues->normal_top.count;
  if ( p_blues->normal_top.count )
  {
    zones = globals->blues.normal_top.zones;
    v41 = p_family_top->count;
    if ( p_family_top->count )
      goto LABEL_45;
LABEL_43:
    while ( 1 )
    {
      --v39;
      ++zones;
      if ( !v39 )
        break;
      v41 = p_family_top->count;
      if ( p_family_top->count )
      {
LABEL_45:
        p_cur_bottom = &globals->blues.family_top.zones[0].cur_bottom;
        while ( 1 )
        {
          v43 = *(p_cur_bottom - 8);
          v44 = zones->org_ref - v43 >= 0 ? zones->org_ref - v43 : v43 - zones->org_ref;
          if ( __FT_MulFix(v44, y_scale) <= 63 )
            break;
          --v41;
          p_cur_bottom += 6;
          if ( !v41 )
            goto LABEL_43;
        }
        *&zones->cur_bottom = *p_cur_bottom;
        *&zones->cur_ref = *(p_cur_bottom - 1);
      }
    }
  }
  v45 = globals->blues.normal_bottom.count;
  if ( v45 )
  {
    v46 = globals->blues.normal_bottom.zones;
    v47 = &globals->blues.family_bottom.zones[0].cur_bottom;
    v48 = p_family_bottom->count;
    if ( p_family_bottom->count )
      goto LABEL_58;
LABEL_56:
    while ( 1 )
    {
      --v45;
      ++v46;
      if ( !v45 )
        break;
      v48 = p_family_bottom->count;
      if ( p_family_bottom->count )
      {
LABEL_58:
        v49 = v47;
        while ( 1 )
        {
          v50 = *(v49 - 8);
          v51 = v46->org_ref - v50 >= 0 ? v46->org_ref - v50 : v50 - v46->org_ref;
          if ( __FT_MulFix(v51, y_scale) < 64 )
            break;
          --v48;
          v49 += 6;
          if ( !v48 )
            goto LABEL_56;
        }
        *&v46->cur_bottom = *v49;
        *&v46->cur_ref = *(v49 - 1);
      }
    }
  }
}
