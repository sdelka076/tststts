//
// Group: afm_parser_init
// Total functions: 1
//

//----- (0000000000AD56A8) ----------------------------------------------------
FT_Error __fastcall _afm_parser_init(AFM_Parser parser, FT_Memory memory, FT_Byte *base, FT_Byte *limit)
{
  AFM_StreamRec_ *v8; // x0
  FT_Error v9; // w8
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v12; // [xsp+8h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = __ft_mem_alloc(memory, 32, &p_error);
  v9 = p_error;
  if ( !p_error )
  {
    v8->cursor = base;
    v8->base = base;
    v8->limit = limit;
    v8->status = 2;
    parser->memory = memory;
    parser->stream = v8;
    parser->FontInfo = 0;
    parser->get_index = 0;
  }
  return v9;
}
