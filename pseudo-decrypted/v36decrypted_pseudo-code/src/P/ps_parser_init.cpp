//
// Group: ps_parser_init
// Total functions: 1
//

//----- (0000000000AD1D5C) ----------------------------------------------------
void __fastcall _ps_parser_init(PS_Parser parser, FT_Byte *base, FT_Byte *limit, FT_Memory memory)
{
  parser->cursor = base;
  parser->base = base;
  *&parser->funcs.to_int = *&ps_parser_funcs.to_int;
  *&parser->funcs.skip_spaces = *&ps_parser_funcs.skip_spaces;
  *&parser->funcs.init = *&ps_parser_funcs.init;
  parser->error = 0;
  parser->limit = limit;
  parser->memory = memory;
  parser->funcs.load_field_table = _ps_parser_load_field_table;
  *&parser->funcs.to_token_array = *&ps_parser_funcs.to_token_array;
  *&parser->funcs.to_fixed_array = *&ps_parser_funcs.to_fixed_array;
  *&parser->funcs.to_bytes = *&ps_parser_funcs.to_bytes;
}
