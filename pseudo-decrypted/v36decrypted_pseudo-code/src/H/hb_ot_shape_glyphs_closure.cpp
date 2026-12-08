//
// Group: hb_ot_shape_glyphs_closure
// Total functions: 1
//

//----- (00000000006C8610) ----------------------------------------------------
void __fastcall _hb_ot_shape_glyphs_closure(__int64 *a1, __int64 a2, _DWORD *a3, size_t a4, __int64 a5)
{
  int horizontal_direction; // w0
  __int64 v9; // x27
  unsigned int *v10; // x28
  __int64 v11; // x24
  unsigned int v12; // w23
  unsigned int v13; // w0
  __int64 v14; // x2
  __int64 i; // x8
  char *cached; // [xsp+0h] [xbp-4140h]
  int v17[5]; // [xsp+Ch] [xbp-4134h] BYREF
  __int128 v18; // [xsp+20h] [xbp-4120h]
  __int128 v19; // [xsp+30h] [xbp-4110h]
  __int128 v20; // [xsp+40h] [xbp-4100h]
  __int128 v21; // [xsp+50h] [xbp-40F0h]
  char v22; // [xsp+60h] [xbp-40E0h]
  _BYTE v23[8196]; // [xsp+64h] [xbp-40DCh] BYREF
  _DWORD v24[4]; // [xsp+2068h] [xbp-20D8h] BYREF
  __int128 v25; // [xsp+2078h] [xbp-20C8h]
  __int128 v26; // [xsp+2088h] [xbp-20B8h]
  __int128 v27; // [xsp+2098h] [xbp-20A8h]
  __int128 v28; // [xsp+20A8h] [xbp-2098h]
  char v29; // [xsp+20B8h] [xbp-2088h]
  int v30; // [xsp+20BCh] [xbp-2084h] BYREF
  __int64 v31[3]; // [xsp+40C0h] [xbp-80h] BYREF
  _DWORD v32[5]; // [xsp+40DCh] [xbp-64h] BYREF

  *v31 = *&const_hb_ot_shape_glyphs_closure_shapers_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15550;
  cached = _hb_shape_plan_create_cached(a1[12], (a2 + 112), a3, a4, v31);
  horizontal_direction = _hb_script_get_horizontal_direction(*(a2 + 116));
  v9 = *(a2 + 152);
  if ( v9 )
  {
    v10 = *(a2 + 168);
    if ( horizontal_direction == 5 )
    {
      do
      {
        v11 = *(a2 + 80);
        v12 = *v10;
        v32[0] = 0;
        if ( (*(a1[15] + 328))(a1, a1[16], v12, v32, *(a1[15] + 104)) && !HIWORD(v32[0]) && !*(a5 + 80) )
          *(a5 + ((v32[0] >> 3) & 0x1FFFFFFC) + 84) |= 1 << SLOBYTE(v32[0]);
        v13 = (*(v11 + 120))(v11, v12, *(v11 + 184));
        if ( v13 != v12 )
        {
          v32[0] = 0;
          if ( (*(a1[15] + 328))(a1, a1[16], v13, v32, *(a1[15] + 104)) )
          {
            if ( !HIWORD(v32[0]) && !*(a5 + 80) )
              *(a5 + ((v32[0] >> 3) & 0x1FFFFFFC) + 84) |= 1 << SLOBYTE(v32[0]);
          }
        }
        --v9;
        v10 += 5;
      }
      while ( v9 );
    }
    else
    {
      do
      {
        v14 = *v10;
        v32[0] = 0;
        if ( (*(a1[15] + 328))(a1, a1[16], v14, v32, *(a1[15] + 104)) && !HIWORD(v32[0]) && !*(a5 + 80) )
          *(a5 + ((v32[0] >> 3) & 0x1FFFFFFC) + 84) |= 1 << SLOBYTE(v32[0]);
        --v9;
        v10 += 5;
      }
      while ( v9 );
    }
  }
  v24[0] = 1;
  __memset(&v30, 0, 0x2000u);
  v25 = 0u;
  v26 = 0u;
  v27 = 0u;
  v28 = 0u;
  v29 = 0;
  hb_ot_map_t::collect_lookups(*(cached + 20) + 40LL, 0, v24);
  v17[1] = 1;
  __memset(v23, 0, 0x2000u);
  v18 = 0u;
  v19 = 0u;
  v20 = 0u;
  v21 = 0u;
  v22 = 0;
LABEL_20:
  __memcpy(v23, (a5 + 84), 0x2000u);
  v17[0] = -1;
  while ( _hb_set_next(v24, v17) )
    _hb_ot_layout_lookup_substitute_closure(a1[12], v17[0], a5);
  for ( i = 0; i != 0x2000; i += 4 )
  {
    if ( *&v23[i] != *(a5 + 84 + i) )
      goto LABEL_20;
  }
  _hb_shape_plan_destroy(cached);
}
// D3DAA8: using guessed type char *const_hb_ot_shape_glyphs_closure_shapers_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15550;
