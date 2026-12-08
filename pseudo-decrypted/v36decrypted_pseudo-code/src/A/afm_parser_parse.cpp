//
// Group: afm_parser_parse
// Total functions: 1
//

//----- (0000000000AD5768) ----------------------------------------------------
FT_Error __fastcall _afm_parser_parse(AFM_Parser parser)
{
  AFM_FontInfo FontInfo; // x25
  FT_MemoryRec_ *memory; // x19
  AFM_Stream stream; // x21
  FT_Byte *cursor; // x9
  FT_Byte *limit; // x8
  unsigned __int8 *v7; // x10
  int v8; // w9
  int v9; // w8
  FT_Error v10; // w21
  char *one; // x0
  FT_Error v12; // w27
  AFM_Stream v13; // x22
  FT_Byte *v14; // x9
  FT_Byte *v15; // x8
  unsigned __int8 *v16; // x10
  int v17; // w9
  char *v18; // x0
  int v19; // w27
  const char *v20; // x23
  __int64 v21; // x28
  size_t v22; // x22
  const char *v23; // x0
  FT_Int i; // w23
  AFM_Stream v25; // x22
  FT_Byte *v26; // x9
  FT_Byte *v27; // x8
  unsigned __int8 *v28; // x10
  int v29; // w9
  AFM_Stream v30; // x22
  FT_Byte *v31; // x9
  FT_Byte *v32; // x8
  unsigned __int8 *v33; // x10
  int v34; // w9
  char *v35; // x0
  int v36; // w28
  const char *v37; // x23
  __int64 v38; // x27
  size_t v39; // x22
  const char *v40; // x0
  AFM_Stream v42; // x22
  FT_Byte *v43; // x9
  FT_Byte *v44; // x8
  unsigned __int8 *v45; // x10
  int v46; // w9
  char *v47; // x0
  int v48; // w27
  const char *v49; // x23
  __int64 v50; // x21
  size_t v51; // x22
  const char *v52; // x0
  FT_Long u; // x3
  AFM_Stream v54; // x22
  FT_Byte *v55; // x9
  FT_Byte *v56; // x8
  unsigned __int8 *v57; // x10
  int v58; // w9
  char *v59; // x0
  int v60; // w21
  __int64 v61; // x8
  const char *v62; // x23
  size_t v63; // x22
  __int64 v64; // x27
  const char *v65; // x0
  unsigned int v66; // w8
  AFM_KernPair v67; // x21
  FT_Int v68; // w0
  FT_Int *v69; // x8
  FT_Int v70; // w9
  FT_Int v71; // w10
  bool v72; // zf
  FT_Int v73; // w11
  FT_Long v74; // x3
  AFM_Stream v75; // x22
  FT_Byte *v76; // x9
  FT_Byte *v77; // x8
  unsigned __int8 *v78; // x10
  int v79; // w9
  char *v80; // x0
  int v81; // w21
  const char *v82; // x23
  __int64 v83; // x27
  size_t v84; // x22
  const char *v85; // x0
  AFM_TrackKern TrackKerns; // x21
  AFM_TrackKernRec_ *v87; // x9
  AFM_KernPair KernPairs; // x0
  size_t v89; // x1
  int v90; // w8
  AFM_KernPair v91; // x1
  __int64 v92; // [xsp+8h] [xbp-108h]
  __int64 v93; // [xsp+8h] [xbp-108h]
  AFM_FontInfo v94; // [xsp+10h] [xbp-100h]
  AFM_FontInfo v95; // [xsp+10h] [xbp-100h]
  AFM_ValueType_ type; // [xsp+1Ch] [xbp-F4h]
  AFM_ValueRec_ vals; // [xsp+20h] [xbp-F0h] BYREF
  int v98; // [xsp+30h] [xbp-E0h]
  FT_Pos v99; // [xsp+38h] [xbp-D8h]
  int v100; // [xsp+40h] [xbp-D0h]
  FT_Pos v101; // [xsp+48h] [xbp-C8h]
  int v102; // [xsp+50h] [xbp-C0h]
  FT_Pos v103; // [xsp+58h] [xbp-B8h]
  AFM_ValueRec_ v104; // [xsp+60h] [xbp-B0h] BYREF
  int v105; // [xsp+70h] [xbp-A0h]
  FT_Fixed v106; // [xsp+78h] [xbp-98h]
  int v107; // [xsp+80h] [xbp-90h]
  FT_Fixed v108; // [xsp+88h] [xbp-88h]
  int v109; // [xsp+90h] [xbp-80h]
  FT_Fixed v110; // [xsp+98h] [xbp-78h]
  int v111; // [xsp+A0h] [xbp-70h]
  FT_Fixed v112; // [xsp+A8h] [xbp-68h]
  __int64 v113; // [xsp+B0h] [xbp-60h]

  v113 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  FontInfo = parser->FontInfo;
  if ( !FontInfo )
    return 6;
  memory = parser->memory;
  stream = parser->stream;
  if ( stream->status <= 1 )
  {
    _afm_stream_skip_spaces(parser->stream);
    if ( stream->status <= 1 )
    {
      cursor = stream->cursor;
      limit = stream->limit;
      while ( cursor < limit )
      {
        v7 = cursor + 1;
        stream->cursor = cursor + 1;
        v8 = *cursor;
        if ( v8 == 10 )
          goto LABEL_10;
        if ( v8 == 26 )
          break;
        v72 = v8 == 13;
        cursor = v7;
        if ( v72 )
        {
LABEL_10:
          v9 = 2;
LABEL_13:
          stream->status = v9;
          goto LABEL_14;
        }
      }
      v9 = 3;
      goto LABEL_13;
    }
  }
LABEL_14:
  while ( 1 )
  {
    stream->status = 0;
    one = _afm_stream_read_one(stream);
    if ( one )
      break;
    if ( stream->status != 2 )
      return 2;
  }
  if ( &stream->cursor[~one] != &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 )
    return 2;
  v10 = 2;
  if ( !__strncmp(one, "StartFontMetrics", 0x10u) )
  {
    v12 = 160;
LABEL_20:
    while ( 2 )
    {
      v13 = parser->stream;
      if ( v13->status <= 1 )
      {
        _afm_stream_skip_spaces(parser->stream);
        if ( v13->status <= 1 )
        {
          v14 = v13->cursor;
          v15 = v13->limit;
          while ( v14 < v15 )
          {
            v16 = v14 + 1;
            v13->cursor = v14 + 1;
            v17 = *v14;
            if ( v17 == 10 )
              goto LABEL_28;
            if ( v17 == 26 )
              break;
            v72 = v17 == 13;
            v14 = v16;
            if ( v72 )
            {
LABEL_28:
              v13->status = 2;
              goto LABEL_30;
            }
          }
          v13->status = 3;
        }
      }
LABEL_30:
      while ( 1 )
      {
        v13->status = 0;
        v18 = _afm_stream_read_one(v13);
        if ( v18 )
          break;
        if ( v13->status != 2 )
          goto Fail;
      }
      type = v12;
      v19 = *v18;
      v20 = v18;
      v21 = 0;
      v22 = &v13->cursor[~v18];
      while ( 1 )
      {
        v23 = afm_key_table[v21];
        if ( *v23 == v19 )
          break;
        if ( ++v21 == 74 )
        {
LABEL_40:
          v12 = type;
          goto LABEL_20;
        }
      }
      while ( __strncmp(v23, v20, v22) )
      {
        if ( v21 != 73 )
        {
          v23 = afm_key_table[++v21];
          if ( *v23 == v19 )
            continue;
        }
        goto LABEL_40;
      }
      switch ( v21 )
      {
        case 0:
          vals.type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
          if ( _afm_parser_read_vals(parser, &vals, 1) != 1 )
            goto LABEL_200;
          v12 = type;
          FontInfo->Ascender = vals.u.f;
          continue;
        case 14:
          vals.type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
          if ( _afm_parser_read_vals(parser, &vals, 1) != 1 )
            goto LABEL_200;
          v12 = type;
          FontInfo->Descender = vals.u.f;
          continue;
        case 20:
          return 0;
        case 26:
          v98 = 2;
          vals.type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
          v102 = 2;
          v100 = 2;
          if ( _afm_parser_read_vals(parser, &vals, 4) != 4 )
            goto LABEL_200;
          v12 = type;
          FontInfo->FontBBox.xMin = vals.u.f;
          FontInfo->FontBBox.yMin = v99;
          FontInfo->FontBBox.xMax = v101;
          FontInfo->FontBBox.yMax = v103;
          continue;
        case 30:
          vals.type = AFM_ValueType_::AFM_VALUE_TYPE_BOOL;
          if ( _afm_parser_read_vals(parser, &vals, 1) != 1 )
            goto LABEL_200;
          v12 = type;
          FontInfo->IsCIDFont = vals.u.b;
          continue;
        case 40:
          v104.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
          if ( _afm_parser_read_vals(parser, &v104, 1) != 1 )
            goto LABEL_200;
          if ( (v104.u.i & 0xFFFFFFFD) == 0 )
            goto LABEL_40;
          v90 = 7;
          goto LABEL_199;
        case 45:
          v104.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
          if ( _afm_parser_read_vals(parser, &v104, 1) != 1 )
            goto LABEL_200;
          i = v104.u.i;
          while ( i >= 1 )
          {
            v25 = parser->stream;
            --i;
            if ( v25->status <= 1 )
            {
              _afm_stream_skip_spaces(parser->stream);
              if ( v25->status <= 1 )
              {
                v26 = v25->cursor;
                v27 = v25->limit;
                while ( v26 < v27 )
                {
                  v28 = v26 + 1;
                  v25->cursor = v26 + 1;
                  v29 = *v26;
                  if ( v29 == 10 )
                    goto LABEL_64;
                  if ( v29 == 26 )
                    break;
                  v72 = v29 == 13;
                  v26 = v28;
                  if ( v72 )
                  {
LABEL_64:
                    v25->status = 2;
                    goto LABEL_66;
                  }
                }
                v25->status = 3;
              }
            }
LABEL_66:
            while ( 1 )
            {
              v25->status = 0;
              if ( _afm_stream_read_one(v25) )
                break;
              if ( v25->status != 2 )
                return 160;
            }
          }
          do
          {
            v30 = parser->stream;
            if ( v30->status <= 1 )
            {
              _afm_stream_skip_spaces(parser->stream);
              if ( v30->status <= 1 )
              {
                v31 = v30->cursor;
                v32 = v30->limit;
                while ( v31 < v32 )
                {
                  v33 = v31 + 1;
                  v30->cursor = v31 + 1;
                  v34 = *v31;
                  if ( v34 == 10 )
                    goto LABEL_77;
                  if ( v34 == 26 )
                    break;
                  v72 = v34 == 13;
                  v31 = v33;
                  if ( v72 )
                  {
LABEL_77:
                    v30->status = 2;
                    goto LABEL_79;
                  }
                }
                v30->status = 3;
              }
            }
LABEL_79:
            while ( 1 )
            {
              v30->status = 0;
              v35 = _afm_stream_read_one(v30);
              if ( v35 )
                break;
              if ( v30->status != 2 )
                return 160;
            }
            v36 = *v35;
            v37 = v35;
            v38 = 0;
            v39 = &v30->cursor[~v35];
            while ( 1 )
            {
              v40 = afm_key_table[v38];
              if ( *v40 == v36 )
                break;
              if ( ++v38 == 74 )
              {
LABEL_89:
                LODWORD(v38) = 75;
                goto LABEL_90;
              }
            }
            while ( __strncmp(v40, v37, v39) )
            {
              if ( v38 != 73 )
              {
                v40 = afm_key_table[++v38];
                if ( *v40 == v36 )
                  continue;
              }
              goto LABEL_89;
            }
LABEL_90:
            ;
          }
          while ( v38 != 17 && v38 != 20 );
          type = AFM_ValueType_::AFM_VALUE_TYPE_STRING;
          goto LABEL_40;
        case 49:
          goto LABEL_96;
        default:
          goto LABEL_40;
      }
    }
LABEL_96:
    while ( 2 )
    {
      while ( 2 )
      {
        v42 = parser->stream;
        if ( v42->status <= 1 )
        {
          _afm_stream_skip_spaces(parser->stream);
          if ( v42->status <= 1 )
          {
            v43 = v42->cursor;
            v44 = v42->limit;
            while ( v43 < v44 )
            {
              v45 = v43 + 1;
              v42->cursor = v43 + 1;
              v46 = *v43;
              if ( v46 == 10 )
                goto LABEL_104;
              if ( v46 == 26 )
                break;
              v72 = v46 == 13;
              v43 = v45;
              if ( v72 )
              {
LABEL_104:
                v42->status = 2;
                goto LABEL_106;
              }
            }
            v42->status = 3;
          }
        }
LABEL_106:
        while ( 1 )
        {
          v42->status = 0;
          v47 = _afm_stream_read_one(v42);
          if ( v47 )
            break;
          if ( v42->status != 2 )
            goto LABEL_198;
        }
        v48 = *v47;
        v49 = v47;
        v50 = 0;
        v51 = &v42->cursor[~v47];
        while ( 1 )
        {
          v52 = afm_key_table[v50];
          if ( *v52 == v48 )
            break;
          if ( ++v50 == 74 )
            goto LABEL_96;
        }
        while ( __strncmp(v52, v49, v51) )
        {
          if ( v50 != 73 )
          {
            v52 = afm_key_table[++v50];
            if ( *v52 == v48 )
              continue;
          }
          goto LABEL_96;
        }
        type = 160;
        switch ( v50 )
        {
          case 20:
          case 21:
            return 0;
          case 50:
          case 51:
            v94 = parser->FontInfo;
            v104.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
            if ( _afm_parser_read_vals(parser, &v104, 1) != 1 )
              goto LABEL_198;
            u = v104.u.u;
            if ( v104.u.i < 0 )
              goto LABEL_198;
            v94->NumKernPair = v104.u.u;
            if ( u )
            {
              v94->KernPairs = __ft_mem_realloc(parser->memory, 16, 0, u, 0, &v104);
              type = v104.type;
              if ( v104.type )
                goto LABEL_200;
            }
            LODWORD(v92) = -1;
            do
            {
LABEL_123:
              v54 = parser->stream;
              if ( v54->status <= 1 )
              {
                _afm_stream_skip_spaces(parser->stream);
                if ( v54->status <= 1 )
                {
                  v55 = v54->cursor;
                  v56 = v54->limit;
                  while ( v55 < v56 )
                  {
                    v57 = v55 + 1;
                    v54->cursor = v55 + 1;
                    v58 = *v55;
                    if ( v58 == 10 )
                      goto LABEL_131;
                    if ( v58 == 26 )
                      break;
                    v72 = v58 == 13;
                    v55 = v57;
                    if ( v72 )
                    {
LABEL_131:
                      v54->status = 2;
                      goto LABEL_133;
                    }
                  }
                  v54->status = 3;
                }
              }
LABEL_133:
              while ( 1 )
              {
                v54->status = 0;
                v59 = _afm_stream_read_one(v54);
                if ( v59 )
                  break;
                type = 160;
                if ( v54->status != 2 )
                  goto LABEL_200;
              }
              v60 = *v59;
              v61 = 0;
              v62 = v59;
              v63 = &v54->cursor[~v59];
              v64 = 1;
              while ( 1 )
              {
                v65 = afm_key_table[v61];
                if ( *v65 == v60 )
                  break;
                ++v61;
                ++v64;
                if ( v61 == 74 )
                  goto LABEL_123;
              }
              while ( __strncmp(v65, v62, v63) )
              {
                if ( v64 != 74 )
                {
                  v65 = afm_key_table[v64++];
                  if ( *v65 == v60 )
                    continue;
                }
                goto LABEL_123;
              }
              v66 = v64 - 1;
            }
            while ( v64 == 76 );
            if ( v66 <= 0x25 )
            {
              if ( ((1LL << v66) & 0x700000) != 0 )
              {
                KernPairs = v94->KernPairs;
                v89 = (v92 + 1);
                v94->NumKernPair = v89;
                __qsort(KernPairs, v89, 0x10u, _afm_compare_kern_pairs);
                continue;
              }
              if ( ((1LL << v66) & 0x3400000000LL) != 0 )
              {
                v92 = v92 + 1LL;
                if ( v92 < v94->NumKernPair )
                {
                  v67 = v94->KernPairs;
                  v105 = 5;
                  v104.type = AFM_ValueType_::AFM_VALUE_TYPE_INDEX;
                  v109 = 3;
                  v107 = 3;
                  v68 = _afm_parser_read_vals(parser, &v104, 4);
                  if ( v68 >= 3 )
                  {
                    v69 = &v67[v92];
                    *v69 = v104.u.i;
                    v69[1] = v106;
                    v70 = v108;
                    if ( v64 == 38 )
                    {
                      v71 = 0;
                    }
                    else
                    {
                      v72 = v68 == 4 && v64 == 35;
                      if ( v72 )
                        v73 = v110;
                      else
                        v73 = 0;
                      v71 = v108;
                      v70 = v73;
                    }
                    v69[2] = v71;
                    v69[3] = v70;
                    goto LABEL_123;
                  }
                }
              }
            }
            goto LABEL_198;
          case 53:
            v95 = parser->FontInfo;
            v104.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
            if ( _afm_parser_read_vals(parser, &v104, 1) != 1 )
              goto LABEL_198;
            v74 = v104.u.u;
            if ( v104.u.i < 0 )
              goto LABEL_198;
            v95->NumTrackKern = v104.u.u;
            if ( v74 )
            {
              v95->TrackKerns = __ft_mem_realloc(parser->memory, 40, 0, v74, 0, &v104);
              type = v104.type;
              if ( v104.type )
                goto LABEL_200;
            }
            LODWORD(v93) = -1;
            break;
          case 75:
            continue;
          default:
            goto LABEL_200;
        }
        break;
      }
      while ( 1 )
      {
LABEL_165:
        v75 = parser->stream;
        if ( v75->status <= 1 )
        {
          _afm_stream_skip_spaces(parser->stream);
          if ( v75->status <= 1 )
          {
            v76 = v75->cursor;
            v77 = v75->limit;
            while ( v76 < v77 )
            {
              v78 = v76 + 1;
              v75->cursor = v76 + 1;
              v79 = *v76;
              if ( v79 == 10 )
                goto LABEL_173;
              if ( v79 == 26 )
                break;
              v72 = v79 == 13;
              v76 = v78;
              if ( v72 )
              {
LABEL_173:
                v75->status = 2;
                goto LABEL_175;
              }
            }
            v75->status = 3;
          }
        }
LABEL_175:
        while ( 1 )
        {
          v75->status = 0;
          v80 = _afm_stream_read_one(v75);
          if ( v80 )
            break;
          type = 160;
          if ( v75->status != 2 )
            goto LABEL_200;
        }
        v81 = *v80;
        v82 = v80;
        v83 = 0;
        v84 = &v75->cursor[~v80];
        while ( 1 )
        {
          v85 = afm_key_table[v83];
          if ( *v85 == v81 )
            break;
          if ( ++v83 == 74 )
            goto LABEL_165;
        }
        while ( __strncmp(v85, v82, v84) )
        {
          if ( v83 != 73 )
          {
            v85 = afm_key_table[++v83];
            if ( *v85 == v81 )
              continue;
          }
          goto LABEL_165;
        }
        if ( v83 <= 74 )
          break;
        if ( v83 != 75 )
          goto LABEL_198;
      }
      if ( v83 == 56 )
      {
        v93 = v93 + 1LL;
        if ( v93 < v95->NumTrackKern )
        {
          TrackKerns = v95->TrackKerns;
          v104.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
          v107 = 2;
          v105 = 2;
          v111 = 2;
          v109 = 2;
          if ( _afm_parser_read_vals(parser, &v104, 5) == 5 )
          {
            v87 = &TrackKerns[v93];
            v87->degree = v104.u.i;
            v87->min_ptsize = v106;
            v87->min_kern = v108;
            v87->max_ptsize = v110;
            v87->max_kern = v112;
            goto LABEL_165;
          }
        }
      }
      else if ( (v83 - 20) < 2 || v83 == 23 )
      {
        v95->NumTrackKern = v93 + 1;
        continue;
      }
      break;
    }
LABEL_198:
    v90 = 160;
LABEL_199:
    type = v90;
LABEL_200:
    v12 = type;
Fail:
    __ft_mem_free(memory, FontInfo->TrackKerns);
    v91 = FontInfo->KernPairs;
    FontInfo->TrackKerns = 0;
    FontInfo->NumTrackKern = 0;
    __ft_mem_free(memory, v91);
    FontInfo->KernPairs = 0;
    FontInfo->NumKernPair = 0;
    FontInfo->IsCIDFont = 0;
    return v12;
  }
  return v10;
}
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
