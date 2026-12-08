//
// Group: tt_face_init
// Total functions: 1
//

//----- (0000000000AB09B8) ----------------------------------------------------
FT_Error __fastcall _tt_face_init(
        FT_Stream stream,
        FT_Face ttface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  const void *Module_Interface; // x0
  __int64 (__fastcall **v11)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *); // x21
  FT_Error MM_Var; // w23
  FT_Long num_glyphs; // x8
  FT_Stream v14; // x27
  FT_String *family_name; // x23
  unsigned __int16 v16; // w9
  __int64 v17; // x24
  int v18; // w23
  FT_String *style_name; // x8
  __int64 v20; // x10
  __int64 v21; // x22
  __int64 v22; // x28
  unsigned __int64 v23; // x9
  int v24; // w8
  int v25; // w0
  FT_StreamRec_ *v26; // x23
  FT_ULong v27; // x24
  unsigned int v28; // w25
  unsigned __int64 i; // x27
  int v30; // w27
  unsigned __int64 v32; // x8
  int v33; // w10
  FT_MemoryRec_ *memory; // x24
  FT_Stream *p_stream; // x25
  FT_Error Frame; // w0
  FT_StreamRec_ *v37; // x28
  FT_Stream v38; // x27
  unsigned __int64 v39; // x23
  unsigned __int64 v40; // x9
  unsigned __int64 v41; // x22
  __int64 v42; // x8
  __int64 v43; // x22
  FT_MemoryRec_ *v44; // x20
  FT_String *v45; // x1
  __int64 v46; // x9
  FT_Error v47; // w0
  __int64 v48; // x8
  unsigned __int64 *p_size; // x10
  FT_ULong v50; // x23
  FT_ULong v51; // x9
  char v52; // w8
  __int128 v53; // q0
  unsigned __int64 v54; // x10
  unsigned __int64 v55; // x10
  FT_String *v56; // x22
  __int64 family_name_low; // x25
  FT_ULong v58; // x0
  char v59; // w9
  FT_String *v60; // x10
  __int64 v61; // x8
  __int64 v62; // x11
  __int64 v63; // x11
  FT_Driver driver; // x8
  FT_Long v65; // x8
  FT_Error cvt; // w0
  unsigned int v67; // w25
  __int64 v68; // x22
  __int64 v69; // x24
  FT_ULong v70; // x1
  FT_Error v71; // w0
  FT_ULong v72; // x1
  FT_ListNodeRec_ *v73; // x8
  FT_StreamRec_ *v74; // [xsp+8h] [xbp-C8h]
  __int64 v75; // [xsp+10h] [xbp-C0h]
  int v76; // [xsp+1Ch] [xbp-B4h]
  __int64 v77; // [xsp+20h] [xbp-B0h]
  FT_ULong v78; // [xsp+20h] [xbp-B0h]
  FT_Error p_error; // [xsp+2Ch] [xbp-A4h] BYREF
  FT_ULong count[2]; // [xsp+30h] [xbp-A0h] BYREF
  __int128 v81; // [xsp+40h] [xbp-90h]
  __int128 v82; // [xsp+50h] [xbp-80h]
  __int128 v83; // [xsp+60h] [xbp-70h]
  __int64 v84; // [xsp+70h] [xbp-60h]
  __int64 v85; // [xsp+78h] [xbp-58h]

  v85 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Module_Interface = __FT_Get_Module_Interface(ttface->driver->root.library, "sfnt");
  if ( !Module_Interface )
    return 11;
  v11 = Module_Interface;
  MM_Var = __FT_Stream_Seek(stream, 0);
  if ( !MM_Var )
  {
    MM_Var = v11[1](stream, ttface, face_index, num_params, params);
    if ( !MM_Var )
    {
      num_glyphs = ttface[1].num_glyphs;
      v14 = ttface->stream;
      if ( num_glyphs != 0x10000 && num_glyphs != 1953658213 && num_glyphs != 0x20000 )
        return 2;
      ttface->face_flags |= 0x800uLL;
      if ( face_index < 0 )
        return 0;
      MM_Var = v11[2](v14, ttface, face_index, num_params, params);
      if ( !MM_Var )
      {
        family_name = ttface->family_name;
        if ( !family_name
          || !__strstr(ttface->family_name, "DFKaiSho-SB")
          && !__strstr(family_name, "DFKaiShu")
          && !__strstr(family_name, "DFKai-SB")
          && !__strstr(family_name, "HuaTianKaiTi?")
          && !__strstr(family_name, "HuaTianSongTi?")
          && !__strstr(family_name, "Ming(for ISO10646)")
          && !__strstr(family_name, "MingLiU")
          && !__strstr(family_name, "PMingLiU")
          && !__strstr(family_name, "MingLi43") )
        {
          v84 = 0;
          v82 = 0u;
          v83 = 0u;
          *count = 0u;
          v81 = 0u;
          v16 = ttface[1].family_name;
          if ( v16 )
          {
            v17 = 0;
            v18 = 0;
            while ( 1 )
            {
              style_name = ttface[1].style_name;
              v77 = 32 * v17;
              v20 = *&style_name[32 * v17];
              if ( v20 == 1668707360 )
              {
                v21 = 0;
                v18 = 1;
                goto LABEL_27;
              }
              if ( v20 == 1886545264 )
                break;
              if ( v20 == 1718642541 )
              {
                v21 = 1;
                goto LABEL_27;
              }
LABEL_49:
              if ( ++v17 >= v16 )
                goto LABEL_56;
            }
            v21 = 2;
LABEL_27:
            v22 = 0;
            v23 = 0;
            while ( 1 )
            {
              if ( *&style_name[32 * v17 + 24] == tt_check_trickyness_sfnt_ids_sfnt_id[6 * v22 + 1 + 2 * v21] )
              {
                if ( !v23 )
                {
                  v23 = *&ttface[3].num_charmaps;
                  if ( v23 )
                  {
                    v25 = (v23)(ttface, *&style_name[v77], ttface->stream, 0);
                    v23 = 0;
                    if ( !v25 )
                    {
                      v76 = v18;
                      v26 = ttface->stream;
                      v75 = v17;
                      v27 = *&ttface[1].style_name[32 * v17 + 24];
                      if ( __FT_Stream_EnterFrame(v26, v27) )
                      {
                        v28 = 0;
                      }
                      else
                      {
                        v28 = 0;
                        v74 = v14;
                        if ( v27 >= 4 )
                        {
                          for ( i = v27; i > 3; i -= 4LL )
                            v28 += __FT_Stream_GetULong(v26);
                          v27 &= 3u;
                        }
                        if ( v27 )
                        {
                          v30 = 24;
                          do
                          {
                            --v27;
                            v28 += __FT_Stream_GetChar(v26) << v30;
                            v30 -= 8;
                          }
                          while ( v27 );
                        }
                        __FT_Stream_ExitFrame(v26);
                        v14 = v74;
                      }
                      v18 = v76;
                      v17 = v75;
                      v23 = v28;
                    }
                  }
                }
                v24 = *(count + v22);
                if ( tt_check_trickyness_sfnt_ids_sfnt_id[6 * v22 + 2 * v21] == v23 )
                  *(count + v22) = ++v24;
                if ( v24 == 3 )
                  break;
              }
              if ( ++v22 == 18 )
              {
                v16 = ttface[1].family_name;
                goto LABEL_49;
              }
              style_name = ttface[1].style_name;
            }
          }
          else
          {
            LOBYTE(v18) = 0;
LABEL_56:
            v32 = 0;
            while ( 1 )
            {
              v33 = *(count + v32);
              if ( !v18 && v32 >= 6 )
                *(count + v32) = ++v33;
              if ( v33 == 3 )
                break;
              if ( ++v32 == 18 )
                goto LABEL_64;
            }
          }
        }
        ttface->face_flags |= 0x2000uLL;
LABEL_64:
        memory = v14->memory;
        p_error = (*&ttface[3].num_charmaps)(ttface, 1751412088, v14, count);
        if ( p_error || count[0] <= 7 )
          goto LABEL_76;
        p_stream = &ttface[4].stream;
        Frame = __FT_Stream_ExtractFrame(v14, count[0], &ttface[4].stream);
        p_error = Frame;
        if ( Frame )
          return Frame;
        v37 = v14;
        v38 = *p_stream;
        v39 = BYTE3((*p_stream)->base) | (BYTE2((*p_stream)->base) << 8);
        v40 = _byteswap_ushort(HIWORD((*p_stream)->base));
        if ( ((BYTE4((*p_stream)->base) << 24)
            | (BYTE5((*p_stream)->base) << 16)
            | (BYTE6((*p_stream)->base) << 8)
            | HIBYTE((*p_stream)->base)) <= 0xFFFEFFFF )
          v41 = (BYTE4((*p_stream)->base) << 24)
              | (BYTE5((*p_stream)->base) << 16)
              | (BYTE6((*p_stream)->base) << 8)
              | HIBYTE((*p_stream)->base);
        else
          v41 = v40;
        if ( v39 > 0xFF || v39 && v41 - 4 >= 0xFFFE )
        {
          p_error = 3;
        }
        else
        {
          v78 = count[0];
          ttface[4].autohint.finalizer = __ft_mem_realloc(
                                           memory,
                                           1,
                                           0,
                                           BYTE3((*p_stream)->base) | (BYTE2((*p_stream)->base) << 8),
                                           0,
                                           &p_error);
          if ( !p_error )
          {
            if ( v39 )
            {
              v48 = 0;
              p_size = &v38->size;
              do
              {
                if ( p_size + v41 > v38 + v78 )
                  break;
                *(ttface[4].autohint.finalizer + v48++) = *p_size;
                p_size = (p_size + v41);
              }
              while ( v39 != v48 );
            }
            else
            {
              LODWORD(v48) = 0;
            }
            LODWORD(ttface[4].sizes_list.tail) = v48;
            v73 = count[0];
            v14 = v37;
            ttface[4].autohint.data = v41;
            ttface[4].sizes_list.head = v73;
            MM_Var = p_error;
            if ( p_error )
              return MM_Var;
LABEL_76:
            if ( (ttface->face_flags & 1) == 0 )
            {
              MM_Var = 0;
              goto LABEL_78;
            }
            if ( ttface->internal->incremental_interface )
            {
LABEL_128:
              cvt = _tt_face_load_cvt(ttface, v14);
              if ( cvt )
              {
                MM_Var = cvt;
                if ( cvt != 142 )
                  return MM_Var;
              }
              if ( (*&ttface[3].num_charmaps)(ttface, 1718642541, v14, count) )
              {
                ttface[4].family_name = 0;
                ttface[4].num_glyphs = 0;
              }
              else
              {
                v70 = count[0];
                ttface[4].num_glyphs = count[0];
                v71 = __FT_Stream_ExtractFrame(v14, v70, &ttface[4].family_name);
                if ( v71 )
                {
                  MM_Var = v71;
                  if ( v71 != 142 )
                    return MM_Var;
                }
              }
              if ( (*&ttface[3].num_charmaps)(ttface, 1886545264, v14, count) )
              {
                MM_Var = 0;
                *&ttface[4].num_fixed_sizes = 0;
                ttface[4].style_name = 0;
              }
              else
              {
                v72 = count[0];
                ttface[4].style_name = count[0];
                MM_Var = __FT_Stream_ExtractFrame(v14, v72, &ttface[4].num_fixed_sizes);
                if ( MM_Var && MM_Var != 142 )
                  return MM_Var;
              }
              if ( !ttface->internal->incremental_interface
                && ttface->num_fixed_sizes
                && ttface[4].memory
                && ttface[4].driver )
              {
                v67 = 0;
                v68 = 0;
                v69 = 0;
                while ( 1 )
                {
                  _tt_face_get_location(ttface, v69, &p_error);
                  if ( p_error )
                  {
                    ++v67;
                    v68 = v69;
                    if ( v67 > 1 )
                      break;
                  }
                  if ( ++v69 >= ttface[4].driver )
                  {
                    if ( v67 != 1
                      || v68
                      && (__FT_Get_Glyph_Name(ttface, v68, count, 8u)
                       || LOBYTE(count[0]) != 46
                       || count[0] != 0x666564746F6E2ELL) )
                    {
                      break;
                    }
                    ttface->face_flags &= ~1uLL;
                    if ( face_index >= 0x10000 )
                      goto LABEL_79;
                    goto LABEL_106;
                  }
                }
              }
LABEL_78:
              if ( face_index >= 0x10000 )
              {
LABEL_79:
                if ( (ttface->face_flags & 0x100) != 0 )
                {
                  MM_Var = _TT_Get_MM_Var(ttface, 0);
                  if ( MM_Var )
                    return MM_Var;
                  v42 = *(*(*&ttface[4].units_per_EM + 16LL) + 24LL);
                  if ( v42 )
                  {
                    v43 = v42 + 16LL * (face_index >> 16);
                    v44 = ttface->memory;
                    MM_Var = (v11[29])(ttface, *(v43 - 8), count);
                    if ( !MM_Var )
                    {
                      v45 = ttface->style_name;
                      if ( v45 )
                      {
                        __ft_mem_free(v44, v45);
                        ttface->style_name = 0;
                      }
                      v46 = *&ttface[4].units_per_EM;
                      ttface->style_name = count[0];
                      MM_Var = _TT_Set_Var_Design(ttface, **(v46 + 16), *(v43 - 16));
                      if ( !MM_Var )
                        goto LABEL_106;
                    }
                    return MM_Var;
                  }
                  MM_Var = 0;
                }
              }
LABEL_106:
              *&v53 = _TT_Load_Glyph_Header;
              *(&v53 + 1) = _TT_Load_Simple_Glyph;
              ttface[3].charmaps = _TT_Access_Glyph_Frame;
              *&ttface[3].generic.finalizer = v53;
              ttface[3].bbox.yMin = _TT_Load_Composite_Glyph;
              ttface[3].generic.data = _TT_Forget_Glyph_Frame;
              return MM_Var;
            }
            v47 = (*&ttface[3].num_charmaps)(ttface, 1735162214, v14, &ttface[4].bbox.yMin);
            if ( v47 == 142 )
            {
              ttface[4].bbox.yMin = 0;
              ttface[4].bbox.xMax = 0;
            }
            else
            {
              MM_Var = v47;
              if ( v47 )
                goto LABEL_127;
              if ( ttface->internal->incremental_interface )
                ttface[4].bbox.xMax = 0;
              else
                ttface[4].bbox.xMax = __FT_Stream_Pos(v14);
            }
            if ( (*&ttface[3].num_charmaps)(ttface, 1819239265, v14, count) )
            {
              MM_Var = 144;
            }
            else
            {
              v50 = count[0];
              if ( ttface[1].height )
              {
                if ( count[0] >= 0x40000 )
                {
                  v50 = 0x3FFFF;
                  count[0] = 0x3FFFF;
                }
                v51 = v50 >> 2;
                ttface[4].driver = (v50 >> 2);
                v52 = 2;
              }
              else
              {
                if ( count[0] >= 0x20000 )
                {
                  v50 = 0x1FFFF;
                  count[0] = 0x1FFFF;
                }
                v51 = v50 >> 1;
                v52 = 1;
                ttface[4].driver = (v50 >> 1);
              }
              v54 = ttface->num_glyphs;
              if ( v51 <= v54 )
              {
                v55 = v54 + 1;
                if ( v51 != v55 )
                {
                  v56 = ttface[1].style_name;
                  family_name_low = LOWORD(ttface[1].family_name);
                  v50 = v55 << v52;
                  v58 = __FT_Stream_Pos(v14);
                  if ( !family_name_low )
                    goto LABEL_118;
                  v59 = 0;
                  v60 = &v56[32 * family_name_low];
                  v61 = 0x7FFFFFFF;
                  do
                  {
                    v62 = *(v56 + 2);
                    v56 += 32;
                    v63 = v62 - v58;
                    if ( v63 > 0 && v63 < v61 )
                    {
                      v61 = v63;
                      v59 = 1;
                    }
                  }
                  while ( v56 < v60 );
                  if ( !v59 )
LABEL_118:
                    v61 = v14->size - v58;
                  if ( v50 <= v61 )
                  {
                    ttface[4].driver = (ttface->num_glyphs + 1);
                    count[0] = v50;
                  }
                  else
                  {
                    driver = ttface[4].driver;
                    if ( driver )
                      v65 = &driver[-1].glyph_loader + 7;
                    else
                      v65 = 0;
                    ttface->num_glyphs = v65;
                    v50 = count[0];
                  }
                }
              }
              MM_Var = __FT_Stream_ExtractFrame(v14, v50, &ttface[4].memory);
            }
LABEL_127:
            if ( MM_Var )
              return MM_Var;
            goto LABEL_128;
          }
        }
        v14 = v37;
        __FT_Stream_ReleaseFrame(v37, &ttface[4].stream);
        ttface[4].sizes_list.head = 0;
        MM_Var = p_error;
        if ( p_error )
          return MM_Var;
        goto LABEL_76;
      }
    }
  }
  return MM_Var;
}
// BC4028: using guessed type _QWORD tt_check_trickyness_sfnt_ids_sfnt_id[108];
