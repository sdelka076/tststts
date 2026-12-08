//
// Group: af_face_globals_new
// Total functions: 1
//

//----- (0000000000AE63AC) ----------------------------------------------------
FT_Error __fastcall _af_face_globals_new(FT_Face face, AF_FaceGlobals *aglobals, AF_Module module)
{
  char *v6; // x0
  FT_Error v7; // w8
  AF_FaceGlobalsRec_ *v8; // x21
  FT_Long num_glyphs; // x9
  char *v10; // x25
  FT_CharMapRec_ *charmap; // x22
  __int64 v12; // x8
  FT_Long v13; // x9
  FT_Long v14; // x10
  _OWORD *v15; // x11
  __int128 v16; // q0
  FT_Long v17; // x12
  __int64 v18; // x8
  char *v19; // x9
  FT_UInt fallback_style; // w8
  __int64 glyph_count; // x9
  __int64 v22; // x10
  const AF_StyleClassRec *v23; // x8
  __int64 i; // x26
  AF_ScriptClass v25; // x22
  _DWORD *script_uni_ranges; // x19
  unsigned int v27; // w8
  unsigned int v28; // t1
  FT_ULong v29; // x23
  FT_UInt Char_Index; // w0
  FT_ULong Next_Char; // x0
  FT_UInt v32; // w8
  FT_ULong v33; // x1
  FT_ULong v34; // x0
  _DWORD *script_uni_nonbase_ranges; // x19
  unsigned int v36; // w8
  unsigned int v37; // t1
  FT_ULong v38; // x23
  FT_UInt v39; // w0
  __int16 v40; // w9
  FT_ULong v41; // x0
  FT_UInt v42; // w8
  FT_ULong v43; // x1
  FT_ULong v44; // x0
  __int16 v45; // w9
  FT_UInt v46; // w0
  FT_UInt v47; // w0
  FT_UInt v48; // w0
  FT_UInt v49; // w0
  FT_UInt v50; // w0
  FT_UInt v51; // w0
  FT_UInt v52; // w0
  FT_UInt v53; // w0
  FT_UInt v54; // w0
  FT_UInt v55; // w0
  _WORD *v56; // x11
  unsigned __int64 v57; // x12
  int8x8_t v58; // d3
  int8x8_t v59; // d4
  int8x8_t v60; // d2
  unsigned __int32 v61; // w13
  int8x8_t v62; // d4
  unsigned __int64 v63; // d3
  __int64 v64; // x9
  _WORD *v65; // x10
  FT_CharMapRec_ *v67; // [xsp+0h] [xbp-70h]
  AF_FaceGlobals *v68; // [xsp+8h] [xbp-68h]
  FT_Error p_error; // [xsp+10h] [xbp-60h] BYREF
  FT_UInt agindex; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v71; // [xsp+18h] [xbp-58h]

  v71 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = __ft_mem_alloc(face->memory, 2 * face->num_glyphs + 568, &p_error);
  v7 = p_error;
  v8 = v6;
  if ( !p_error )
  {
    *v6 = face;
    num_glyphs = face->num_glyphs;
    v10 = v6 + 568;
    *(v6 + 70) = module;
    *(v6 + 256) = 0;
    *(v6 + 1) = num_glyphs;
    *(v6 + 2) = v6 + 568;
    *(v6 + 520) = 0u;
    *(v6 + 536) = 0u;
    *(v6 + 69) = 0;
    charmap = face->charmap;
    if ( !num_glyphs )
      goto LABEL_10;
    v12 = num_glyphs;
    if ( num_glyphs >= 0x10uLL )
    {
      v14 = num_glyphs & 0xF;
      v13 = num_glyphs - v14;
      v15 = v6 + 584;
      *&v16 = 0xC000C000C000C000LL;
      *(&v16 + 1) = 0xC000C000C000C000LL;
      v17 = v13;
      do
      {
        *(v15 - 1) = v16;
        *v15 = v16;
        v17 -= 16LL;
        v15 += 2;
      }
      while ( v17 );
      if ( !v14 )
      {
LABEL_10:
        if ( !__FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
        {
          v67 = charmap;
          v68 = aglobals;
          v23 = &af_arab_dflt_style_class;
          for ( i = 0; i != 60; v23 = af_style_classes[i] )
          {
            v25 = af_script_classes[v23->script];
            script_uni_ranges = v25->script_uni_ranges;
            if ( script_uni_ranges && v23->coverage == AF_Coverage_::AF_COVERAGE_DEFAULT )
            {
              v27 = *script_uni_ranges;
              if ( *script_uni_ranges )
              {
                do
                {
                  v29 = v27;
                  Char_Index = __FT_Get_Char_Index(face, v27);
                  agindex = Char_Index;
                  if ( Char_Index && v8->glyph_count > Char_Index && (~*&v10[2 * Char_Index] & 0x3FFF) == 0 )
                    *&v10[2 * Char_Index] = i;
                  Next_Char = __FT_Get_Next_Char(face, v29, &agindex);
                  v32 = agindex;
                  if ( agindex )
                  {
                    v33 = Next_Char;
                    do
                    {
                      if ( v33 > script_uni_ranges[1] )
                        break;
                      if ( v8->glyph_count > v32 && (~*&v10[2 * v32] & 0x3FFF) == 0 )
                        *&v10[2 * v32] = i;
                      v34 = __FT_Get_Next_Char(face, v33, &agindex);
                      v32 = agindex;
                      v33 = v34;
                    }
                    while ( agindex );
                  }
                  v28 = script_uni_ranges[2];
                  script_uni_ranges += 2;
                  v27 = v28;
                }
                while ( v28 );
              }
              script_uni_nonbase_ranges = v25->script_uni_nonbase_ranges;
              v36 = *script_uni_nonbase_ranges;
              if ( *script_uni_nonbase_ranges )
              {
                do
                {
                  v38 = v36;
                  v39 = __FT_Get_Char_Index(face, v36);
                  agindex = v39;
                  if ( v39 )
                  {
                    if ( v8->glyph_count > v39 )
                    {
                      v40 = *&v10[2 * v39];
                      if ( (v40 & 0x3FFF) == i )
                        *&v10[2 * v39] = v40 | 0x4000;
                    }
                  }
                  v41 = __FT_Get_Next_Char(face, v38, &agindex);
                  v42 = agindex;
                  if ( agindex )
                  {
                    v43 = v41;
                    do
                    {
                      if ( v43 > script_uni_nonbase_ranges[1] )
                        break;
                      if ( v8->glyph_count > v42 )
                      {
                        v45 = *&v10[2 * v42];
                        if ( (v45 & 0x3FFF) == i )
                          *&v10[2 * v42] = v45 | 0x4000;
                      }
                      v44 = __FT_Get_Next_Char(face, v43, &agindex);
                      v42 = agindex;
                      v43 = v44;
                    }
                    while ( agindex );
                  }
                  v37 = script_uni_nonbase_ranges[2];
                  script_uni_nonbase_ranges += 2;
                  v36 = v37;
                }
                while ( v37 );
              }
            }
            ++i;
          }
          v46 = __FT_Get_Char_Index(face, 0x30u);
          if ( v46 && v8->glyph_count > v46 )
            *&v10[2 * v46] |= 0x8000u;
          v47 = __FT_Get_Char_Index(face, 0x31u);
          if ( v47 && v8->glyph_count > v47 )
            *&v10[2 * v47] |= 0x8000u;
          v48 = __FT_Get_Char_Index(face, 0x32u);
          if ( v48 && v8->glyph_count > v48 )
            *&v10[2 * v48] |= 0x8000u;
          v49 = __FT_Get_Char_Index(face, 0x33u);
          charmap = v67;
          aglobals = v68;
          if ( v49 && v8->glyph_count > v49 )
            *&v10[2 * v49] |= 0x8000u;
          v50 = __FT_Get_Char_Index(face, 0x34u);
          if ( v50 && v8->glyph_count > v50 )
            *&v10[2 * v50] |= 0x8000u;
          v51 = __FT_Get_Char_Index(face, 0x35u);
          if ( v51 && v8->glyph_count > v51 )
            *&v10[2 * v51] |= 0x8000u;
          v52 = __FT_Get_Char_Index(face, 0x36u);
          if ( v52 && v8->glyph_count > v52 )
            *&v10[2 * v52] |= 0x8000u;
          v53 = __FT_Get_Char_Index(face, 0x37u);
          if ( v53 && v8->glyph_count > v53 )
            *&v10[2 * v53] |= 0x8000u;
          v54 = __FT_Get_Char_Index(face, 0x38u);
          if ( v54 && v8->glyph_count > v54 )
            *&v10[2 * v54] |= 0x8000u;
          v55 = __FT_Get_Char_Index(face, 0x39u);
          if ( v55 && v8->glyph_count > v55 )
            *&v10[2 * v55] |= 0x8000u;
        }
        fallback_style = v8->module->fallback_style;
        if ( fallback_style == 0x3FFF )
          goto LABEL_92;
        glyph_count = v8->glyph_count;
        if ( glyph_count < 1 )
          goto LABEL_92;
        if ( glyph_count >= 4 )
        {
          v22 = glyph_count & 0x7FFFFFFFFFFFFFFCLL;
          v56 = &v8[1].face + 3;
          v57 = glyph_count & 0xFFFFFFFFFFFFFFFCLL;
          do
          {
            v58.n64_u32[0] = *(v56 - 3);
            v58.n64_u32[1] = *(v56 - 2);
            v59.n64_u64[0] = vand_s8(v58, 0x3F0000003FLL).n64_u64[0];
            v60.n64_u32[0] = *(v56 - 1);
            v60.n64_u32[1] = *v56;
            if ( (vceq_s32(v59, 0x3F0000003FLL).n64_u8[0] & 1) != 0 )
              *(v56 - 3) = v58.n64_u16[0] & 0xC000 | fallback_style;
            v61 = vceq_s32(vand_s8(v59, 0xFFFF0000FFFFLL), 0x3F0000003FLL).n64_u32[1];
            v62.n64_u64[0] = vand_s8(v60, 0x3F0000003FLL).n64_u64[0];
            if ( (v61 & 1) != 0 )
              *(v56 - 2) = v58.n64_u16[2] & 0xC000 | fallback_style;
            v63 = vceq_s32(vand_s8(v62, 0xFFFF0000FFFFLL), 0x3F0000003FLL).n64_u64[0];
            if ( (v63 & 1) != 0 )
              *(v56 - 1) = v60.n64_u16[0] & 0xC000 | fallback_style;
            if ( (v63 & 0x100000000LL) != 0 )
              *v56 = v60.n64_u16[2] & 0xC000 | fallback_style;
            v57 -= 4LL;
            v56 += 4;
          }
          while ( v57 );
          if ( glyph_count == v22 )
            goto LABEL_92;
        }
        else
        {
          v22 = 0;
        }
        v64 = glyph_count - v22;
        v65 = (&v8[1] + 2 * v22);
        do
        {
          if ( (~*v65 & 0x3FFF) == 0 )
            *v65 = *v65 & 0xC000 | fallback_style;
          --v64;
          ++v65;
        }
        while ( v64 );
LABEL_92:
        __FT_Set_Charmap(face, charmap);
        v7 = 0;
        p_error = 0;
        v8->increase_x_height = 0;
        goto Exit;
      }
    }
    else
    {
      v13 = 0;
    }
    v18 = v12 - v13;
    v19 = &v6[2 * v13 + 568];
    do
    {
      --v18;
      *v19 = 0x3FFF;
      v19 += 2;
    }
    while ( v18 );
    goto LABEL_10;
  }
Exit:
  *aglobals = v8;
  return v7;
}
// AE6890: mask 0xFFFFFFFFFFFFFFFC is shortened because x9.8 <= 0x7FFFFFFFFFFFFFFF
