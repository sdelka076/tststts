//
// Group: FNT_Face_Init
// Total functions: 1
//

//----- (0000000000AD07B0) ----------------------------------------------------
FT_Error __fastcall _FNT_Face_Init(
        FT_Stream stream,
        FT_Face fntface,
        FT_Int face_instance_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_MemoryRec_ *memory; // x20
  FT_Stream v8; // x23
  int v9; // w8
  FT_Long v11; // x28
  FT_Error v12; // w8
  FNT_FontRec_ *v13; // x0
  FT_Error v14; // w0
  FT_Error v15; // w8
  FT_Error Fields; // w0
  FT_UShort UShortLE; // w0
  FT_UShort v18; // w0
  FT_UShort v19; // w25
  FT_UShort v20; // w0
  bool v21; // zf
  FT_UShort v22; // w25
  FT_ULong v23; // x26
  FT_Long v24; // x24
  FT_Long face_flags; // x8
  FT_Bitmap_Size *v26; // x0
  FT_Bitmap_Size *v27; // x21
  FT_Long v28; // x0
  FT_Long v29; // x22
  FT_Long v30; // x23
  signed __int64 v31; // x8
  FT_Long v32; // x0
  FT_Long size; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x9
  size_t v38; // x21
  FT_Pointer v39; // x0
  char *v40; // x22
  size_t v41; // x0
  FT_String *v42; // x0
  FT_Long style_flags; // x8
  FT_String *v44; // x9
  FT_Long v45; // x21
  FT_MemoryRec_ *v46; // x20
  int v48; // w8
  FT_Long v49; // x26
  int v50; // w27
  FT_Long v51; // x23
  FT_MemoryRec_ *v52; // x24
  FT_ULong v53; // x27
  bool v54; // cc
  unsigned int v55; // w28
  FT_ULong v56; // x27
  unsigned int v57; // w24
  FT_ULong v58; // x27
  FT_Long num_faces; // x8
  FNT_FontRec_ *v60; // x0
  FNT_FontRec_ *v61; // x8
  FT_ULong v62; // [xsp+8h] [xbp-168h]
  FT_ULong v63; // [xsp+10h] [xbp-160h]
  FT_ULong v64; // [xsp+18h] [xbp-158h]
  char v65; // [xsp+20h] [xbp-150h]
  int v66; // [xsp+20h] [xbp-150h]
  _QWORD v67[4]; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v68[8]; // [xsp+48h] [xbp-128h] BYREF
  __int64 v69; // [xsp+50h] [xbp-120h]
  _BYTE v70[8]; // [xsp+58h] [xbp-118h] BYREF
  __int64 v71; // [xsp+60h] [xbp-110h]
  __int64 v72; // [xsp+68h] [xbp-108h] BYREF
  __int64 v73; // [xsp+70h] [xbp-100h]
  _BYTE v74[20]; // [xsp+78h] [xbp-F8h] BYREF
  unsigned __int16 v75; // [xsp+8Ch] [xbp-E4h]
  unsigned __int16 v76; // [xsp+8Eh] [xbp-E2h]
  _BYTE v77[20]; // [xsp+90h] [xbp-E0h] BYREF
  unsigned __int16 v78; // [xsp+A4h] [xbp-CCh]
  unsigned __int16 v79; // [xsp+A6h] [xbp-CAh]
  _BYTE v80[20]; // [xsp+A8h] [xbp-C8h] BYREF
  unsigned __int16 v81; // [xsp+BCh] [xbp-B4h]
  unsigned __int16 v82; // [xsp+BEh] [xbp-B2h]
  FT_CharMapRec charmap; // [xsp+C0h] [xbp-B0h] BYREF
  __int64 v84; // [xsp+D0h] [xbp-A0h]
  __int16 v85; // [xsp+E0h] [xbp-90h] BYREF
  unsigned __int16 v86; // [xsp+E2h] [xbp-8Eh]
  unsigned __int16 v87; // [xsp+E4h] [xbp-8Ch]
  __int16 structure; // [xsp+E8h] [xbp-88h] BYREF
  unsigned __int16 v89; // [xsp+EAh] [xbp-86h]
  FT_Error p_error; // [xsp+ECh] [xbp-84h] BYREF
  FT_Error error; // [xsp+F0h] [xbp-80h] BYREF
  __int64 v92; // [xsp+F8h] [xbp-78h]
  FT_ULong v93; // [xsp+108h] [xbp-68h]
  __int64 v94; // [xsp+110h] [xbp-60h]

  v94 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = fntface->memory;
  v8 = fntface->stream;
  if ( face_instance_index >= 0 )
    LOWORD(v9) = face_instance_index;
  else
    v9 = -face_instance_index;
  fntface[1].num_faces = 0;
  v11 = v9;
  p_error = __FT_Stream_Seek(v8, 0);
  if ( p_error )
    goto LABEL_6;
  p_error = __FT_Stream_ReadFields(v8, winmz_header_fields, &structure);
  if ( p_error )
    goto LABEL_6;
  p_error = 2;
  if ( structure != 23117 )
    goto LABEL_113;
  p_error = __FT_Stream_Seek(v8, v89);
  if ( p_error )
    goto LABEL_6;
  p_error = __FT_Stream_ReadFields(v8, winne_header_fields, &v85);
  if ( p_error )
    goto LABEL_6;
  Fields = 2;
  p_error = 2;
  if ( v85 == 17744 )
  {
    Fields = __FT_Stream_Seek(v8, v89);
    p_error = Fields;
    if ( Fields || (Fields = __FT_Stream_ReadFields(v8, winpe32_header_fields, &charmap), (p_error = Fields) != 0) )
    {
      v48 = 2;
    }
    else if ( charmap.face == &PROT_INLINED_INFO__ZL8car25519Px____INLINED_IN_____Z25crypto_sign_open_originalPhPyPKhyS2_____BLOCK19188
           && LOWORD(charmap.encoding) == 332
           && charmap.platform_id == 224
           && charmap.encoding_id == 267 )
    {
      fntface->num_faces = 0;
      v49 = v11;
      if ( HIWORD(charmap.encoding) )
      {
        v50 = 0;
        while ( 1 )
        {
          Fields = __FT_Stream_ReadFields(v8, winpe32_section_fields, &error);
          p_error = Fields;
          if ( Fields )
            break;
          if ( v84 == v92 )
          {
            Fields = __FT_Stream_Seek(v8, v93);
            p_error = Fields;
            if ( !Fields )
            {
              Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_dir_fields, v80);
              p_error = Fields;
              if ( !Fields )
              {
                if ( !(v82 + v81) )
                {
                  Fields = 0;
                  v48 = 0;
                  goto LABEL_83;
                }
                v66 = 0;
                v64 = v93;
                v63 = v93 + 16;
                while ( 1 )
                {
                  Fields = __FT_Stream_Seek(v8, v63 + (8 * v66));
                  p_error = Fields;
                  if ( Fields )
                    break;
                  Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_dir_entry_fields, &v72);
                  p_error = Fields;
                  if ( Fields )
                    break;
                  if ( (v73 & 0x80000000) == 0 )
                    goto LABEL_81;
                  v73 &= ~0x80000000uLL;
                  v53 = v93 + v73;
                  Fields = __FT_Stream_Seek(v8, v93 + v73);
                  p_error = Fields;
                  if ( Fields )
                    break;
                  Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_dir_fields, v77);
                  p_error = Fields;
                  if ( Fields )
                    break;
                  if ( v79 + v78 )
                  {
                    v55 = 0;
                    v62 = v53 + 16;
                    do
                    {
                      Fields = __FT_Stream_Seek(v8, v62 + 8 * v55);
                      p_error = Fields;
                      if ( Fields )
                        goto LABEL_82;
                      Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_dir_entry_fields, v70);
                      p_error = Fields;
                      if ( Fields )
                        goto LABEL_82;
                      if ( (v71 & 0x80000000) == 0 )
                        goto LABEL_81;
                      v71 &= ~0x80000000uLL;
                      v56 = v93 + v71;
                      Fields = __FT_Stream_Seek(v8, v93 + v71);
                      p_error = Fields;
                      if ( Fields )
                        goto LABEL_82;
                      Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_dir_fields, v74);
                      p_error = Fields;
                      if ( Fields )
                        goto LABEL_82;
                      if ( v76 + v75 )
                      {
                        v57 = 0;
                        v58 = v56 + 16;
                        do
                        {
                          Fields = __FT_Stream_Seek(v8, v58 + 8 * v57);
                          p_error = Fields;
                          if ( Fields )
                            goto LABEL_82;
                          Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_dir_entry_fields, v68);
                          p_error = Fields;
                          if ( Fields )
                            goto LABEL_82;
                          if ( (v71 & 0x80000000) != 0 )
                            goto LABEL_81;
                          if ( v72 == 8 )
                          {
                            Fields = __FT_Stream_Seek(v8, v69 + v64);
                            p_error = Fields;
                            if ( Fields )
                              goto LABEL_82;
                            Fields = __FT_Stream_ReadFields(v8, winpe_rsrc_data_entry_fields, v67);
                            p_error = Fields;
                            if ( Fields )
                              goto LABEL_82;
                            num_faces = fntface->num_faces;
                            if ( fntface->num_faces == v49 )
                            {
                              v60 = __ft_mem_alloc(memory, 240, &p_error);
                              fntface[1].num_faces = v60;
                              v61 = v60;
                              Fields = p_error;
                              if ( p_error )
                                goto LABEL_82;
                              v61->offset = v67[0] + v93 - v92;
                              v61->fnt_size = v67[1];
                              Fields = _fnt_font_load(v61, v8);
                              p_error = Fields;
                              if ( Fields )
                              {
                                v48 = 15;
                                goto LABEL_83;
                              }
                              num_faces = fntface->num_faces;
                            }
                            fntface->num_faces = num_faces + 1;
                          }
                          v57 = (v57 + 1);
                        }
                        while ( v76 + v75 > v57 );
                      }
                      v55 = (v55 + 1);
                    }
                    while ( v79 + v78 > v55 );
                  }
                  Fields = 0;
                  v54 = v82 + v81 > (v66 + 1);
                  v48 = 0;
                  v11 = v49;
                  v66 = (v66 + 1);
                  if ( !v54 )
                    goto LABEL_86;
                }
              }
            }
            break;
          }
          if ( HIWORD(charmap.encoding) <= ++v50 )
            goto LABEL_81;
        }
      }
      else
      {
LABEL_81:
        Fields = 3;
        p_error = 3;
      }
