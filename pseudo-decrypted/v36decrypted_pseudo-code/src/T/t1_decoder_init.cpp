//
// Group: t1_decoder_init
// Total functions: 1
//

//----- (0000000000AD3E8C) ----------------------------------------------------
FT_Error __fastcall _t1_decoder_init(
        T1_Decoder decoder,
        FT_Face face,
        FT_Size size,
        FT_GlyphSlot slot,
        FT_Byte **glyph_names,
        PS_Blend blend,
        FT_Bool hinting,
        FT_Render_Mode hint_mode,
        T1_Decoder_Callback parse_callback)
{
  const FT_Service_PsCMapsRec_ *service; // x0
  FT_GlyphLoader loader; // x0
  FT_Size_Internal internal; // x8
  FT_Long num_glyphs; // x8

  __memset(decoder, 0, sizeof(T1_DecoderRec_));
  service = __ft_module_get_service(&face->driver->root, "postscript-cmaps", 1u);
  if ( !service )
    return 7;
  decoder->psnames = service;
  decoder->builder.parse_state = T1_ParseState_::T1_Parse_Start;
  decoder->builder.load_points = 1;
  decoder->builder.face = face;
  decoder->builder.glyph = slot;
  decoder->builder.memory = face->memory;
  if ( slot )
  {
    loader = slot->internal->loader;
    decoder->builder.loader = loader;
    decoder->builder.base = &loader->base.outline;
    decoder->builder.current = &loader->current.outline;
    __FT_GlyphLoader_Rewind(loader);
    internal = size->internal;
    decoder->builder.hints_funcs = 0;
    decoder->builder.hints_globals = internal;
    if ( hinting )
      decoder->builder.hints_funcs = slot->internal->glyph_hints;
  }
  decoder->builder.left_bearing = 0u;
  decoder->builder.advance = 0u;
  *&decoder->builder.pos_x = 0u;
  decoder->builder.funcs = t1_builder_funcs;
  num_glyphs = face->num_glyphs;
  decoder->glyph_names = glyph_names;
  decoder->hint_mode = hint_mode;
  decoder->blend = blend;
  decoder->parse_callback = parse_callback;
  decoder->num_glyphs = num_glyphs;
  decoder->funcs.parse_charstrings = _t1_decoder_parse_charstrings;
  *&decoder->funcs.init = *&t1_decoder_funcs.init;
  return 0;
}
