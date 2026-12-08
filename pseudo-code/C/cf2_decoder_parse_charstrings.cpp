//
// Group: cf2_decoder_parse_charstrings
// Total functions: 1
//

//----- (0000000000A92DFC) ----------------------------------------------------
FT_Error __fastcall _cf2_decoder_parse_charstrings(
        CFF_Decoder *decoder,
        FT_Byte *charstring_base,
        FT_ULong charstring_len)
{
  CFF_Decoder *v4; // x20
  CFF_Font cff; // x8
  char *data; // x19
  TT_Face face; // x10
  CFF_GlyphSlot glyph; // x12
  FT_Driver driver; // x8
  int hint; // w11
  int scaled; // w9
  FT_Fixed y_scale; // x12
  FT_Fixed x_scale; // x13
  __int64 v15; // x14
  unsigned __int64 v16; // x13
  unsigned __int64 v17; // x21
  __int64 v18; // x13
  unsigned __int64 v19; // x12
  unsigned __int64 v20; // x22
  FT_Memory memory; // x23
  FT_MemoryRec_ *v22; // x0
  char *v23; // x0
  FT_Error result; // w0
  FT_Bool isCFF2; // w12
  _BOOL4 v26; // w10
  int units_per_EM; // w8
  int v28; // w8
  CF2_F16Dot16 v29; // w21
  int v30; // w22
  CFF_SubFontRec_ *current_subfont; // x23
  int v32; // w26
  __int128 v33; // q1
  int v34; // w0
  FT_UInt v35; // w24
  FT_Fixed *v36; // x25
  FT_UInt vsindex; // w27
  CFF_Font font; // x8
  CF2_F16Dot16 v39; // w24
  int v40; // w25
  __int64 v41; // x8
  __int128 v42; // q0
  int v43; // w26
  int standard_height; // w9
  CF2_F16Dot16 v45; // w2
  CF2_F16Dot16 v46; // w25
  int v47; // w8
  FT_Long v48; // x26
  int v49; // w8
  int standard_width; // w8
  FT_Long v51; // x0
  CF2_F16Dot16 v52; // w0
  FT_Bool v53; // w5
  _DWORD *v54; // x20
  bool v55; // w8
  __int64 v56; // x21
  __int64 v57; // x21
  unsigned __int64 v58; // x9
  unsigned __int64 v59; // x8
  unsigned __int64 v60; // x22
  unsigned __int64 v61; // x23
  FT_Long v62; // x1
  int v63; // w0
  FT_Long v64; // x1
  unsigned int v65; // w8
  FT_Long v66; // x0
  int v67; // w0
  int v68; // w9
  int v69; // w11
  int v70; // w24
  unsigned __int64 v71; // x10
  char v72; // w15
  int v73; // w0
  int v74; // w2
  int v75; // w13
  char *v76; // x14
  __int64 v77; // x13
  char *v78; // x17
  int v79; // w16
  unsigned int v80; // w10
  unsigned __int64 i; // x9
  __int64 v82; // x13
  char *v83; // x15
  int v84; // w14
  int v85; // w13
  int v86; // w14
  __int64 v87; // x15
  char *v88; // x14
  int v89; // w0
  __int64 v90; // x8
  __int64 v91; // x9
  char *v92; // x12
  int v93; // w14
  int v94; // w13
  unsigned int *v95; // x12
  unsigned __int64 v96; // x15
  int v97; // w14
  unsigned int v98; // w16
  int v99; // w17
  int v100; // w15
  __int64 v101; // x16
  int v102; // w14
  unsigned __int64 v103; // x17
  unsigned int v104; // w17
  int v105; // w1
  unsigned int v106; // w15
  int v107; // w13
  FT_Long v108; // x21
  FT_Long v109; // x1
  FT_Long v110; // x2
  int v111; // w8
  unsigned __int64 v112; // x20
  unsigned __int8 *v113; // x21
  int v114; // w22
  int v115; // w0
  int v116; // w8
  int v117; // w9
  int v118; // w8
  char v119; // w22
  __int64 v120; // x8
  __int64 v121; // x8
  __int16 *v122; // x9
  __int64 v123; // x10
  int v124; // w12
  __int64 v125; // x11
  __int64 v126; // x13
  __int64 v127; // x14
  int v128; // w13
  CF2_F16Dot16 v129; // w8
  __int64 v130; // x9
  __int128 v131; // [xsp+8h] [xbp-B8h] BYREF
  __int64 v132; // [xsp+18h] [xbp-A8h]
  CF2_BufferRec_ buf; // [xsp+20h] [xbp-A0h] BYREF
  CF2_F16Dot16 width; // [xsp+40h] [xbp-80h] BYREF
  FT_Error p_error; // [xsp+44h] [xbp-7Ch] BYREF
  FT_Vector translation; // [xsp+48h] [xbp-78h] BYREF
  FT_Fixed *NDV; // [xsp+58h] [xbp-68h]
  FT_UInt v138; // [xsp+64h] [xbp-5Ch]
  __int64 v139; // [xsp+68h] [xbp-58h]

  v4 = decoder;
  v139 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  p_error = 0;
  cff = decoder->cff;
  data = cff->cf2_instance.data;
  if ( !data )
  {
    memory = decoder->builder.memory;
    v22 = decoder->builder.memory;
    cff->cf2_instance.finalizer = _cf2_free_instance;
    v23 = __ft_mem_alloc(v22, 648, &p_error);
    v4->cff->cf2_instance.data = v23;
    if ( p_error )
      return 64;
    *(v23 + 13) = 0u;
    *(v23 + 14) = 0u;
    *(v23 + 27) = memory;
    *(v23 + 28) = v23 + 8;
    *&v33 = _cf2_builder_moveTo;
    data = v23;
    *(&v33 + 1) = _cf2_builder_lineTo;
    *v23 = memory;
    *(v23 + 11) = v33;
    *(v23 + 12) = 0u;
    *(v23 + 25) = _cf2_builder_cubeTo;
  }
  *(data + 29) = v4;
  *(data + 30) = v4;
  face = v4->builder.face;
  glyph = v4->builder.glyph;
  driver = face->root.driver;
  buf.error = 0;
  buf.start = charstring_base;
  buf.end = &charstring_base[charstring_len];
  buf.ptr = charstring_base;
  v131 = 0u;
  v132 = 0;
  hint = glyph->hint;
  scaled = glyph->scaled;
  if ( glyph->hint )
  {
    x_scale = glyph->x_scale;
    y_scale = glyph->y_scale;
    v15 = x_scale + 32;
    v16 = x_scale + 95;
    if ( v15 >= 0 )
      v16 = v15;
    v17 = v16 >> 6;
    v18 = y_scale + 32;
    v19 = y_scale + 95;
    if ( v18 >= 0 )
      v19 = v18;
    LODWORD(v131) = v17;
    v20 = v19 >> 6;
  }
  else
  {
    LODWORD(v17) = 1024;
    LODWORD(v20) = 1024;
    LODWORD(v131) = 1024;
  }
  HIDWORD(v131) = v20;
  isCFF2 = face->isCFF2;
  v26 = hint != 0;
  *(data + 4) = v26;
  data[12] = isCFF2;
  if ( scaled && !BYTE4(driver[1].root.clazz) )
    *(data + 4) = v26 | 2;
  *(data + 65) = driver[1].root.library;
  *(data + 66) = HIDWORD(driver[1].root.library);
  *(data + 67) = driver[1].root.memory;
  *(data + 68) = HIDWORD(driver[1].root.memory);
  *(data + 69) = driver[1].clazz;
  *(data + 70) = HIDWORD(driver[1].clazz);
  *(data + 71) = driver[1].faces_list.head;
  *(data + 72) = HIDWORD(driver[1].faces_list.head);
  units_per_EM = v4->builder.face->root.units_per_EM;
  *(data + 40) = units_per_EM;
  if ( !scaled )
  {
LABEL_21:
    width = 0;
    translation.x = 0;
    translation.y = 0;
    v30 = *(data + 41);
    v29 = *(data + 42);
    v138 = 0;
    NDV = 0;
    *(data + 2) = 0;
    current_subfont = v4->current_subfont;
    if ( *(data + 31) == current_subfont )
    {
      v32 = 0;
    }
    else
    {
      v32 = 1;
      *(data + 31) = current_subfont;
    }
    if ( v4->cff->vstore.dataCount )
    {
      v34 = (*(v4->builder.face->mm + 7))();
      *(data + 2) = v34;
      if ( v34 )
        return 3;
      v35 = v138;
      v36 = NDV;
      if ( !current_subfont->blend.builtBV
        || (vsindex = current_subfont->private_dict.vsindex, current_subfont->blend.lastVsindex != vsindex)
        || current_subfont->blend.lenNDV != v138
        || v138 && __memcmp(NDV, current_subfont->blend.lastNDV, 8LL * v138) )
      {
        _cff_load_private_dict(v4->cff, current_subfont, v35, v36);
        vsindex = current_subfont->private_dict.vsindex;
        v35 = v138;
        v36 = NDV;
        v32 = 1;
      }
      font = current_subfont->blend.font;
      data[97] = 0;
      *(data + 36) = vsindex;
      *(data + 37) = v35;
      *(data + 19) = v36;
      *(data + 13) = font;
    }
    v39 = v4->builder.face->root.size->metrics.y_ppem << 16;
    if ( *(data + 23) != v39 )
    {
      v32 = 1;
      *(data + 23) = v39;
    }
    v40 = *(data + 4);
    data[256] = v40 & 1;
    if ( __memcmp(&v131, data + 20, 0x10u) )
    {
      v32 = 1;
      *(data + 20) = v131;
      *(data + 9) = 0;
      *(data + 10) = 0;
      v41 = v132;
      v42 = v131;
      *(data + 68) = xmmword_BB39F0;
      *(data + 60) = v41;
      *(data + 44) = v42;
    }
    if ( (v40 & 2) == data[258] )
    {
      if ( !v32 )
        goto LABEL_137;
    }
    else
    {
      data[258] = v40 & 2;
    }
    if ( *(data + 40) )
      v43 = *(data + 40);
    else
      v43 = 1000;
    standard_height = v4->current_subfont->private_dict.standard_height;
    if ( v39 <= 0x40000 )
      v39 = 0x40000;
    v45 = standard_height << 16;
    v46 = 65536000 / v43;
    *(data + 73) = standard_height << 16;
    if ( standard_height << 16 <= 0 )
    {
      v45 = __FT_DivFix(4915200, v46);
      *(data + 73) = v45;
      if ( v30 >= 1 )
        goto LABEL_49;
    }
    else if ( v30 >= 1 )
    {
LABEL_49:
      v47 = v43 << 16;
      v48 = v43 << 16;
      if ( __FT_DivFix(v47, v39) >= v30 )
        v30 = __FT_DivFix(v48, v39);
      *(data + 75) = 0;
      if ( v46 >= 655 && v30 )
      {
        if ( v30 >= 0 )
          v49 = v30;
        else
          v49 = v30 + 1;
        *(data + 75) = v49 >> 1;
      }
LABEL_60:
      standard_width = v4->current_subfont->private_dict.standard_width;
      if ( standard_width << 16 < 1 || *(data + 73) <= standard_width << 17 )
        v51 = 7208960;
      else
        v51 = 4915200;
      v52 = __FT_DivFix(v51, v46);
      v53 = data[258];
      v54 = data + 304;
      *(data + 74) = v52;
      _cf2_computeDarkening(v46, v39, v52, data + 76, v29, v53, data + 65);
      if ( *(data + 75) )
        v55 = 1;
      else
        v55 = *v54 != 0;
      data[257] = v55;
      data[308] = 0;
      v56 = *(data + 30);
      *(data + 312) = 0u;
      *(data + 328) = 0u;
      *(data + 344) = 0u;
      *(data + 360) = 0u;
      *(data + 376) = 0u;
      *(data + 392) = 0u;
      *(data + 408) = 0u;
      *(data + 424) = 0u;
      *(data + 440) = 0u;
      *(data + 456) = 0u;
      *(data + 472) = 0u;
      *(data + 488) = 0u;
      *(data + 504) = 0u;
      *(data + 520) = 0u;
      *(data + 536) = 0u;
      *(data + 552) = 0u;
      *(data + 568) = 0u;
      *(data + 584) = 0u;
      *(data + 600) = 0u;
      *(data + 616) = 0u;
      *(data + 632) = 0u;
      *(data + 78) = *(data + 14);
      *(data + 81) = __FT_DivFix(*(*(v56 + 1432) + 720LL), 65536000);
      v57 = *(v56 + 1432);
      *(data + 41) = vshl_n_s32(vmovn_s64(*(v57 + 728)), 0x10u);
      v58 = *(v57 + 328);
      v59 = *(v57 + 329);
      v60 = *(v57 + 330);
      v61 = *(v57 + 331);
      if ( *(v57 + 996) == 1 )
      {
        if ( !*(v57 + 328)
          || v58 == 4
          && (*(v57 + 336) << 16) < -7864320
          && (*(v57 + 344) << 16) < -7864320
          && (*(v57 + 352) << 16) >= 57671681
          && (*(v57 + 360) << 16) >= 57671681 )
        {
          v62 = *(data + 78);
          *(data + 98) = -7864321;
          v63 = __FT_MulFix(-7864321, v62);
          v64 = *(data + 78);
          v65 = ((v63 + 0x8000) & 0xFFFF0000) - 0x8000;
          v66 = 2LL * *(data + 76) + 57671681;
          *(data + 94) = 49;
          *(data + 99) = v65;
          *(data + 100) = v64;
          *(data + 90) = v66;
          v67 = __FT_MulFix(v66, v64);
          v68 = *(data + 78);
          *(data + 86) = 50;
          *(data + 91) = (v67 + 0x8000) & 0xFFFF0000 | 0x8000;
          *(data + 92) = v68;
          data[321] = 1;
          if ( !*(data + 2) )
            goto LABEL_140;
          return 3;
        }
      }
      else if ( !*(v57 + 328) )
      {
        v70 = 0;
LABEL_87:
        if ( v59 )
        {
          v80 = *(data + 79);
          for ( i = 0; i < v59; i += 2LL )
          {
            v82 = v57 + 8 * i;
            v83 = &data[20 * v80];
            v84 = *(v82 + 448) << 16;
            *(v83 + 102) = v84;
            v85 = *(v82 + 456) << 16;
            v86 = v85 - v84;
            *(v83 + 103) = v85;
            if ( v86 >= 0 )
            {
              v87 = v80++;
              if ( v86 > v70 )
                v70 = v86;
              v88 = &data[20 * v87];
              v88[424] = 1;
              *(v88 + 104) = v85;
              *(data + 79) = v80;
            }
          }
        }
        v89 = __FT_DivFix(0x10000, *(data + 78));
        v90 = *(data + 79);
        if ( !v90 )
        {
LABEL_123:
          if ( v70 >= 1 )
          {
            v108 = *(data + 81);
            if ( __FT_DivFix(0x10000, v70) < v108 )
              *(data + 81) = __FT_DivFix(0x10000, v70);
          }
          v109 = *(data + 78);
          v110 = *(data + 81);
          if ( v109 < v110 )
          {
            data[320] = 1;
            v111 = 39322 - __FT_MulDiv(39322, v109, v110);
            if ( v111 >= 0x7FFF )
              v111 = 0x7FFF;
            *(data + 84) = v111;
          }
          if ( data[258] )
            *(data + 84) = 0;
          if ( *(data + 79) )
          {
            v112 = 0;
            v113 = (data + 424);
            do
            {
              v114 = *v113;
              v115 = __FT_MulFix(*(v113 - 2), *(data + 78));
              v116 = *(data + 84);
              ++v112;
              v117 = v115 - v116 + 0x8000;
              v118 = v115 + v116 + 0x8000;
              if ( v114 )
                v118 = v117;
              *(v113 - 1) = v118 & 0xFFFF0000;
              v113 += 20;
            }
            while ( v112 < *(data + 79) );
          }
LABEL_137:
          if ( *(data + 2) )
            return 3;
LABEL_140:
          v119 = data[257];
          for ( data[308] = 0; ; data[308] = 1 )
          {
            v120 = *(data + 29);
            *(data + 52) = 0;
            __FT_GlyphLoader_Rewind(*(v120 + 24));
            _cf2_interpT2CharString(data, &buf, (data + 176), &translation, 0, 0, 0, &width);
            if ( *(data + 2) )
              break;
            if ( !v119 || (*(data + 52) & 0x80000000) == 0 )
            {
              v121 = *(data + 29);
              v122 = *(v121 + 40);
              if ( v122 )
              {
                v123 = *v122;
                if ( v123 >= 2 )
                  v124 = *(*(v122 + 3) + 2 * v123 - 4) + 1;
                else
                  v124 = 0;
                v125 = v122[1];
                if ( v125 >= 2 )
                {
                  v126 = *(v122 + 1);
                  v127 = v126 + 16 * v125;
                  if ( *(v126 + 16LL * v124) == *(v127 - 16)
                    && *(v126 + 16LL * v124 + 8) == *(v127 - 8)
                    && *(*(v122 + 2) + v125 - 1) == 1 )
                  {
                    LOWORD(v125) = v125 - 1;
                    v122[1] = v125;
                  }
                }
                if ( v123 >= 1 )
                {
                  v128 = v125 - 1;
                  if ( v124 == v128 )
                  {
                    *v122 = v123 - 1;
                    v122[1] = v125 - 1;
                  }
                  else
                  {
                    *(*(v122 + 3) + 2 * v123 - 2) = v128;
                  }
                }
              }
              __FT_GlyphLoader_Add(*(v121 + 24));
              if ( !*(data + 2) )
              {
                v129 = width;
                v130 = *(data + 29);
                *(data + 2) = 0;
                *(v130 + 1096) = ((v129 + 0x8000) >> 16);
                return 0;
              }
              return 3;
            }
            v119 = 0;
          }
          return 3;
        }
        v91 = 0;
        while ( 1 )
        {
          v92 = &data[20 * v91];
          v93 = v92[424];
          v94 = *(v92 + 104);
          v95 = (v92 + 416);
          if ( !v93 )
          {
            if ( v60 >= 3 )
            {
              v100 = 0x7FFFFFFF;
              v101 = 68;
              v102 = 2 * *v54;
              do
              {
                v104 = v102 + (*(v57 + 8 * v101) << 16);
                v105 = v94 - v104;
                if ( (v94 - v104) < 0 )
                  v105 = v104 - v94;
                if ( v105 < v100 && v105 < v89 )
                {
                  v100 = v105;
                  *v95 = v104;
                  if ( !v105 )
                    break;
                }
                v103 = v101 - 64;
                v101 += 2;
              }
              while ( v103 < v60 );
            }
            goto LABEL_96;
          }
          if ( v61 )
            break;
          v97 = 0x7FFFFFFF;
          if ( v60 >= 2 )
            goto LABEL_118;
LABEL_96:
          if ( ++v91 == v90 )
            goto LABEL_123;
        }
        v96 = 0;
        v97 = 0x7FFFFFFF;
        do
        {
          v98 = *(v57 + 648 + 8 * v96) << 16;
          v99 = v94 - v98;
          if ( (v94 - v98) < 0 )
            v99 = v98 - v94;
          if ( v99 < v97 && v99 < v89 )
          {
            v97 = v99;
            *v95 = v98;
            if ( !v99 )
              break;
          }
          v96 += 2LL;
        }
        while ( v96 < v61 );
        if ( v60 < 2 )
          goto LABEL_96;
LABEL_118:
        v106 = *(v57 + 536) << 16;
        v107 = v94 - v106;
        if ( v107 < 0 )
          v107 = -v107;
        if ( v107 < v97 && v107 < v89 )
          *v95 = v106;
        goto LABEL_96;
      }
      v69 = *(data + 79);
      v70 = 0;
      v71 = 0;
      do
      {
        v77 = v57 + 8 * v71;
        v78 = &data[20 * v69];
        v79 = *(v77 + 336) << 16;
        *(v78 + 102) = v79;
        v75 = *(v77 + 344) << 16;
        *(v78 + 103) = v75;
        if ( v75 - v79 >= 0 )
        {
          if ( v75 - v79 > v70 )
            v70 = v75 - v79;
          if ( v71 )
          {
            v72 = 0;
            v73 = 2 * *v54;
            v74 = v73 + v75;
            v75 = v73 + v79;
            *(v78 + 103) = v74;
            *(v78 + 102) = v73 + v79;
          }
          else
          {
            v72 = 1;
          }
          v76 = &data[20 * v69++];
          v76[424] = v72;
          *(v76 + 104) = v75;
          *(data + 79) = v69;
        }
        v71 += 2LL;
      }
      while ( v71 < v58 );
      goto LABEL_87;
    }
    _cf2_computeDarkening(v46, v39, v45, data + 75, 0, data[258], data + 65);
    goto LABEL_60;
  }
  result = 36;
  if ( v20 >= 1 && v17 >= 1 )
  {
    if ( units_per_EM < 0 )
      return 164;
    v28 = __FT_DivFix(131072000, units_per_EM << 16);
    result = 164;
    if ( v17 <= v28 && v20 <= v28 )
    {
      v4 = *(data + 30);
      goto LABEL_21;
    }
  }
  return result;
}
// BB39F0: using guessed type __int128 xmmword_BB39F0;
