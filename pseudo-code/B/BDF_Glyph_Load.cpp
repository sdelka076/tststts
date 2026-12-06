//
// Group: BDF_Glyph_Load
// Total functions: 1
//

//----- (0000000000ACD2BC) ----------------------------------------------------
FT_Error __fastcall _BDF_Glyph_Load(FT_GlyphSlot slot, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // x20
  FT_Long face_flags; // x9
  int v7; // w23
  FT_UInt num_fixed_sizes; // w8
  __int64 v10; // x8
  unsigned int v11; // w10
  unsigned int v12; // w9
  __int64 v13; // x24
  int v14; // w21
  int v15; // w22
  FT_Byte *v16; // x1
  __int64 v17; // x8
  FT_Glyph_Metrics *p_metrics; // x19
  int vertBearingX; // w8

  face = size->face;
  if ( !size->face )
    return 35;
  if ( LODWORD(face->num_glyphs) <= glyph_index )
    return 6;
  face_flags = face[1].face_flags;
  v7 = *(face_flags + 557298);
  if ( glyph_index )
    num_fixed_sizes = glyph_index - 1;
  else
    num_fixed_sizes = face[1].num_fixed_sizes;
  v10 = *(face_flags + 96) + 56LL * num_fixed_sizes;
  v11 = *(v10 + 22);
  v12 = *(v10 + 20);
  v13 = *(v10 + 18);
  v14 = *(v10 + 24);
  v15 = *(v10 + 28);
  v16 = *(v10 + 32);
  v17 = *(v10 + 40);
  *&slot->bitmap.rows = vand_s8(__PAIR64__(v12, v11), 0xFFFF0000FFFFLL);
  slot->bitmap.pitch = v17;
  __ft_glyphslot_set_bitmap(slot, v16);
  switch ( v7 )
  {
    case 1:
      slot->bitmap.pixel_mode = 1;
      break;
    case 2:
      slot->bitmap.pixel_mode = 3;
      break;
    case 4:
      slot->bitmap.pixel_mode = 4;
      break;
    case 8:
      slot->bitmap.pixel_mode = 2;
      slot->bitmap.num_grays = 256;
      break;
    default:
      break;
  }
  slot->metrics.width = slot->bitmap.width << 6;
  p_metrics = &slot->metrics;
  LODWORD(p_metrics[1].horiAdvance) = 1651078259;
  vertBearingX = p_metrics[1].vertBearingX;
  LODWORD(p_metrics[2].horiBearingX) = v14;
  HIDWORD(p_metrics[2].horiBearingX) = v15;
  p_metrics->horiBearingY = v15 << 6;
  p_metrics->horiAdvance = v13 << 6;
  p_metrics->height = (vertBearingX << 6);
  p_metrics->horiBearingX = v14 << 6;
  __ft_synthesize_vertical_metrics(p_metrics, *(face[1].face_flags + 10) << 6);
  return 0;
}
