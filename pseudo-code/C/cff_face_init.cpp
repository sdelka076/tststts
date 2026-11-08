//
// Group: cff_face_init
// Total functions: 1
//

//----- (0000000000A8EAEC) ----------------------------------------------------
FT_Error __fastcall _cff_face_init(
        FT_Stream stream,
        FT_Face cffface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_LibraryRec_ *library; // x21
  const void *Module_Interface; // x0
  __int64 (__fastcall **v12)(FT_Stream, FT_Face, _QWORD, _QWORD, FT_Parameter *); // x23
  const FT_Service_PsCMapsRec_ *service; // x24
  PSHinter_Interface *v14; // x25
  FT_Error v15; // w8
  int v16; // w20
  CFF_FontRec_ *v17; // x0
  FT_Memory v18; // x27
  CFF_FontRec_ *v19; // x25
  FT_ULong v20; // x0
  FT_MemoryRec_ *v21; // x21
  int v22; // w27
  CFF_FontRec_ *v23; // x20
  __int64 header_size; // x8
  FT_Error v25; // w0
  unsigned __int8 v26; // w0
  FT_Error v27; // w8
  CFF_Font v28; // x20
  FT_MemoryRec_ *v29; // x21
  FT_UInt v30; // w25
  __int64 v32; // x21
  FT_Long style_flags; // x8
  FT_Long v34; // x22
  FT_String *style_name; // x1
  __int64 units_per_EM; // x8
  FT_ULong v37; // x0
  FT_Long top_dict_length; // x1
  unsigned int count; // w8
  __int64 yy; // x8
  FT_Long v41; // x21
  FT_Long y; // x0
  FT_Long v43; // x0
  FT_Long xx; // x8
  FT_Long v45; // x0
  FT_Long yx; // x8
  FT_Long v47; // x0
  FT_Long xy; // x8
  FT_Long v49; // x0
  FT_Long v50; // x8
  FT_Long v51; // x0
  FT_Long x; // x8
  FT_Long v53; // x0
  FT_Long v54; // x8
  __int64 v55; // x8
  FT_UInt num_subfonts; // w23
  __int64 v57; // x26
  FT_Long v58; // x0
  FT_Long v59; // x8
  FT_Long v60; // x0
  FT_Long v61; // x8
  FT_Long v62; // x0
  FT_Long v63; // x8
  FT_Long v64; // x0
  FT_Long v65; // x8
  FT_Long v66; // x0
  FT_Long v67; // x8
  FT_Long v68; // x0
  FT_Long v69; // x8
  FT_Long v70; // x0
  __int64 v71; // x27
  unsigned __int64 v72; // x8
  unsigned __int64 v73; // x9
  FT_Long v74; // x22
  __int128 v75; // q1
  __int64 v76; // x8
  FT_Long v77; // x22
  unsigned int v78; // w8
  __int64 v79; // x8
  __int64 v80; // x9
  FT_ULong v81; // x11
  int v82; // w8
  FT_String *name; // x0
  FT_String *family_name; // x22
  unsigned int full_name; // w0
  const char *v86; // x23
  int v87; // w0
  int v88; // w8
  int j; // w11
  unsigned __int64 v90; // x13
  unsigned __int64 v91; // x12
  unsigned __int64 v92; // x15
  _OWORD *v93; // x16
  __int128 v94; // q1
  unsigned __int64 v95; // x13
  FT_String *v96; // x12
  unsigned int v97; // w0
  __int64 v98; // x0
  unsigned __int8 v99; // w8
  int v100; // w9
  int v101; // t1
  unsigned int cid_font_name; // w0
  FT_UInt v103; // w8
  const char *v104; // x1
  FT_UInt v105; // w8
  FT_UInt v106; // w8
  FT_Service_PsCMaps v107; // x8
  __int64 v108; // x0
  FT_Service_PsCMaps v109; // x8
  char *v110; // x0
  FT_String *v111; // x22
  char *v112; // x21
  int v113; // w23
  int v114; // w0
  __int64 v115; // x8
  __int64 v116; // x9
  FT_String *v117; // x10
  __int64 v118; // x8
  __int64 v119; // x10
  unsigned int v120; // w13
  FT_Service_PsCMaps psnames; // x8
  __int64 v122; // x8
  unsigned int weight; // w0
  FT_Long v124; // x22
  FT_String *v125; // x21
  unsigned int v126; // w8
  const char *v127; // x21
  FT_Service_PsCMaps v128; // x8
  FT_UInt v129; // w8
  __int64 v130; // x9
  unsigned __int64 num_charmaps; // x21
  unsigned __int64 k; // x9
  FT_CharMap v133; // x10
  FT_Error v134; // w0
  FT_ULong offset; // x8
  FT_Encoding v136; // w8
  FT_UInt v137; // w5
  FT_MemoryRec_ *v138; // x25
  FT_ULong vstore_offset; // x8
  CFF_VStoreRec *p_vstore; // x27
  FT_UShort v141; // w0
  FT_Long v142; // x3
  FT_Error Frame; // w8
  FT_Stream v144; // x0
  unsigned __int64 num_glyphs; // x20
  FT_MemoryRec_ *v146; // x21
  unsigned __int64 charset_offset; // x8
  FT_UInt cid_registry; // w9
  FT_UShort *v149; // x0
  FT_UInt format; // w8
  unsigned __int64 v151; // x27
  char *v152; // x0
  FT_MemoryRec_ *v153; // x20
  FT_UShort v154; // w0
  __int64 v155; // x20
  __int64 v156; // x20
  FT_UShort v157; // w0
  signed __int16 v158; // w0
  char *v159; // x9
  unsigned __int64 axisCount; // x3
  FT_UShort *v161; // x0
  size_t v162; // x2
  const FT_UShort *v163; // x1
  __int64 v164; // x8
  __int64 v165; // x9
  FT_UShort *cids; // x1
  unsigned __int64 v167; // x20
  unsigned __int64 encoding_offset; // x27
  unsigned __int8 v169; // w0
  int v170; // w25
  __int64 v171; // x21
  unsigned __int8 *cursor; // x8
  __int64 v173; // x10
  int64x2_t v174; // q1
  int64x2_t v175; // q2
  int64x2_t *v176; // x10
  int64x2_t v177; // q0
  int64x2_t v178; // q3
  __int64 v179; // x12
  int64x2_t v180; // q4
  int64x2_t v181; // q4
  __int64 v182; // x8
  CFF_SubFont *v183; // x10
  CFF_SubFontRec_ *v184; // x9
  __int64 v185; // x20
  FT_UInt v186; // w21
  FT_Error v187; // w0
  unsigned int v188; // w20
  FT_Char v189; // w0
  unsigned int v190; // w0
  unsigned int v191; // w25
  FT_UShort v192; // w0
  unsigned __int64 v193; // x8
  unsigned __int8 v194; // w0
  unsigned __int64 v195; // x10
  FT_UShort *sids; // x9
  unsigned __int64 v197; // x12
  __int64 v198; // x10
  FT_UShort v199; // w11
  int16x8_t *v200; // x13
  int16x8_t v201; // q0
  int16x8_t *v202; // x13
  __int64 v203; // x14
  int16x8_t v204; // q1
  int16x8_t v205; // q2
  bool v206; // cf
  FT_Error v207; // w8
  FT_UShort *v208; // x8
  __int64 v209; // x9
  unsigned __int16 v210; // w27
  const FT_UShort *v211; // x1
  FT_MemoryRec_ *v212; // x0
  unsigned int max_cid; // w8
  __int64 v214; // x9
  char *v215; // x10
  __int64 v216; // x11
  int v217; // w11
  char *v218; // x10
  FT_UShort *v219; // x8
  __int64 v220; // x9
  unsigned __int16 v221; // w21
  FT_UShort v222; // w0
  __int64 i; // x27
  __int64 v224; // x11
  char *v225; // x12
  uint16x8_t *v226; // x10
  uint16x8_t v227; // q0
  __int64 v228; // x11
  uint16x8_t v229; // q1
  uint16x8_t v230; // q2
  uint16x8_t v231; // q3
  __int64 v232; // x10
  FT_UShort *v233; // x8
  unsigned __int16 v234; // w9
  unsigned int v235; // t1
  FT_UShort *v236; // x0
  __int64 v237; // x9
  __int64 v238; // x8
  __int64 v239; // x10
  uint16x8_t *v240; // x10
  uint16x8_t v241; // q0
  __int64 v242; // x11
  uint16x8_t v243; // q1
  uint16x8_t v244; // q2
  uint16x8_t v245; // q3
  __int64 v246; // x10
  FT_UShort *v247; // x8
  unsigned __int16 v248; // w9
  unsigned int v249; // t1
  FT_UShort *v250; // x0
  __int64 v251; // x9
  __int64 v252; // x8
  __int64 v253; // x10
  int v254; // w27
  unsigned int v255; // w21
  FT_Char v256; // w0
  unsigned __int8 v257; // w0
  unsigned int v258; // w8
  int v259; // w9
  unsigned int v260; // w9
  unsigned __int64 v261; // x11
  unsigned int v262; // w10
  char *v263; // x13
  FT_Error v264; // w8
  unsigned __int8 v265; // w0
  int v266; // w25
  int v267; // w27
  FT_Char v268; // w0
  unsigned __int8 v269; // w21
  FT_UShort v270; // w0
  __int64 v271; // x8
  FT_UShort v272; // w0
  __int64 v273; // [xsp+8h] [xbp-178h]
  signed __int16 v274; // [xsp+10h] [xbp-170h]
  signed __int16 v275; // [xsp+18h] [xbp-168h]
  __int64 v276; // [xsp+20h] [xbp-160h]
  __int64 v277; // [xsp+20h] [xbp-160h]
  CFF_AxisCoords *axisList; // [xsp+28h] [xbp-158h]
  FT_ULong v279; // [xsp+30h] [xbp-150h]
  CFF_VarRegion *v280; // [xsp+30h] [xbp-150h]
  CFF_VarData *v281; // [xsp+30h] [xbp-150h]
  unsigned int v282; // [xsp+38h] [xbp-148h]
  __int64 v283; // [xsp+38h] [xbp-148h]
  CFF_VarRegion *varRegionList; // [xsp+38h] [xbp-148h]
  CFF_VarData *varData; // [xsp+38h] [xbp-148h]
  __int64 v286; // [xsp+38h] [xbp-148h]
  _QWORD *P; // [xsp+40h] [xbp-140h]
  FT_Bool v288[4]; // [xsp+58h] [xbp-128h]
  FT_Bool v289[4]; // [xsp+58h] [xbp-128h]
  FT_UInt font_index; // [xsp+5Ch] [xbp-124h]
  FT_ULong base_offset; // [xsp+60h] [xbp-120h]
  unsigned __int8 base_offseta; // [xsp+60h] [xbp-120h]
  PSHinter_Interface *v293; // [xsp+68h] [xbp-118h]
  CFF_Font font; // [xsp+70h] [xbp-110h]
  int v295; // [xsp+7Ch] [xbp-104h]
  FT_MemoryRec_ *memory; // [xsp+80h] [xbp-100h]
  int v297; // [xsp+88h] [xbp-F8h]
  FT_Error p_error; // [xsp+8Ch] [xbp-F4h] BYREF
  CFF_IndexRec_ idx; // [xsp+90h] [xbp-F0h] BYREF
  FT_CharMapRec cmaprec; // [xsp+D0h] [xbp-B0h] BYREF
  __int128 v301; // [xsp+E0h] [xbp-A0h]
  __int128 v302; // [xsp+F0h] [xbp-90h]
  __int128 v303; // [xsp+100h] [xbp-80h] BYREF
  FT_Error Fields; // [xsp+118h] [xbp-68h] BYREF
  FT_Error v305; // [xsp+11Ch] [xbp-64h] BYREF
  __int64 v306; // [xsp+120h] [xbp-60h]

  v306 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  library = cffface->driver->root.library;
  Module_Interface = __FT_Get_Module_Interface(library, "sfnt");
  if ( !Module_Interface )
  {
LABEL_43:
    v15 = 11;
    goto LABEL_44;
  }
  v12 = Module_Interface;
  service = __ft_module_get_service(&cffface->driver->root, "postscript-cmaps", 1u);
  v14 = __FT_Get_Module_Interface(library, "pshinter");
  v15 = __FT_Stream_Seek(stream, 0);
  p_error = v15;
  if ( v15 )
    return v15;
  p_error = v12[1](stream, cffface, face_index, num_params, params);
  if ( p_error )
  {
    v15 = __FT_Stream_Seek(stream, 0);
    p_error = v15;
    if ( v15 )
      return v15;
    v16 = 0;
    v295 = 0;
    v297 = 1;
    p_error = 0;
  }
  else
  {
    if ( cffface[1].num_glyphs != 1330926671 )
    {
      v15 = 2;
LABEL_44:
      p_error = v15;
      return v15;
    }
    if ( face_index < 0 )
      return 0;
    p_error = (*&cffface[3].num_charmaps)(cffface, 1751474532, stream, 0);
    if ( p_error )
    {
      v15 = (v12[8])(cffface, stream);
      p_error = v15;
      if ( v15 )
        return v15;
      v297 = 1;
    }
    else
    {
      v15 = v12[2](stream, cffface, face_index, num_params, params);
      p_error = v15;
      if ( v15 )
        return v15;
      v297 = 0;
    }
    v25 = (*&cffface[3].num_charmaps)(cffface, 1128678962, stream, 0);
    p_error = v25;
    if ( v25 )
    {
      v15 = v25;
      if ( v25 != 142 )
        return v15;
      v15 = (*&cffface[3].num_charmaps)(cffface, 1128678944, stream, 0);
      p_error = v15;
      if ( v15 )
        return v15;
      v16 = 0;
      v295 = 1;
    }
    else
    {
      v295 = 1;
      LOBYTE(cffface[4].bbox.yMax) = 1;
      v16 = 1;
    }
  }
  memory = cffface->memory;
  v17 = __ft_mem_alloc(memory, 5032, &p_error);
  v15 = p_error;
  if ( p_error )
    return v15;
  cffface[4].generic.data = v17;
  v18 = stream->memory;
  v293 = v14;
  v19 = v17;
  __memset(v17, 0, sizeof(CFF_FontRec_));
  cmaprec = 0;
  v301 = 0u;
  v302 = 0u;
  v303 = 0u;
  v20 = __FT_Stream_Pos(stream);
  v19->library = library;
  v19->stream = stream;
  v19->memory = v18;
  v19->base_offset = v20;
  base_offset = v20;
  v19->cff2 = v16;
  v21 = v18;
  font = v19;
  Fields = __FT_Stream_ReadFields(stream, &cff_font_load_cff_header_fields, v19);
  if ( Fields )
    goto LABEL_35;
  if ( v16 )
  {
    if ( v19->version_major != 2 || v19->header_size <= 4u )
      goto LABEL_33;
    v19->top_dict_length = __FT_Stream_ReadUShort(stream, &Fields);
    if ( Fields )
      goto LABEL_35;
    v22 = v16;
    v23 = v19;
    header_size = v19->header_size;
  }
  else
  {
    v26 = __FT_Stream_ReadChar(stream, &Fields);
    if ( Fields )
      goto LABEL_35;
    v22 = 0;
    v23 = v19;
    if ( v19->version_major != 1 )
      goto LABEL_33;
    if ( v26 > 4u )
      goto LABEL_33;
    header_size = v19->header_size;
    if ( header_size <= 3 )
      goto LABEL_33;
  }
  Fields = __FT_Stream_Seek(stream, base_offset + header_size);
  if ( Fields )
  {
LABEL_32:
    if ( !v297 )
      goto LABEL_35;
LABEL_33:
    v27 = 2;
    goto LABEL_34;
  }
  if ( v22 )
  {
    *&v23->font_dict_index.data_offset = 0u;
    *&v23->font_dict_index.offsets = 0u;
    *&v23->font_dict_index.stream = 0u;
    *&v23->font_dict_index.hdr_size = 0u;
    v37 = __FT_Stream_Pos(stream);
    top_dict_length = v23->top_dict_length;
    v23->font_dict_index.data_offset = v37;
    v23->font_dict_index.data_size = top_dict_length;
    Fields = __FT_Stream_Skip(stream, top_dict_length);
    if ( Fields )
      goto LABEL_35;
    Fields = _cff_index_init(&v19->global_subrs_index, stream, 1u, v22);
    if ( Fields )
      goto LABEL_35;
  }
  else
  {
    Fields = _cff_index_init(&v23->name_index, stream, 0, 0);
    if ( Fields )
      goto LABEL_32;
    Fields = _cff_index_init(&v19->font_dict_index, stream, 0, 0);
    if ( Fields )
      goto LABEL_35;
    Fields = _cff_index_init(&cmaprec, stream, 1u, 0);
    if ( Fields )
      goto LABEL_35;
    Fields = _cff_index_init(&v19->global_subrs_index, stream, 1u, 0);
    if ( Fields )
      goto LABEL_35;
    Fields = _cff_index_get_pointers(&cmaprec, &v19->strings, &v19->string_pool, &v19->string_pool_size);
    if ( Fields )
      goto LABEL_35;
  }
  *v288 = v22;
  v19->num_strings = DWORD1(v301);
  if ( v297 )
  {
    font_index = face_index;
    count = v19->name_index.count;
    if ( face_index >= 1 && face_index >= count )
    {
      v27 = 6;
      goto LABEL_34;
    }
    v19->num_faces = count;
    if ( face_index < 0 )
      goto LABEL_35;
  }
  else
  {
    if ( v19->name_index.count >= 2 )
      goto LABEL_230;
    font_index = 0;
    if ( face_index < 0 )
      goto LABEL_35;
  }
  if ( v22 )
    v137 = 12288;
  else
    v137 = 4096;
  Fields = _cff_subfont_load(&v19->top_font, &v19->font_dict_index, font_index, stream, base_offset, v137, v19);
  if ( Fields )
    goto LABEL_35;
  Fields = __FT_Stream_Seek(stream, v19->top_font.font_dict.charstrings_offset + base_offset);
  if ( Fields )
    goto LABEL_35;
  Fields = _cff_index_init(&v19->charstrings_index, stream, 0, v22);
  if ( Fields )
    goto LABEL_35;
  if ( !v22 && v19->top_font.font_dict.cid_registry == 0xFFFF )
  {
    v19->num_subfonts = 0;
    goto LABEL_244;
  }
  v138 = stream->memory;
  vstore_offset = font->top_font.font_dict.vstore_offset;
  p_vstore = &font->vstore;
  v305 = 3;
  if ( !vstore_offset )
  {
    P = 0;
    goto LABEL_257;
  }
  v305 = __FT_Stream_Seek(stream, vstore_offset + base_offset);
  if ( v305 )
    goto LABEL_255;
  v305 = __FT_Stream_Skip(stream, 2);
  if ( v305 )
    goto LABEL_255;
  v282 = __FT_Stream_Pos(stream);
  v141 = __FT_Stream_ReadUShort(stream, &v305);
  if ( v305 )
    goto LABEL_255;
  if ( v141 == 1 )
  {
    v279 = __FT_Stream_ReadULong(stream, &v305);
    if ( v305 || (v154 = __FT_Stream_ReadUShort(stream, &v305), p_vstore->dataCount = v154, v305) )
    {
LABEL_255:
      __ft_mem_free(v138, 0);
      goto LABEL_259;
    }
    P = __ft_mem_realloc(v138, 8, 0, v154, 0, &v305);
    if ( v305 )
      goto LABEL_258;
    if ( p_vstore->dataCount )
    {
      v155 = 0;
      do
      {
        P[v155] = __FT_Stream_ReadULong(stream, &v305);
        if ( v305 )
          goto LABEL_258;
      }
      while ( ++v155 < p_vstore->dataCount );
    }
    v156 = v282;
    v305 = __FT_Stream_Seek(stream, v279 + v282);
    if ( v305 )
      goto LABEL_258;
    font->vstore.axisCount = __FT_Stream_ReadUShort(stream, &v305);
    if ( v305 )
      goto LABEL_258;
    v157 = __FT_Stream_ReadUShort(stream, &v305);
    font->vstore.regionCount = v157;
    if ( v305 )
      goto LABEL_258;
    v280 = __ft_mem_realloc(v138, 8, 0, v157, 0, &v305);
    font->vstore.varRegionList = v280;
    if ( v305 )
      goto LABEL_258;
    if ( font->vstore.regionCount )
    {
      axisList = __ft_mem_realloc(v138, 24, 0, font->vstore.axisCount, 0, &v305);
      v280->axisList = axisList;
      if ( !v305 )
      {
        v273 = 0;
        while ( !font->vstore.axisCount )
        {
          axisCount = 0;
LABEL_307:
          if ( ++v273 >= font->vstore.regionCount )
            goto LABEL_476;
          varRegionList = font->vstore.varRegionList;
          axisList = __ft_mem_realloc(v138, 24, 0, axisCount, 0, &v305);
          v280 = &varRegionList[v273];
          v280->axisList = axisList;
          if ( v305 )
            goto LABEL_258;
        }
        v275 = __FT_Stream_ReadUShort(stream, &v305);
        if ( !v305 )
        {
          v283 = 0;
          v276 = 0;
          do
          {
            v274 = __FT_Stream_ReadUShort(stream, &v305);
            if ( v305 )
              break;
            v158 = __FT_Stream_ReadUShort(stream, &v305);
            if ( v305 )
              break;
            v159 = &axisList[v283];
            *(v159 + 2) = 4LL * v158;
            *v159 = 4LL * v275;
            *(v159 + 1) = 4LL * v274;
            axisCount = font->vstore.axisCount;
            if ( ++v276 >= axisCount )
              goto LABEL_307;
            axisList = v280->axisList;
            ++v283;
            v275 = __FT_Stream_ReadUShort(stream, &v305);
          }
          while ( !v305 );
        }
      }
      goto LABEL_258;
    }
LABEL_476:
    varData = __ft_mem_realloc(v138, 16, 0, font->vstore.dataCount, 0, &v305);
    font->vstore.varData = varData;
    if ( v305 )
    {
LABEL_258:
      __ft_mem_free(v138, P);
      goto LABEL_259;
    }
    if ( p_vstore->dataCount )
    {
      v305 = __FT_Stream_Seek(stream, *P + v156);
      if ( !v305 )
      {
        v277 = 0;
        while ( 1 )
        {
          v305 = __FT_Stream_Skip(stream, 4);
          if ( v305 )
            break;
          v272 = __FT_Stream_ReadUShort(stream, &v305);
          varData[v277].regionIdxCount = v272;
          v281 = &varData[v277];
          if ( v305 )
            break;
          v281->regionIndices = __ft_mem_realloc(v138, 4, 0, v272, 0, &v305);
          if ( v305 )
            break;
          if ( v281->regionIdxCount )
          {
            v286 = 0;
            do
            {
              v281->regionIndices[v286] = __FT_Stream_ReadUShort(stream, &v305);
              if ( v305 )
                goto LABEL_258;
            }
            while ( ++v286 < v281->regionIdxCount );
          }
          if ( ++v277 >= p_vstore->dataCount )
            goto LABEL_257;
          varData = font->vstore.varData;
          v305 = __FT_Stream_Seek(stream, P[v277] + v156);
          if ( v305 )
            goto LABEL_258;
        }
      }
      goto LABEL_258;
    }
LABEL_257:
    v305 = 0;
    goto LABEL_258;
  }
  v305 = 3;
  __ft_mem_free(v138, 0);
LABEL_259:
  if ( v305 )
  {
    _cff_vstore_done(p_vstore, v138);
    Fields = v305;
    if ( v305 )
      goto LABEL_35;
  }
  else
  {
    Fields = 0;
  }
  Fields = __FT_Stream_Seek(stream, font->top_font.font_dict.cid_fd_array_offset + base_offset);
  if ( !Fields )
  {
    Fields = _cff_index_init(&idx, stream, 0, v288[0]);
    if ( !Fields )
    {
      v142 = idx.count;
      if ( idx.count > 0x100 )
        goto LABEL_266;
      font->num_subfonts = idx.count;
      v152 = __ft_mem_realloc(v21, 1216, 0, v142, 0, &Fields);
      Frame = Fields;
      if ( Fields )
      {
        v144 = idx.stream;
        if ( !idx.stream )
          goto LABEL_281;
        goto LABEL_278;
      }
      v164 = idx.count;
      if ( idx.count )
      {
        if ( idx.count > 3 )
        {
          v174 = xmmword_B995B0;
          v165 = idx.count & 0xFFFFFFFC;
          v175 = vdupq_n_s64(0x980u);
          v176 = &font->subfonts[2];
          v177 = vdupq_n_s64(v152);
          v178 = vdupq_n_s64(4u);
          v179 = v165;
          do
          {
            v180.n128_u64[0] = 1216 * v174.n128_u64[0];
            v180.n128_u64[1] = 1216 * v174.n128_u64[1];
            v181 = vaddq_s64(v177, v180);
            v174 = vaddq_s64(v174, v178);
            v179 -= 4;
            v176[-1] = v181;
            *v176 = vaddq_s64(v181, v175);
            v176 += 2;
          }
          while ( v179 );
          if ( v165 == v164 )
            goto LABEL_341;
        }
        else
        {
          v165 = 0;
        }
        v182 = v164 - v165;
        v183 = &font->subfonts[v165];
        v184 = &v152[1216 * v165];
        do
        {
          *v183++ = v184;
          --v182;
          ++v184;
        }
        while ( v182 );
LABEL_341:
        v185 = 0;
        if ( *v288 )
          v186 = 0x4000;
        else
          v186 = 4096;
        while ( 1 )
        {
          v187 = _cff_subfont_load(font->subfonts[v185], &idx, v185, stream, base_offset, v186, font);
          Fields = v187;
          if ( v187 )
            break;
          LODWORD(v164) = idx.count;
          if ( ++v185 >= idx.count )
            goto LABEL_346;
        }
        Frame = v187;
        v144 = idx.stream;
        if ( !idx.stream )
          goto LABEL_281;
LABEL_278:
        v153 = v144->memory;
        if ( idx.bytes )
          __FT_Stream_ReleaseFrame(v144, &idx.bytes);
        __ft_mem_free(v153, idx.offsets);
        Frame = Fields;
        memset(&idx, 0, sizeof(idx));
LABEL_281:
        if ( Frame )
          goto LABEL_35;
LABEL_244:
        if ( font->top_font.font_dict.charstrings_offset )
        {
          font->num_glyphs = font->charstrings_index.count;
          Fields = _cff_index_get_pointers(&font->global_subrs_index, &font->global_subrs, 0, 0);
          if ( Fields )
            goto LABEL_35;
          if ( *v288 )
            goto LABEL_247;
          num_glyphs = font->num_glyphs;
          if ( !num_glyphs )
            goto LABEL_247;
          v146 = stream->memory;
          charset_offset = font->top_font.font_dict.charset_offset;
          cid_registry = font->top_font.font_dict.cid_registry;
          v305 = 0;
          *v289 = cid_registry;
          if ( charset_offset >= 3 )
          {
            font->charset.offset = charset_offset + base_offset;
            v305 = __FT_Stream_Seek(stream, charset_offset + base_offset);
            if ( v305 )
              goto LABEL_324;
            font->charset.format = __FT_Stream_ReadChar(stream, &v305);
            if ( v305 )
              goto LABEL_324;
            v149 = __ft_mem_realloc(v146, 2, 0, num_glyphs, 0, &v305);
            font->charset.sids = v149;
            if ( v305 )
              goto LABEL_324;
            *v149 = 0;
            format = font->charset.format;
            if ( format - 1 < 2 )
            {
              if ( num_glyphs >= 2 )
              {
                LODWORD(v151) = 1;
                do
                {
                  v190 = __FT_Stream_ReadUShort(stream, &v305);
                  if ( v305 )
                    goto LABEL_324;
                  v191 = v190;
                  if ( font->charset.format == 2 )
                  {
                    v192 = __FT_Stream_ReadUShort(stream, &v305);
                    if ( v305 )
                      goto LABEL_324;
                    LODWORD(v193) = v192;
                  }
                  else
                  {
                    v194 = __FT_Stream_ReadChar(stream, &v305);
                    if ( v305 )
                      goto LABEL_324;
                    LODWORD(v193) = v194;
                  }
                  if ( (v193 ^ 0xFFFF) >= v191 )
                    v193 = v193;
                  else
                    v193 = ~v191;
                  if ( v151 < num_glyphs )
                  {
                    v151 = v151;
                    v195 = ~v151 + num_glyphs;
                    sids = font->charset.sids;
                    if ( v195 >= v193 )
                      v195 = v193;
                    v197 = v195 + 1;
                    if ( v195 + 1 < 0x10 )
                    {
                      LODWORD(v198) = 0;
                      v199 = v191;
                      do
                      {
LABEL_372:
                        sids[v151++] = v199;
                        if ( v151 >= num_glyphs )
                          break;
                        v206 = v198 >= v193;
                        LODWORD(v198) = v198 + 1;
                        ++v199;
                      }
                      while ( !v206 );
                      continue;
                    }
                    v198 = v197 & 0x1FFFFFFF0LL;
                    v200 = &sids[v151];
                    v151 = (v197 & 0x1FFFFFFF0LL) + v151;
                    v199 = v191 + (v197 & 0xFFF0);
                    v201 = vaddq_s16(vdupq_n_s16(v191), xmmword_BB39E0);
                    v202 = v200 + 1;
                    v203 = v197 & 0x1FFFFFFF0LL;
                    do
                    {
                      v204.n128_u64[0] = 0x8000800080008LL;
                      v204.n128_u64[1] = 0x8000800080008LL;
                      v205.n128_u64[0] = 0x10001000100010LL;
                      v205.n128_u64[1] = 0x10001000100010LL;
                      v202[-1] = v201;
                      *v202 = vaddq_s16(v201, v204);
                      v201 = vaddq_s16(v201, v205);
                      v203 -= 16;
                      v202 += 2;
                    }
                    while ( v203 );
                    if ( v197 != v198 )
                      goto LABEL_372;
                  }
                }
                while ( v151 < num_glyphs );
              }
LABEL_379:
              if ( !v297 )
                goto LABEL_412;
              goto LABEL_380;
            }
            if ( !format )
            {
              v305 = __FT_Stream_EnterFrame(stream, (2 * num_glyphs - 2));
              if ( v305 )
                goto LABEL_324;
              if ( num_glyphs >= 2 )
              {
                for ( i = 1; i != num_glyphs; ++i )
                  font->charset.sids[i] = __FT_Stream_GetUShort(stream);
              }
              __FT_Stream_ExitFrame(stream);
              if ( !v297 )
                goto LABEL_412;
LABEL_380:
              if ( *v289 != 0xFFFF )
              {
                LODWORD(idx.stream) = 0;
                v207 = 0;
                if ( font->charset.max_cid )
                  goto LABEL_428;
                v208 = font->charset.sids;
                if ( num_glyphs >= 0x10 )
                {
                  v209 = num_glyphs & 0xFFFFFFF0;
                  v226 = (v208 + 8);
                  v227 = 0u;
                  v228 = v209;
                  v229 = 0u;
                  do
                  {
                    v230 = v226[-1];
                    v231 = *v226;
                    v228 -= 16;
                    v226 += 2;
                    v227 = vmaxq_u16(v230, v227);
                    v229 = vmaxq_u16(v231, v229);
                  }
                  while ( v228 );
                  v210 = vmaxvq_u16(vmaxq_u16(v227, v229));
                  if ( v209 == num_glyphs )
                  {
LABEL_424:
                    v236 = __ft_mem_realloc(v146, 2, 0, v210 + 1LL, 0, &idx);
                    font->charset.cids = v236;
                    v207 = idx.stream;
                    if ( !LODWORD(idx.stream) )
                    {
                      v237 = num_glyphs;
                      v238 = (font->charset.sids - 1);
                      do
                      {
                        v239 = *(v238 + 2 * v237--);
                        v236[v239] = v237;
                      }
                      while ( v237 > 0 );
                      v207 = 0;
                      font->charset.max_cid = v210;
                      font->charset.num_glyphs = num_glyphs;
                    }
LABEL_428:
                    v305 = v207;
                    if ( !v207 )
                    {
LABEL_429:
                      Fields = 0;
                      goto LABEL_325;
                    }
LABEL_324:
                    __ft_mem_free(v146, font->charset.sids);
                    cids = font->charset.cids;
                    font->charset.sids = 0;
                    __ft_mem_free(v146, cids);
                    font->charset.format = 0;
                    font->charset.offset = 0;
                    font->charset.cids = 0;
                    font->charset.sids = 0;
                    Fields = v305;
                    if ( v305 )
                      goto LABEL_35;
LABEL_325:
                    if ( font->top_font.font_dict.cid_registry != 0xFFFF )
                      goto LABEL_247;
                    v167 = font->num_glyphs;
                    encoding_offset = font->top_font.font_dict.encoding_offset;
                    v305 = 0;
                    if ( !font->charset.sids )
                    {
LABEL_386:
                      v27 = 3;
LABEL_387:
                      v305 = v27;
                      goto LABEL_34;
                    }
                    __memset(font->encoding.sids, 0, 0x400u);
                    if ( encoding_offset > 1 )
                    {
                      font->encoding.offset = encoding_offset + base_offset;
                      v27 = __FT_Stream_Seek(stream, encoding_offset + base_offset);
                      v305 = v27;
                      if ( v27 )
                        goto LABEL_34;
                      font->encoding.format = __FT_Stream_ReadChar(stream, &v305);
                      v27 = v305;
                      if ( v305 )
                        goto LABEL_34;
                      v169 = __FT_Stream_ReadChar(stream, &v305);
                      v27 = v305;
                      if ( v305 )
                        goto LABEL_34;
                      v170 = v169;
                      if ( (font->encoding.format & 0x7F) != 1 )
                      {
                        if ( (font->encoding.format & 0x7F) == 0 )
                        {
                          v171 = v169 + 1;
                          font->encoding.count = v171;
                          v27 = __FT_Stream_EnterFrame(stream, v169);
                          v305 = v27;
                          if ( !v27 )
                          {
                            if ( v170 )
                            {
                              cursor = stream->cursor;
                              v173 = 0;
                              do
                              {
                                v224 = v173 + 1;
                                if ( v173 + 1 < v167 )
                                {
                                  v225 = font + 2 * cursor[v173];
                                  *(v225 + 390) = v224;
                                  *(v225 + 134) = font->charset.sids[v173 + 1];
                                }
                                ++v173;
                              }
                              while ( v171 - 1 != v224 );
                            }
                            __FT_Stream_ExitFrame(stream);
                            goto LABEL_460;
                          }
LABEL_34:
                          Fields = v27;
                          goto LABEL_35;
                        }
                        goto LABEL_386;
                      }
                      font->encoding.count = 0;
                      if ( !v169 )
                        goto LABEL_460;
                      v254 = 0;
                      v255 = 1;
                      while ( 1 )
                      {
                        v256 = __FT_Stream_ReadChar(stream, &v305);
                        v27 = v305;
                        base_offseta = v256;
                        if ( v305 )
                          goto LABEL_34;
                        v257 = __FT_Stream_ReadChar(stream, &v305);
                        v27 = v305;
                        if ( v305 )
                          goto LABEL_34;
                        v258 = font->encoding.count;
                        v259 = v257 + 1;
                        if ( v258 <= v257 )
                        {
                          font->encoding.count = v259;
                          v258 = v257 + 1;
                        }
                        v260 = v259 + v255;
                        if ( v255 < v260 )
                        {
                          v261 = v255;
                          v262 = base_offseta;
                          if ( v255 < v167 )
                          {
LABEL_455:
                            if ( v262 <= 0xFF )
                            {
                              v263 = font + 2 * v262;
                              *(v263 + 390) = v261;
                              *(v263 + 134) = font->charset.sids[v261];
                            }
                          }
                          while ( 1 )
                          {
                            ++v261;
                            ++v262;
                            if ( v260 == v261 )
                              break;
                            if ( v261 < v167 )
                              goto LABEL_455;
                          }
                        }
                        ++v254;
                        v255 = v260;
                        if ( v254 == v170 )
                        {
                          if ( v258 >= 0x101 )
                            font->encoding.count = 256;
LABEL_460:
                          if ( (font->encoding.format & 0x80) == 0 )
                          {
                            v264 = v305;
                            goto LABEL_474;
                          }
                          v265 = __FT_Stream_ReadChar(stream, &v305);
                          v264 = v305;
                          v266 = v265;
                          if ( v265 && !v305 )
                          {
                            v267 = 0;
                            while ( 1 )
                            {
                              v268 = __FT_Stream_ReadChar(stream, &v305);
                              v27 = v305;
                              if ( v305 )
                                goto LABEL_34;
                              v269 = v268;
                              v270 = __FT_Stream_ReadUShort(stream, &v305);
                              v27 = v305;
                              if ( v305 )
                                goto LABEL_34;
                              font->encoding.sids[v269] = v270;
                              if ( v167 )
                              {
                                v271 = 0;
                                while ( font->charset.sids[v271] != v270 )
                                {
                                  if ( v167 == ++v271 )
                                    goto LABEL_466;
                                }
                                font->encoding.codes[v269] = v271;
                              }
LABEL_466:
                              if ( ++v267 == v266 )
                                goto LABEL_396;
                            }
                          }
LABEL_474:
                          Fields = v264;
                          if ( !v264 )
LABEL_247:
                            font->font_name = _cff_index_get_name(font, font_index);
                          goto LABEL_35;
                        }
                      }
                    }
                    if ( encoding_offset == 1 )
                      v211 = cff_expert_encoding;
                    else
                      v211 = cff_standard_encoding;
                    __memcpy(font->encoding.sids, v211, sizeof(font->encoding.sids));
                    font->encoding.count = 0;
                    v212 = stream->memory;
                    LODWORD(idx.stream) = 0;
                    max_cid = font->charset.max_cid;
                    if ( max_cid )
                    {
LABEL_390:
                      v214 = 0;
                      v305 = 0;
                      while ( 1 )
                      {
                        v215 = font + 2 * v214;
                        v216 = *(v215 + 134);
                        if ( *(v215 + 134) && max_cid >= v216 && (v217 = font->charset.cids[v216]) != 0 )
                        {
                          v218 = font + 2 * v214++;
                          *(v218 + 390) = v217;
                          font->encoding.count = v214;
                          if ( v214 == 256 )
                          {
LABEL_396:
                            Fields = 0;
                            goto LABEL_247;
                          }
                        }
                        else
                        {
                          ++v214;
                          *(v215 + 390) = 0;
                          *(v215 + 134) = 0;
                          if ( v214 == 256 )
                            goto LABEL_396;
                        }
                      }
                    }
                    if ( v167 )
                    {
                      v219 = font->charset.sids;
                      if ( v167 < 0x10 )
                      {
                        v220 = 0;
                        v221 = 0;
                        goto LABEL_435;
                      }
                      v220 = v167 & 0xFFFFFFF0;
                      v240 = (v219 + 8);
                      v241 = 0u;
                      v242 = v220;
                      v243 = 0u;
                      do
                      {
                        v244 = v240[-1];
                        v245 = *v240;
                        v242 -= 16;
                        v240 += 2;
                        v241 = vmaxq_u16(v244, v241);
                        v243 = vmaxq_u16(v245, v243);
                      }
                      while ( v242 );
                      v221 = vmaxvq_u16(vmaxq_u16(v241, v243));
                      if ( v220 != v167 )
                      {
LABEL_435:
                        v246 = v167 - v220;
                        v247 = &v219[v220];
                        do
                        {
                          v249 = *v247++;
                          v248 = v249;
                          if ( v249 > v221 )
                            v221 = v248;
                          --v246;
                        }
                        while ( v246 );
                      }
                    }
                    else
                    {
                      v221 = 0;
                    }
                    v250 = __ft_mem_realloc(v212, 2, 0, v221 + 1LL, 0, &idx);
                    font->charset.cids = v250;
                    v27 = idx.stream;
                    if ( LODWORD(idx.stream) )
                      goto LABEL_387;
                    if ( v167 )
                    {
                      v251 = v167;
                      v252 = (font->charset.sids - 1);
                      do
                      {
                        v253 = *(v252 + 2 * v251--);
                        v250[v253] = v251;
                      }
                      while ( v251 > 0 );
                    }
                    max_cid = v221;
                    font->charset.max_cid = v221;
                    font->charset.num_glyphs = v167;
                    goto LABEL_390;
                  }
                }
                else
                {
                  v209 = 0;
                  v210 = 0;
                }
                v232 = num_glyphs - v209;
                v233 = &v208[v209];
                do
                {
                  v235 = *v233++;
                  v234 = v235;
                  if ( v235 > v210 )
                    v210 = v234;
                  --v232;
                }
                while ( v232 );
                goto LABEL_424;
              }
LABEL_412:
              if ( !v305 )
                goto LABEL_429;
              goto LABEL_324;
            }
LABEL_323:
            v305 = 3;
            goto LABEL_324;
          }
          font->charset.offset = charset_offset;
          if ( charset_offset == 2 )
          {
            if ( num_glyphs >= 0x58 )
              goto LABEL_323;
            v161 = __ft_mem_realloc(v146, 2, 0, num_glyphs, 0, &v305);
            font->charset.sids = v161;
            if ( v305 )
              goto LABEL_324;
            v162 = 2 * num_glyphs;
            v163 = cff_expertsubset_charset;
          }
          else if ( charset_offset == 1 )
          {
            if ( num_glyphs >= 0xA7 )
              goto LABEL_323;
            v161 = __ft_mem_realloc(v146, 2, 0, num_glyphs, 0, &v305);
            font->charset.sids = v161;
            if ( v305 )
              goto LABEL_324;
            v162 = 2 * num_glyphs;
            v163 = cff_expert_charset;
          }
          else
          {
            if ( num_glyphs >= 0xE6 )
              goto LABEL_323;
            v161 = __ft_mem_realloc(v146, 2, 0, num_glyphs, 0, &v305);
            font->charset.sids = v161;
            if ( v305 )
              goto LABEL_324;
            v162 = 2 * num_glyphs;
            v163 = cff_isoadobe_charset;
          }
          __memcpy(v161, v163, v162);
          goto LABEL_379;
        }
LABEL_230:
        v27 = 3;
        goto LABEL_34;
      }
LABEL_346:
      if ( v164 <= 1 && *v288 )
      {
LABEL_266:
        Frame = 0;
        v144 = idx.stream;
        if ( !idx.stream )
          goto LABEL_281;
        goto LABEL_278;
      }
      v188 = font->charstrings_index.count;
      Frame = __FT_Stream_Seek(stream, font->top_font.font_dict.cid_fd_select_offset + base_offset);
      v305 = Frame;
      if ( Frame || (v189 = __FT_Stream_ReadChar(stream, &v305), (Frame = v305) != 0) )
      {
LABEL_350:
        Fields = Frame;
        v144 = idx.stream;
        if ( !idx.stream )
          goto LABEL_281;
        goto LABEL_278;
      }
      font->fd_select.format = v189;
      font->fd_select.cache_count = 0;
      if ( v189 )
      {
        if ( v189 != 3 )
          goto LABEL_431;
        v222 = __FT_Stream_ReadUShort(stream, &v305);
        Frame = v305;
        if ( v305 )
          goto LABEL_350;
        if ( !v222 )
        {
LABEL_431:
          Frame = 3;
          v305 = 3;
          goto LABEL_350;
        }
        v188 = 3 * v222 + 2;
      }
      font->fd_select.data_size = v188;
      Frame = __FT_Stream_ExtractFrame(stream, v188, &font->fd_select.data);
      v305 = Frame;
      goto LABEL_350;
    }
  }
LABEL_35:
  v28 = font;
  if ( cmaprec.face )
  {
    v29 = *&cmaprec.face->num_fixed_sizes;
    if ( *(&v303 + 1) )
      __FT_Stream_ReleaseFrame(cmaprec.face, &v303 + 1);
    __ft_mem_free(v29, v303);
    v302 = 0u;
    v303 = 0u;
    cmaprec = 0;
    v301 = 0u;
  }
  v15 = Fields;
  p_error = Fields;
  if ( Fields )
    return v15;
  if ( face_index < 0 )
  {
    v15 = 0;
    cffface->num_faces = font->num_faces;
    return v15;
  }
  font->pshinter = v293;
  v30 = face_index;
  font->psnames = service;
  cffface->face_index = face_index;
  cffface->num_glyphs = font->num_glyphs;
  if ( !service && font->top_font.font_dict.cid_registry == 0xFFFF )
    goto LABEL_43;
  if ( face_index >= 0x10000 )
  {
    v32 = *&cffface[3].units_per_EM;
    if ( v32 )
    {
      if ( (cffface->face_flags & 0x100) != 0 )
      {
        v15 = (*(v32 + 32))(cffface, 0);
        p_error = v15;
        if ( v15 )
          return v15;
        (*(v32 + 56))(cffface, 0, 0, &cmaprec);
        style_flags = cmaprec.face->style_flags;
        if ( style_flags )
        {
          v34 = style_flags + 16LL * HIWORD(face_index);
          v15 = (v12[29])(cffface, *(v34 - 8), &idx);
          p_error = v15;
          if ( v15 )
            return v15;
          style_name = cffface->style_name;
          if ( style_name )
          {
            __ft_mem_free(memory, style_name);
            cffface->style_name = 0;
          }
          cffface->style_name = idx.stream;
          v15 = (*(v32 + 40))(cffface, LODWORD(cmaprec.face->num_faces), *(v34 - 16));
          p_error = v15;
          if ( v15 )
            return v15;
        }
      }
    }
  }
  if ( !font->top_font.font_dict.has_font_matrix )
  {
    if ( v297 )
      units_per_EM = 1000;
    else
      units_per_EM = cffface->units_per_EM;
    font->top_font.font_dict.units_per_em = units_per_EM;
  }
  yy = font->top_font.font_dict.font_matrix.yy;
  if ( !yy )
    yy = font->top_font.font_dict.font_matrix.yx;
  if ( yy >= 0 )
    v41 = yy;
  else
    v41 = -yy;
  if ( v41 == 0x10000 )
  {
    y = font->top_font.font_dict.font_offset.y;
  }
  else
  {
    v43 = __FT_DivFix(font->top_font.font_dict.units_per_em, v41);
    xx = font->top_font.font_dict.font_matrix.xx;
    font->top_font.font_dict.units_per_em = v43;
    v45 = __FT_DivFix(xx, v41);
    yx = font->top_font.font_dict.font_matrix.yx;
    font->top_font.font_dict.font_matrix.xx = v45;
    v47 = __FT_DivFix(yx, v41);
    xy = font->top_font.font_dict.font_matrix.xy;
    font->top_font.font_dict.font_matrix.yx = v47;
    v49 = __FT_DivFix(xy, v41);
    v50 = font->top_font.font_dict.font_matrix.yy;
    font->top_font.font_dict.font_matrix.xy = v49;
    v51 = __FT_DivFix(v50, v41);
    x = font->top_font.font_dict.font_offset.x;
    font->top_font.font_dict.font_matrix.yy = v51;
    v53 = __FT_DivFix(x, v41);
    v54 = font->top_font.font_dict.font_offset.y;
    font->top_font.font_dict.font_offset.x = v53;
    y = __FT_DivFix(v54, v41);
    font->top_font.font_dict.font_offset.y = y;
  }
  v55 = font->top_font.font_dict.font_offset.x;
  num_subfonts = font->num_subfonts;
  font->top_font.font_dict.font_offset.y = y >> 16;
  font->top_font.font_dict.font_offset.x = v55 >> 16;
  if ( num_subfonts )
  {
    v57 = &font->subfonts[num_subfonts - 1];
    while ( 1 )
    {
      v71 = *v57;
      if ( *(*v57 + 96LL) )
        break;
      v75 = *&font->top_font.font_dict.font_matrix.yx;
      *(v71 + 64) = *&font->top_font.font_dict.font_matrix.xx;
      *(v71 + 80) = v75;
      *(v71 + 112) = font->top_font.font_dict.font_offset;
      *(v71 + 104) = font->top_font.font_dict.units_per_em;
      v76 = *(v71 + 88);
      if ( !v76 )
        goto LABEL_88;
LABEL_92:
      if ( v76 >= 0 )
        v77 = v76;
      else
        v77 = -v76;
      if ( v77 == 0x10000 )
      {
        v70 = *(v71 + 120);
      }
      else
      {
        v58 = __FT_DivFix(*(v71 + 104), v77);
        v59 = *(v71 + 64);
        *(v71 + 104) = v58;
        v60 = __FT_DivFix(v59, v77);
        v61 = *(v71 + 80);
        *(v71 + 64) = v60;
        v62 = __FT_DivFix(v61, v77);
        v63 = *(v71 + 72);
        *(v71 + 80) = v62;
        v64 = __FT_DivFix(v63, v77);
        v65 = *(v71 + 88);
        *(v71 + 72) = v64;
        v66 = __FT_DivFix(v65, v77);
        v67 = *(v71 + 112);
        *(v71 + 88) = v66;
        v68 = __FT_DivFix(v67, v77);
        v69 = *(v71 + 120);
        *(v71 + 112) = v68;
        v70 = __FT_DivFix(v69, v77);
        *(v71 + 120) = v70;
      }
      --num_subfonts;
      v57 -= 8;
      *(v71 + 112) >>= 16;
      *(v71 + 120) = v70 >> 16;
      if ( !num_subfonts )
        goto LABEL_97;
    }
    if ( font->top_font.font_dict.has_font_matrix )
    {
      v72 = font->top_font.font_dict.units_per_em;
      if ( v72 < 2 || (v73 = *(v71 + 104), v73 < 2) )
      {
        v74 = 1;
      }
      else if ( v72 >= v73 )
      {
        v74 = *(v71 + 104);
      }
      else
      {
        v74 = font->top_font.font_dict.units_per_em;
      }
      __FT_Matrix_Multiply_Scaled(&font->top_font.font_dict.font_matrix, (v71 + 64), v74);
      __FT_Vector_Transform_Scaled((v71 + 112), &font->top_font.font_dict.font_matrix, v74);
      *(v71 + 104) = __FT_MulDiv(*(v71 + 104), font->top_font.font_dict.units_per_em, v74);
    }
    v76 = *(v71 + 88);
    if ( v76 )
      goto LABEL_92;
LABEL_88:
    v76 = *(v71 + 80);
    goto LABEL_92;
  }
LABEL_97:
  if ( !v297 )
    goto LABEL_202;
  cffface->num_faces = font->num_faces;
  if ( font->top_font.font_dict.cid_registry == 0xFFFF )
    v78 = font->charstrings_index.count;
  else
    v78 = font->charset.max_cid + 1;
  cffface->num_glyphs = v78;
  cffface->bbox.xMin = font->top_font.font_dict.font_bbox.xMin >> 16;
  v79 = font->top_font.font_dict.font_bbox.yMin >> 16;
  cffface->bbox.yMin = v79;
  cffface->bbox.xMax = (font->top_font.font_dict.font_bbox.xMax + 0xFFFF) >> 16;
  v80 = font->top_font.font_dict.font_bbox.yMax + 0xFFFF;
  cffface->bbox.yMax = v80 >> 16;
  v81 = font->top_font.font_dict.units_per_em;
  cffface->ascender = WORD1(v80);
  cffface->descender = v79;
  cffface->units_per_EM = v81;
  v82 = (v80 >> 16) - v79;
  if ( v82 <= (12 * v81 / 0xA) )
    LOWORD(v82) = 12 * v81 / 0xA;
  cffface->height = v82;
  cffface->underline_position = WORD1(font->top_font.font_dict.underline_position);
  cffface->underline_thickness = WORD1(font->top_font.font_dict.underline_thickness);
  name = _cff_index_get_name(font, v30);
  cffface->family_name = name;
  if ( !name )
  {
    cid_font_name = font->top_font.font_dict.cid_font_name;
    if ( cid_font_name != 0xFFFF )
    {
      v103 = cid_font_name - 391;
      if ( cid_font_name < 0x187 )
      {
        psnames = font->psnames;
        if ( !psnames )
          goto LABEL_180;
        v104 = (psnames->adobe_std_strings)();
        if ( !v104 )
          goto LABEL_180;
      }
      else
      {
        if ( font->num_strings <= v103 )
          goto LABEL_180;
        v104 = font->strings[v103];
        if ( !v104 )
          goto LABEL_180;
      }
      cffface->family_name = __ft_mem_strdup(memory, v104, &cmaprec);
    }
LABEL_180:
    v112 = __ft_mem_strdup(memory, "Regular", &cmaprec);
    goto LABEL_181;
  }
  family_name = name;
  full_name = font->top_font.font_dict.full_name;
  if ( full_name == 0xFFFF )
    goto LABEL_105;
  v105 = full_name - 391;
  if ( full_name >= 0x187 )
  {
    if ( font->num_strings > v105 )
    {
      v86 = font->strings[v105];
      goto LABEL_106;
    }
LABEL_105:
    v86 = 0;
    goto LABEL_106;
  }
  v107 = font->psnames;
  if ( !v107 )
    goto LABEL_105;
  v108 = (v107->adobe_std_strings)();
  family_name = cffface->family_name;
  v86 = v108;
LABEL_106:
  v87 = __strlen(family_name);
  if ( v87 >= 6 )
  {
    v88 = 0;
    for ( j = v87 + 1; j >= 7; j -= 7 )
    {
      if ( family_name[6] != 43
        || family_name[5] - 65 > 0x19
        || (family_name[4] - 65) > 0x19u
        || (family_name[3] - 65) > 0x19u
        || (family_name[2] - 65) > 0x19u
        || (*family_name - 65) > 0x19u
        || (family_name[1] - 65) > 0x19u )
      {
        break;
      }
      if ( j > 7 )
      {
        v90 = (v87 + 1 - 7 * v88) - 7LL;
        if ( v90 >= 0x20 )
        {
          v92 = (j - 7LL) & 0xFFFFFFFFFFFFFFE0LL;
          v91 = v90 & 0xFFFFFFFFFFFFFFE0LL | 7;
          v93 = family_name + 16;
          do
          {
            v94 = *(v93 + 7);
            v92 -= 32LL;
            *(v93 - 1) = *(v93 - 9);
            *v93 = v94;
            v93 += 2;
          }
          while ( v92 );
          if ( v90 == (v90 & 0xFFFFFFFFFFFFFFE0LL) )
            goto LABEL_108;
        }
        else
        {
          v91 = 7;
        }
        v95 = j - v91;
        v96 = &family_name[v91];
        do
        {
          --v95;
          *(v96 - 7) = *v96;
          ++v96;
        }
        while ( v95 );
      }
LABEL_108:
      ++v88;
    }
  }
  v97 = font->top_font.font_dict.family_name;
  if ( v97 )
  {
    if ( v97 == 0xFFFF )
    {
LABEL_127:
      v98 = 0;
      goto LABEL_128;
    }
    v106 = v97 - 391;
    if ( v97 < 0x187 )
    {
      v109 = font->psnames;
      if ( !v109 )
        goto LABEL_127;
      v98 = (v109->adobe_std_strings)();
    }
    else
    {
      if ( font->num_strings <= v106 )
        goto LABEL_127;
      v98 = font->strings[v106];
    }
LABEL_128:
    if ( v98 )
      family_name = v98;
  }
  if ( !v86 )
    goto LABEL_180;
  if ( !family_name )
    goto LABEL_180;
  v99 = *v86;
  if ( !*v86 )
    goto LABEL_180;
  while ( 1 )
  {
    while ( 1 )
    {
      v100 = *family_name;
      if ( v100 != v99 )
        break;
      ++family_name;
LABEL_142:
      v101 = *++v86;
      v99 = v101;
      if ( !v101 )
        goto LABEL_180;
    }
    if ( v99 == 32 || v99 == 45 )
      goto LABEL_142;
    if ( v100 != 32 && v100 != 45 )
      break;
    ++family_name;
    if ( !v99 )
      goto LABEL_180;
  }
  if ( *family_name )
    goto LABEL_180;
  v110 = __ft_mem_strdup(memory, v86, &cmaprec);
  v111 = cffface->family_name;
  v112 = v110;
  v113 = __strlen(v111);
  v114 = __strlen(v112);
  if ( v113 <= v114 )
    goto LABEL_249;
  if ( v114 < 1 )
  {
LABEL_171:
    LODWORD(v118) = ~v114 + v113;
    if ( v118 >= 1 )
    {
      v118 = v118;
      v119 = (v118 << 32) + 0x100000000LL;
      while ( 1 )
      {
        v120 = v111[v118] - 32;
        if ( v120 > 0x3F || ((1LL << v120) & 0x8000000000002801LL) == 0 )
          break;
        --v118;
        v119 -= 0x100000000LL;
        if ( v118 <= 0 )
          goto LABEL_249;
      }
      v111[v119 >> 32] = 0;
    }
LABEL_249:
    v28 = font;
    if ( v112 )
      goto LABEL_181;
    goto LABEL_180;
  }
  v115 = (v114 + 1) - 1LL;
  v116 = v114 - 1LL;
  v117 = &v111[v113 - 1];
  while ( *v117 == v112[v116] )
  {
    --v115;
    --v116;
    --v117;
    if ( !v115 )
      goto LABEL_171;
  }
  v28 = font;
LABEL_181:
  cffface->style_name = v112;
  if ( v295 )
    LODWORD(v122) = 2073;
  else
    LODWORD(v122) = 2065;
  if ( v28->top_font.font_dict.is_fixed_pitch )
    v122 = v122 | 4;
  else
    v122 = v122;
  cffface->face_flags |= v122;
  weight = v28->top_font.font_dict.weight;
  v124 = v28->top_font.font_dict.italic_angle != 0;
  if ( weight == 0xFFFF )
  {
LABEL_188:
    v125 = cffface->style_name;
    if ( v125 && (!__strncmp(cffface->style_name, "Bold", 4u) || !__strncmp(v125, "Black", 5u)) )
      v124 = v124 | 2;
  }
  else
  {
    v126 = weight - 391;
    if ( weight < 0x187 )
    {
      v128 = v28->psnames;
      if ( !v128 )
        goto LABEL_188;
      v127 = (v128->adobe_std_strings)();
      if ( !v127 )
        goto LABEL_188;
    }
    else
    {
      if ( v28->num_strings <= v126 )
        goto LABEL_188;
      v127 = v28->strings[v126];
      if ( !v127 )
        goto LABEL_188;
    }
    if ( __strcmp(v127, "Bold") && __strcmp(v127, "Black") )
      goto LABEL_188;
    v124 = v124 | 2;
    if ( (v124 & 2) == 0 )
      goto LABEL_188;
  }
  cffface->style_flags = v124;
LABEL_202:
  v129 = v28->top_font.font_dict.cid_registry;
  if ( v129 == 0xFFFF || v297 )
  {
    v130 = 4096;
    if ( v129 == 0xFFFF )
      v130 = 512;
    cffface->face_flags |= v130;
  }
  num_charmaps = cffface->num_charmaps;
  if ( num_charmaps )
  {
    for ( k = 0; k < num_charmaps; ++k )
    {
      v133 = cffface->charmaps[k];
      if ( v133->platform_id == 3 )
      {
        if ( v133->encoding_id == 1 )
          goto Skip_Unicode;
      }
      else if ( !v133->platform_id )
      {
        goto Skip_Unicode;
      }
    }
  }
  if ( !v297 || v28->top_font.font_dict.cid_registry == 0xFFFF )
  {
    cmaprec.face = cffface;
    *&cmaprec.encoding = 0x10003756E6963LL;
    v134 = __FT_CMap_New(&cff_cmap_unicode_class_rec, 0, &cmaprec, 0);
    p_error = v134;
    if ( !v134 || v134 == 163 )
    {
      p_error = 0;
      if ( !cffface->charmap && num_charmaps != cffface->num_charmaps )
        cffface->charmap = cffface->charmaps[num_charmaps];
Skip_Unicode:
      if ( v28->encoding.count )
      {
        cmaprec.face = cffface;
        cmaprec.platform_id = 7;
        offset = v28->encoding.offset;
        if ( offset )
        {
          if ( offset == 1 )
          {
            cmaprec.encoding_id = 1;
            v136 = FT_Encoding_::FT_ENCODING_ADOBE_EXPERT;
          }
          else
          {
            v136 = FT_Encoding_::FT_ENCODING_ADOBE_CUSTOM;
            cmaprec.encoding_id = 2;
          }
        }
        else
        {
          cmaprec.encoding_id = 0;
          v136 = FT_Encoding_::FT_ENCODING_ADOBE_STANDARD;
        }
        cmaprec.encoding = v136;
        return __FT_CMap_New(&cff_cmap_encoding_class_rec, 0, &cmaprec, 0);
      }
    }
  }
  return p_error;
}
// A8F800: conditional instruction was optimized away because w22.4<2u
// A9006C: conditional instruction was optimized away because w8.4==0
// A90568: conditional instruction was optimized away because w27.4==0
// B995B0: using guessed type __int128 xmmword_B995B0;
// BB39E0: using guessed type __int128 xmmword_BB39E0;
