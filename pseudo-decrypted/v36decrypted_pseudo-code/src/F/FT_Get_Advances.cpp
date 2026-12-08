//
// Group: FT_Get_Advances
// Total functions: 2
//

//----- (00000000001805F0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Get_Advances(FT_Face face, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *padvances)
{
  return _FT_Get_Advances(face, start, count, flags, padvances);
}

//----- (0000000000A811A0) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Advances(FT_Face face, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *padvances)
{
  FT_Fixed *v5; // x19
  FT_UInt num_glyphs; // w8
  __int64 v7; // x23
  FT_UInt v8; // w22
  bool v10; // w9
  FT_Error result; // w0
  FT_Face_GetAdvancesFunc get_advances; // x8
  __int64 v14; // x9
  FT_Size size; // x8
  __int64 v16; // x9
  __int64 v17; // x8
  unsigned __int64 v18; // x9
  __int64 v19; // x11
  int64x2_t v20; // q0
  int64x2_t v21; // q1
  __int64 v22; // x13
  int64x2_t *v23; // x14
  int64x2_t v24; // q3
  unsigned __int64 v25; // d4
  int8x16_t v26; // q3
  unsigned __int64 v27; // d2
  int8x16_t v28; // off
  __int64 v29; // x10
  __int64 *v30; // x11
  __int64 v31; // x14
  int v32; // w15
  unsigned __int64 v33; // x14

  if ( !face )
    return 35;
  v5 = padvances;
  if ( !padvances )
    return 6;
  num_glyphs = face->num_glyphs;
  LODWORD(v7) = count;
  v8 = start;
  v10 = __CFADD__(count, start);
  result = 16;
  if ( count + start <= num_glyphs && !v10 && num_glyphs > start )
  {
    if ( count )
    {
      get_advances = face->driver->clazz->get_advances;
      if ( !get_advances || (flags & 3) == 0 && (flags & 0xF0000) != 0x10000 )
      {
LABEL_15:
        if ( (flags & 0x20000000) != 0 )
          return 7;
        v7 = v7;
        do
        {
          result = __FT_Load_Glyph(face, v8, flags | 0x100);
          if ( result )
            break;
          v14 = (flags & 0x10) != 0 ? 136LL : 128LL;
          --v7;
          ++v8;
          *v5++ = *(&face->glyph->library + v14) << 10;
        }
        while ( v7 );
        return result;
      }
      result = get_advances(face, start, count, flags, padvances);
      if ( result )
      {
        if ( result != 7 )
          return result;
        goto LABEL_15;
      }
      if ( (flags & 1) == 0 )
      {
        size = face->size;
        if ( !size )
          return 36;
        v16 = 40;
        if ( (flags & 0x10) == 0 )
          v16 = 32;
        v17 = *(&size->face + v16);
        if ( v17 >= 0 )
          v18 = v17;
        else
          v18 = -v17;
        if ( v7 < 2 )
        {
          v19 = 0;
          goto LABEL_41;
        }
        v19 = v7 & 0xFFFFFFFE;
        v20 = vdupq_n_s64(v18);
        v21 = vdupq_n_s64(0x20u);
        v22 = v19;
        v23 = v5;
        do
        {
          v24 = vabsq_s64(*v23);
          v25 = vmovn_s64(vcltzq_s64(*v23)).n64_u64[0] | 0x100000001LL;
          v24.n128_u64[0] *= v20.n128_u64[0];
          v24.n128_u64[1] *= v20.n128_u64[1];
          v26 = vshrq_n_u64(vaddq_s64(v24, v21), 6u);
          v27 = vcltz_s32(vbsl_s8(vcgtd_s64(0, v17), vneg_s32(v25), v25)).n64_u64[0];
          v28.n128_u64[0] = v27;
          v28.n128_u64[1] = SHIDWORD(v27);
          v22 -= 2;
          *v23++ = vbslq_s8(v28, vnegq_s64(v26), v26);
        }
        while ( v22 );
        if ( v19 != v7 )
        {
LABEL_41:
          v29 = v7 - v19;
          v30 = &v5[v19];
          do
          {
            v31 = *v30;
            result = 0;
            if ( *v30 < 0 )
              v32 = -1;
            else
              v32 = 1;
            if ( *v30 < 0 )
              v31 = -v31;
            if ( v17 < 0 )
              v32 = -v32;
            v33 = (v31 * v18 + 32) >> 6;
            if ( v32 < 0 )
              v33 = -v33;
            --v29;
            *v30++ = v33;
          }
          while ( v29 );
          return result;
        }
      }
    }
    return 0;
  }
  return result;
}