LABEL_82:
      v48 = 2;
LABEL_83:
      v11 = v49;
      if ( !v48 )
        goto LABEL_110;
    }
    else
    {
      Fields = 3;
      p_error = 3;
      v48 = 2;
LABEL_86:
      if ( !v48 )
        goto LABEL_110;
    }
    if ( v48 == 2 )
      goto LABEL_6;
    goto LABEL_112;
  }
  if ( v85 != 17742 )
    goto LABEL_110;
  p_error = __FT_Stream_Seek(v8, v86 + v89);
  if ( p_error )
    goto LABEL_6;
  p_error = __FT_Stream_EnterFrame(v8, v87 - v86);
  if ( p_error )
    goto LABEL_6;
  UShortLE = __FT_Stream_GetUShortLE(v8);
  if ( UShortLE > 0x10u )
    goto LABEL_117;
  v65 = UShortLE;
  v18 = __FT_Stream_GetUShortLE(v8);
  if ( v18 )
  {
    v19 = v18;
    while ( 1 )
    {
      v20 = __FT_Stream_GetUShortLE(v8);
      v21 = v19 == 32776;
      v22 = v20;
      if ( v21 )
        break;
      v8->cursor += 12 * v20 + 4;
      v19 = __FT_Stream_GetUShortLE(v8);
      if ( !v19 )
        goto LABEL_29;
    }
    v23 = &v8->cursor[__FT_Stream_Pos(v8)] - v8->limit + 4;
  }
  else
  {
LABEL_29:
    v23 = 0;
    v22 = 0;
  }
  __FT_Stream_ExitFrame(v8);
  if ( !v23 || !v22 || 118 * v22 > v8->size )
    goto LABEL_117;
  fntface->num_faces = v22;
  if ( (face_instance_index & 0x80000000) == 0 )
  {
    if ( v11 >= v22 )
    {
      p_error = 6;
      goto LABEL_6;
    }
    fntface[1].num_faces = __ft_mem_alloc(memory, 240, &p_error);
    if ( !p_error )
    {
      p_error = __FT_Stream_Seek(v8, v23 + 12 * v11);
      if ( p_error || (p_error = __FT_Stream_EnterFrame(v8, 0xCu)) != 0 )
      {
        v51 = fntface[1].num_faces;
        if ( !v51 )
          goto LABEL_6;
LABEL_114:
        v52 = fntface->memory;
        if ( *(v51 + 216) )
          __FT_Stream_ReleaseFrame(fntface->stream, (v51 + 216));
        __ft_mem_free(v52, *(v51 + 232));
        *(v51 + 232) = 0;
        __ft_mem_free(v52, v51);
        fntface[1].num_faces = 0;
        goto LABEL_6;
      }
      *fntface[1].num_faces = __FT_Stream_GetUShortLE(v8) << v65;
      *(fntface[1].num_faces + 224) = __FT_Stream_GetUShortLE(v8) << v65;
      v8->cursor += 8;
      __FT_Stream_ExitFrame(v8);
      Fields = _fnt_font_load(fntface[1].num_faces, v8);
      p_error = Fields;
LABEL_110:
      if ( fntface->num_faces )
      {
        if ( fntface->num_faces <= v11 )
        {
          p_error = 6;
          goto LABEL_6;
        }
LABEL_112:
        if ( !Fields )
          goto LABEL_6;
LABEL_113:
        v51 = fntface[1].num_faces;
        if ( !v51 )
          goto LABEL_6;
        goto LABEL_114;
      }
LABEL_117:
      p_error = 3;
    }
  }
