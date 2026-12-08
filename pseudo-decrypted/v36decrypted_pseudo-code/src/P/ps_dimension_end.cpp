//
// Group: ps_dimension_end
// Total functions: 1
//

//----- (0000000000AA15F4) ----------------------------------------------------
FT_Error __fastcall _ps_dimension_end(PS_Dimension dim, FT_UInt end_point, FT_Memory memory)
{
  PS_Dimension v3; // x22
  __int64 num_masks; // x8
  FT_UInt v5; // w8
  __int64 v6; // x24
  unsigned __int64 v7; // x25
  PS_Mask masks; // x19
  PS_MaskRec_ *v9; // x9
  FT_Byte *bytes; // x10
  FT_UInt num_bits; // w11
  __int64 v12; // x9
  PS_MaskRec_ *v13; // x12
  FT_Byte *v14; // x13
  unsigned int v15; // w12
  FT_Byte *v16; // x14
  unsigned int v18; // w23
  PS_MaskRec_ *v19; // x21
  FT_UInt v20; // w20
  __int64 v21; // x15
  PS_MaskRec_ *v22; // x27
  unsigned int v23; // w26
  __int64 v24; // x13
  PS_MaskRec_ *v25; // x10
  FT_UInt *p_max_bits; // x10
  FT_UInt max_bits; // t1
  unsigned int v28; // w28
  FT_Long v29; // x2
  FT_Error result; // w0
  unsigned __int64 v31; // x12
  int8x16_t *v32; // x9
  __int64 v33; // x8
  __int64 v34; // x10
  FT_Byte *v35; // x8
  int8x16_t *v36; // x13
  int8x16_t *v37; // x12
  __int64 v38; // x14
  int8x16_t v39; // q2
  int8x16_t v40; // q3
  int8x16_t v41; // q1
  unsigned __int8 v42; // t1
  FT_UInt v43; // w8
  int v44; // w19
  __int128 v45; // q0
  __int64 v46; // x8
  PS_MaskRec_ *v47; // x9
  FT_UInt *v50; // [xsp+20h] [xbp-90h]
  __int64 v51; // [xsp+28h] [xbp-88h]
  FT_Error p_error[4]; // [xsp+40h] [xbp-70h] BYREF
  __int64 v53; // [xsp+50h] [xbp-60h]
  __int64 v54; // [xsp+58h] [xbp-58h]

  v3 = dim;
  v54 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  num_masks = dim->masks.num_masks;
  if ( num_masks )
    dim->masks.masks[num_masks - 1].end_point = end_point;
  v5 = dim->counters.num_masks;
  if ( (v5 - 1) < 1 )
    return 0;
  v6 = v5 - 2;
  v7 = v5 - 1;
  while ( 2 )
  {
    masks = v3->counters.masks;
    v9 = &masks[v7];
    bytes = v9->bytes;
    num_bits = v9->num_bits;
    v12 = v6;
    while ( 1 )
    {
      v13 = &masks[v12];
      v14 = v13->bytes;
      v15 = num_bits >= v13->num_bits ? v13->num_bits : num_bits;
      v16 = bytes;
      if ( v15 >= 8 )
        break;
LABEL_14:
      if ( v15 && ((-256 >> v15) & (*v14 & *v16)) != 0 )
        goto LABEL_19;
      if ( v12-- <= 0 )
        goto LABEL_6;
    }
    while ( (*v14 & *v16) == 0 )
    {
      v15 -= 8;
      ++v16;
      ++v14;
      if ( v15 <= 7 )
        goto LABEL_14;
    }
LABEL_19:
    if ( v12 <= v7 )
      v18 = v7;
    else
      v18 = v12;
    if ( v12 > v7 )
      LODWORD(v12) = v7;
    if ( v12 < v18 && v18 < v5 )
    {
      v19 = &masks[v18];
      v20 = v19->num_bits;
      v21 = v18;
      if ( !v19->num_bits )
        goto LABEL_46;
      v22 = &masks[v12];
      v23 = v22->num_bits;
      v24 = v12;
      if ( v20 <= v22->num_bits )
      {
        v28 = (v20 + 7) >> 3;
      }
      else
      {
        v25 = &masks[v12];
        max_bits = v25->max_bits;
        p_max_bits = &v25->max_bits;
        v28 = (v20 + 7) >> 3;
        p_error[0] = 0;
        v29 = (max_bits + 7) >> 3;
        if ( v28 > v29 )
        {
          v50 = p_max_bits;
          v51 = v12;
          masks[v12].bytes = __ft_mem_realloc(memory, 1, v29, (v28 + 7) & 0x3FFFFFF8, masks[v12].bytes, p_error);
          result = p_error[0];
          if ( p_error[0] )
            return result;
          v24 = v51;
          v3 = dim;
          v21 = v18;
          *v50 = 8 * ((v28 + 7) & 0x3FFFFFF8);
        }
        do
        {
          if ( v22->num_bits > v23 )
            masks[v24].bytes[v23 >> 3] &= -129 >> (v23 & 7);
          ++v23;
        }
        while ( v20 != v23 );
      }
      if ( !v28 )
        goto LABEL_46;
      v31 = masks[v24].bytes;
      v32 = masks[v21].bytes;
      v33 = v28 - 1;
      v34 = v33 + 1;
      if ( (v33 + 1) >= 0x20 )
      {
        if ( v31 >= v32->n128_u64 + v33 + 1 || v32 >= v31 + v33 + 1 )
        {
          v36 = v32 + 1;
          v35 = (v31 + (v34 & 0x1FFFFFFE0LL));
          v32 = (v32 + (v34 & 0x1FFFFFFE0LL));
          v28 -= v34 & 0xFFFFFFE0;
          v37 = (v31 + 16);
          v38 = v34 & 0x1FFFFFFE0LL;
          do
          {
            v39 = v36[-1];
            v40 = *v36;
            v36 += 2;
            v38 -= 32;
            v41 = vorrq_s8(v40, *v37);
            v37[-1] = vorrq_s8(v39, v37[-1]);
            *v37 = v41;
            v37 += 2;
          }
          while ( v38 );
          if ( v34 == (v34 & 0x1FFFFFFE0LL) )
          {
LABEL_46:
            v19->num_bits = 0;
            masks[v21].end_point = 0;
            v43 = v3->counters.num_masks;
            v44 = v43 + ~v18;
            if ( v44 >= 1 )
            {
              v45 = *&v19->num_bits;
              v53 = *&v19->end_point;
              *p_error = v45;
              __memmove(v19, &v19[1], 24LL * v44);
              v46 = v53;
              v47 = &v19[v44];
              *&v47->num_bits = *p_error;
              *&v47->end_point = v46;
              v43 = v3->counters.num_masks;
            }
            v5 = v43 - 1;
            v3->counters.num_masks = v5;
            goto LABEL_6;
          }
        }
        else
        {
          v35 = masks[v24].bytes;
        }
      }
      else
      {
        v35 = masks[v24].bytes;
      }
      do
      {
        v42 = v32->n128_u8[0];
        v32 = (v32 + 1);
        --v28;
        *v35++ |= v42;
      }
      while ( v28 );
      goto LABEL_46;
    }
LABEL_6:
    --v7;
    --v6;
    if ( v7 > 0 )
      continue;
    return 0;
  }
}
