//
// Group: pfr_slot_load
// Total functions: 1
//

//----- (0000000000AC9EE0) ----------------------------------------------------
FT_Error __fastcall _pfr_slot_load(FT_GlyphSlot pfrslot, FT_Size pfrsize, FT_UInt gindex, FT_Int32 load_flags)
{
  FT_Face face; // x28
  FT_UInt v5; // w22
  __int16 v6; // w26
  FT_Pos v9; // x27
  FT_Pos v10; // x8
  FT_ULong num_fixed_sizes; // x19
  FT_StreamRec_ *v12; // x23
  FT_ULong v13; // x24
  FT_ULong v14; // x25
  FT_Error result; // w0
  FT_Generic_Finalizer finalizer; // x8
  __int128 v17; // q0
  __int128 v18; // q1
  unsigned int v19; // w9
  FT_Long v20; // x2
  FT_Long driver_low; // x1
  FT_Long v22; // x0
  FT_Fixed vertAdvance; // x8
  int style_name; // w8
  FT_StreamRec_ *stream; // x19
  FT_Pos xMin; // x24
  unsigned int *v27; // x23
  unsigned int v28; // w27
  FT_Error v29; // w0
  FT_Error v30; // w0
  unsigned __int64 v31; // x8
  unsigned __int8 *cursor; // x9
  unsigned int v33; // w10
  unsigned int v34; // w11
  int v35; // w12
  __int64 v36; // x13
  unsigned __int8 *limit; // x17
  __int64 v38; // x16
  unsigned __int64 v39; // x15
  int v40; // w14
  __int64 v41; // x17
  unsigned __int8 *v42; // x16
  signed __int64 v43; // x0
  FT_Pos horiAdvance; // x9
  FT_Long y_scale; // x21
  FT_Long x_scale; // x22
  FT_Vector *points; // x23
  int v48; // w24
  FT_Long v49; // x0
  FT_Long y; // x8
  FT_Long v51; // x0
  FT_Long v52; // x8
  FT_Pos yMin; // x10
  FT_Pos v54; // x9
  FT_Pos yMax; // x8
  unsigned int v56; // w14
  unsigned int v57; // w15
  unsigned __int8 *v58; // x16
  unsigned __int8 v59; // w0
  int v60; // w17
  unsigned __int8 *v61; // x16
  unsigned int v62; // w17
  bool v63; // cf
  unsigned int v64; // t1
  unsigned __int8 *v65; // x9
  __int64 v66; // x10
  unsigned __int64 v67; // x27
  __int64 v68; // x8
  __int64 v69; // x23
  FT_Pos v70; // x24
  FT_Long v71; // x1
  int *v72; // x24
  FT_Long v73; // t1
  FT_Long driver_high; // x2
  FT_Long v75; // x0
  FT_Error v76; // w0
  FT_Error v77; // w0
  unsigned __int8 *v78; // x10
  unsigned __int64 count; // [xsp+0h] [xbp-90h]
  char v80; // [xsp+8h] [xbp-88h]
  char v81; // [xsp+8h] [xbp-88h]
  FT_BBox acbox; // [xsp+18h] [xbp-78h] BYREF
  __int64 v83; // [xsp+38h] [xbp-58h]

  v83 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = pfrslot->face;
  if ( gindex )
    v5 = gindex - 1;
  else
    v5 = 0;
  if ( !face || v5 >= LODWORD(face[2].generic.data) )
    return 6;
  v6 = load_flags;
  if ( (load_flags & 9LL) != 0 )
    goto LABEL_7;
  style_name = face[2].style_name;
  if ( !style_name )
    goto LABEL_7;
  stream = face->stream;
  xMin = face[2].bbox.xMin;
  v27 = (*&face[2].num_fixed_sizes + 24LL);
  while ( *(v27 - 6) != pfrsize->metrics.x_ppem || *(v27 - 5) != pfrsize->metrics.y_ppem )
  {
    --style_name;
    v27 += 10;
    if ( !style_name )
      goto LABEL_7;
  }
  v28 = *(v27 - 4);
  v81 = load_flags;
  v29 = __FT_Stream_Seek(face->stream, *&face[2].units_per_EM + *v27);
  LOBYTE(load_flags) = v81;
  if ( v29 )
    goto LABEL_7;
  v30 = __FT_Stream_EnterFrame(stream, v27[1] * ((v28 & 1 | 4) + ((v28 >> 1) & 1) + ((v28 >> 2) & 1)));
  LOBYTE(load_flags) = v81;
  if ( v30 )
    goto LABEL_7;
  v31 = *(v27 - 4);
  cursor = stream->cursor;
  v33 = v27[1];
  v34 = *(xMin + 16LL * v5);
  v35 = *(v27 - 4) & 1;
  v36 = (v31 & 1 | 4) + ((v31 >> 1) & 1) + ((v31 >> 2) & 1);
  if ( (v31 & 0x40) != 0 )
    goto LABEL_42;
  limit = stream->limit;
  v38 = v36 * v33;
  v39 = &cursor[v38];
  v40 = v31 | 0x80;
  *(v27 - 4) = v31 | 0x80;
  if ( &cursor[v38] > limit )
    goto LABEL_40;
  if ( v38 )
  {
    v41 = -1;
    v42 = cursor;
    while ( 1 )
    {
      v43 = *v42;
      if ( v35 )
        v43 = v42[1] | (*v42 << 8);
      if ( v43 <= v41 )
        break;
      v42 += v36;
      v41 = v43;
      if ( v42 >= v39 )
        goto LABEL_41;
    }
LABEL_40:
    v40 = v31 & 0xFFFFFF7F;
    *(v27 - 4) = v31 & 0xFFFFFF7F;
  }
LABEL_41:
  LOBYTE(v31) = v40 | 0x40;
  *(v27 - 4) = v40 | 0x40;
LABEL_42:
  if ( !v33 || (v31 & 0x80) == 0 )
    goto LABEL_64;
  v56 = 0;
  while ( 1 )
  {
    v57 = (v33 + v56) >> 1;
    v58 = &cursor[v57 * v36];
    if ( !v35 )
      break;
    v59 = *v58;
    v60 = v58[1];
    v61 = v58 + 2;
    v62 = v60 & 0xFFFF00FF | (v59 << 8);
    v63 = v62 >= v34;
    if ( v62 <= v34 )
      goto LABEL_50;
LABEL_45:
    v33 = v57;
    if ( v56 >= v57 )
      goto LABEL_64;
  }
  v64 = *v58;
  v61 = v58 + 1;
  v63 = v64 >= v34;
  if ( v64 > v34 )
    goto LABEL_45;
LABEL_50:
  if ( !v63 )
  {
    v56 = v57 + 1;
    v57 = v33;
    goto LABEL_45;
  }
  if ( (v31 & 2) != 0 )
  {
    v65 = v61 + 2;
    count = v61[1] | (*v61 << 8);
    v66 = v61[2];
    if ( (v31 & 4) != 0 )
      goto LABEL_56;
LABEL_54:
    v67 = v66 << 8;
    v68 = 1;
  }
  else
  {
    count = *v61;
    v65 = v61 + 1;
    v66 = v61[1];
    if ( (v31 & 4) == 0 )
      goto LABEL_54;
LABEL_56:
    v67 = (v66 << 16) | (v65[1] << 8);
    v68 = 2;
  }
  v69 = v65[v68];
  __FT_Stream_ExitFrame(stream);
  LOBYTE(load_flags) = v81;
  if ( !count )
    goto LABEL_7;
  v70 = xMin + 16LL * v5;
  v73 = *(v70 + 4);
  v72 = (v70 + 4);
  v71 = v73;
  driver_high = HIDWORD(face[1].driver);
  if ( driver_high == LODWORD(face[1].driver) )
  {
    v75 = v71;
  }
  else
  {
    v75 = __FT_MulDiv(v71, LODWORD(face[1].driver), driver_high);
    v71 = *v72;
    LODWORD(driver_high) = HIDWORD(face[1].driver);
  }
  pfrslot->linearHoriAdvance = v75;
  __FT_MulDiv(pfrsize->metrics.x_ppem << 8, v71, driver_high);
  v76 = __FT_Stream_Seek(stream, (v67 | v69) + face[1].num_fixed_sizes);
  LOBYTE(load_flags) = v81;
  if ( v76 || (v77 = __FT_Stream_EnterFrame(stream, count), LOBYTE(load_flags) = v81, v77) )
  {
LABEL_7:
    if ( (v6 & 0x4000) != 0 )
      return 6;
    goto LABEL_8;
  }
  v78 = stream->cursor;
  if ( v78 + 1 <= stream->limit )
    __asm { BR              X17 }
LABEL_64:
  __FT_Stream_ExitFrame(stream);
  LOBYTE(load_flags) = v81;
  if ( (v6 & 0x4000) != 0 )
    return 6;
LABEL_8:
  v80 = load_flags;
  v9 = face[2].bbox.xMin;
  *&pfrslot->outline.n_contours = 0;
  pfrslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  v10 = v9 + 16LL * v5;
  num_fixed_sizes = face[1].num_fixed_sizes;
  v12 = face->stream;
  v13 = *(v10 + 8);
  v14 = *(v10 + 12);
  __FT_GlyphLoader_Rewind(pfrslot[1].generic.finalizer);
  pfrslot[1].reserved = 0;
  result = _pfr_glyph_load_rec(&pfrslot[1], v12, num_fixed_sizes, v14, v13);
  if ( !result )
  {
    finalizer = pfrslot[1].generic.finalizer;
    v17 = *(finalizer + 24);
    v18 = *(finalizer + 40);
    *&pfrslot->outline.flags = *(finalizer + 7);
    *&pfrslot->outline.n_contours = v17;
    *&pfrslot->outline.tags = v18;
    v19 = pfrslot->outline.flags & 0xFFFFFFFA;
    pfrslot->outline.flags = v19 | 4;
    if ( pfrsize && pfrsize->metrics.y_ppem <= 0x17u )
      pfrslot->outline.flags = v19 | 0x104;
    pfrslot->metrics.horiAdvance = 0;
    pfrslot->metrics.vertAdvance = 0;
    v20 = HIDWORD(face[1].driver);
    driver_low = LODWORD(face[1].driver);
    v22 = *(v9 + 16LL * v5 + 4);
    if ( v20 != driver_low )
      v22 = __FT_MulDiv(v22, driver_low, v20);
    if ( (face[1].autohint.data & 1) != 0 )
    {
      horiAdvance = pfrslot->metrics.horiAdvance;
      pfrslot->metrics.vertAdvance = v22;
      vertAdvance = v22;
      v22 = horiAdvance;
    }
    else
    {
      vertAdvance = pfrslot->metrics.vertAdvance;
      pfrslot->metrics.horiAdvance = v22;
    }
    pfrslot->linearHoriAdvance = v22;
    pfrslot->linearVertAdvance = vertAdvance;
    pfrslot->metrics.vertBearingX = 0;
    pfrslot->metrics.vertBearingY = 0;
    if ( (v80 & 1) == 0 )
    {
      x_scale = pfrsize->metrics.x_scale;
      y_scale = pfrsize->metrics.y_scale;
      if ( pfrslot->outline.n_points >= 1 )
      {
        points = pfrslot->outline.points;
        v48 = 0;
        do
        {
          v49 = __FT_MulFix(points->x, x_scale);
          y = points->y;
          points->x = v49;
          points->y = __FT_MulFix(y, y_scale);
          ++v48;
          ++points;
        }
        while ( v48 < pfrslot->outline.n_points );
        v22 = pfrslot->metrics.horiAdvance;
      }
      v51 = __FT_MulFix(v22, x_scale);
      v52 = pfrslot->metrics.vertAdvance;
      pfrslot->metrics.horiAdvance = v51;
      pfrslot->metrics.vertAdvance = __FT_MulFix(v52, y_scale);
    }
    __FT_Outline_Get_CBox(&pfrslot->outline, &acbox);
    yMin = acbox.yMin;
    v54 = acbox.xMin;
    pfrslot->metrics.width = acbox.xMax - acbox.xMin;
    yMax = acbox.yMax;
    pfrslot->metrics.horiBearingY = yMin;
    pfrslot->metrics.height = yMax - yMin;
    pfrslot->metrics.horiBearingX = v54;
    return 0;
  }
  return result;
}
