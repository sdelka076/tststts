//
// Group: cff_load_private_dict
// Total functions: 1
//

//----- (0000000000A98984) ----------------------------------------------------
FT_Error __fastcall _cff_load_private_dict(CFF_Font font, CFF_SubFont subfont, FT_UInt lenNDV, FT_Fixed *NDV)
{
  FT_ULong private_offset; // x8
  FT_Stream stream; // x21
  CFF_PrivateRec *p_private_dict; // x20
  FT_UInt maxstack; // w24
  FT_Error v12; // w22
  FT_LibraryRec_ *library; // x10
  int v14; // w11
  FT_MemoryRec_ *memory; // x23
  FT_UInt v16; // w8
  FT_MemoryRec_ *v17; // x0
  FT_Byte **v18; // x0
  FT_Byte *blend_stack; // x8
  CFF_ParserRec_ parser; // [xsp+8h] [xbp-98h] BYREF
  FT_Error p_error; // [xsp+54h] [xbp-4Ch] BYREF
  __int64 v23; // [xsp+58h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  private_offset = subfont->font_dict.private_offset;
  stream = font->stream;
  subfont->blend.font = font;
  subfont->blend.usedBV = 0;
  if ( private_offset && subfont->font_dict.private_size )
  {
    p_private_dict = &subfont->private_dict;
    __memset(&subfont->private_dict, 0, sizeof(subfont->private_dict));
    subfont->private_dict.subfont = subfont;
    subfont->lenNDV = lenNDV;
    subfont->private_dict.blue_fuzz = 1;
    subfont->private_dict.lenIV = -1;
    subfont->private_dict.expansion_factor = 3932;
    *&subfont->private_dict.blue_scale = xmmword_BB3A20;
    subfont->NDV = NDV;
    if ( font->cff2 )
      maxstack = font->top_font.font_dict.maxstack;
    else
      maxstack = 97;
    library = font->library;
    v14 = *&subfont->font_dict.num_designs;
    memory = font->library->memory;
    if ( font->cff2 )
      v16 = 20480;
    else
      v16 = 0x2000;
    v17 = font->library->memory;
    *&parser.top = 0u;
    *(&parser.num_axes + 1) = 0;
    memset(&parser.start, 0, 24);
    parser.object_code = v16;
    parser.object = &subfont->private_dict;
    parser.library = library;
    *&parser.num_designs = v14;
    v18 = __ft_mem_realloc(v17, 8, 0, maxstack, 0, &p_error);
    parser.stack = v18;
    if ( p_error )
    {
      __ft_mem_free(memory, v18);
      parser.stack = 0;
      if ( p_error )
      {
        v12 = 0;
Exit:
        blend_stack = subfont->blend_stack;
        subfont->blend_used = 0;
        subfont->blend_top = blend_stack;
        __ft_mem_free(parser.library->memory, parser.stack);
        parser.stack = 0;
        return v12;
      }
    }
    else
    {
      parser.stackSize = maxstack;
      parser.top = v18;
    }
    v12 = __FT_Stream_Seek(stream, subfont->font_dict.private_offset + font->base_offset);
    if ( !v12 )
    {
      v12 = __FT_Stream_EnterFrame(stream, subfont->font_dict.private_size);
      if ( !v12 )
      {
        v12 = _cff_parser_run(&parser, stream->cursor, stream->limit);
        __FT_Stream_ExitFrame(stream);
        if ( !v12 )
          p_private_dict->num_blue_values &= ~1u;
      }
    }
    goto Exit;
  }
  return 0;
}
// BB3A20: using guessed type __int128 xmmword_BB3A20;