LABEL_6:
  v12 = p_error;
  error = p_error;
  if ( face_instance_index < 0 && !p_error )
    return v12;
  if ( p_error != 2 )
  {
    if ( p_error )
    {
      if ( !fntface )
        return v12;
      goto LABEL_63;
    }
LABEL_30:
    v24 = fntface[1].num_faces;
    if ( !*(v24 + 108) )
      goto LABEL_61;
    face_flags = fntface->face_flags;
    fntface->face_index = v11;
    fntface->face_flags = face_flags | 0x12;
    if ( *(v24 + 112) == *(v24 + 114) )
      fntface->face_flags = face_flags | 0x16;
    if ( *(v24 + 98) )
      fntface->style_flags |= 1uLL;
    if ( *(v24 + 102) >= 0x320u )
      fntface->style_flags |= 2uLL;
    v26 = __ft_mem_realloc(memory, 32, 0, 1, 0, &error);
    fntface->available_sizes = v26;
    if ( error )
      goto LABEL_63;
    fntface->num_fixed_sizes = 1;
    v27 = v26;
    v26->width = *(v24 + 112);
    v26->height = *(v24 + 96) + *(v24 + 108);
    v28 = *(v24 + 86) << 6;
    v27->size = v28;
    if ( *(v24 + 90) )
      v29 = *(v24 + 90);
    else
      v29 = 72;
    if ( *(v24 + 88) )
      v30 = *(v24 + 88);
    else
      v30 = 72;
    v31 = (__FT_MulDiv(v28, v30, 72) + 32) & 0xFFFFFFFFFFFFFFC0LL;
    v27->y_ppem = v31;
    v32 = *(v24 + 108) << 6;
    if ( v31 <= v32 )
    {
      size = v27->size;
    }
    else
    {
      v27->y_ppem = v32;
      size = __FT_MulDiv(v32, 72, v30);
      v27->size = size;
    }
    v27->x_ppem = (__FT_MulDiv(size, v29, 72) + 32) & 0xFFFFFFFFFFFFFFC0LL;
    charmap.face = fntface;
    *&charmap.encoding = 0;
    if ( *(v24 + 104) == 77 )
    {
      charmap.encoding = FT_Encoding_::FT_ENCODING_APPLE_ROMAN;
      charmap.platform_id = 1;
    }
    error = __FT_CMap_New(&fnt_cmap_class_rec, 0, &charmap, 0);
    if ( error )
      goto LABEL_63;
    if ( fntface->num_charmaps )
      fntface->charmap = *fntface->charmaps;
    v34 = *(v24 + 117);
    v35 = *(v24 + 116);
    if ( v34 < v35
      || (fntface->num_glyphs = v34 - v35 + 2, v36 = *(v24 + 136), v37 = *(v24 + 16), v38 = v37 - v36, v37 <= v36) )
    {
LABEL_61:
      v15 = 3;
      goto LABEL_62;
    }
    v39 = __ft_mem_alloc(memory, v38 + 1, &error);
    *(v24 + 232) = v39;
    if ( error )
      goto LABEL_63;
    __memcpy(v39, (*(v24 + 216) + *(v24 + 136)), v38);
    *(*(v24 + 232) + v38) = 0;
    v40 = *(v24 + 232);
    v41 = __strlen(v40);
    v42 = __ft_mem_realloc(memory, 1, v38, v41 + 1, v40, &error);
    *(v24 + 232) = v42;
    if ( error )
      goto LABEL_63;
    style_flags = fntface->style_flags;
    fntface->family_name = v42;
    fntface->style_name = "Regular";
    if ( (style_flags & 2) != 0 )
    {
      if ( (style_flags & 1) != 0 )
        v44 = "Bold Italic";
      else
        v44 = "Bold";
      goto LABEL_92;
    }
    if ( (style_flags & 1) != 0 )
    {
      v44 = "Italic";
LABEL_92:
      v12 = 0;
      fntface->style_name = v44;
      return v12;
    }
    return 0;
  }
  v13 = __ft_mem_alloc(memory, 240, &error);
  fntface[1].num_faces = v13;
  v12 = error;
  if ( error )
    return v12;
  fntface->num_faces = 1;
  v13->offset = 0;
  v13->fnt_size = stream->size;
  v14 = _fnt_font_load(v13, stream);
  error = v14;
  if ( (face_instance_index & 0x80000000) == 0 && !v14 )
  {
    if ( v11 )
    {
      v15 = 6;
LABEL_62:
      error = v15;
      goto LABEL_63;
    }
    goto LABEL_30;
  }
  if ( !v14 )
    return 0;
LABEL_63:
  v45 = fntface[1].num_faces;
  v46 = fntface->memory;
  if ( v45 )
  {
    if ( *(v45 + 216) )
      __FT_Stream_ReleaseFrame(fntface->stream, (v45 + 216));
    __ft_mem_free(v46, *(v45 + 232));
    *(v45 + 232) = 0;
    __ft_mem_free(v46, v45);
    fntface[1].num_faces = 0;
  }
  __ft_mem_free(v46, fntface->available_sizes);
  fntface->available_sizes = 0;
  fntface->num_fixed_sizes = 0;
  return error;
}
// AD0DAC: conditional instruction was optimized away because w8.4==F
