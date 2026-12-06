//
// Group: afm_parser_done
// Total functions: 1
//

//----- (0000000000AD573C) ----------------------------------------------------
void __fastcall _afm_parser_done(AFM_Parser parser)
{
  __ft_mem_free(parser->memory, parser->stream);
  parser->stream = 0;
}
