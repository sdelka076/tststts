//
// Group: FT_Outline_Render
// Total functions: 1
//

//----- (0000000000A88938) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Render(FT_Library library, FT_Outline_0 *outline, FT_Raster_Params_0 *params)
{
  FT_Renderer cur_renderer; // x8
  FT_ListNode head; // x20
  FT_ListRec *p_renderers; // x21
  FT_Error result; // w0
  FT_ListRec *p_next; // x8

  if ( !library )
    return 33;
  if ( !outline )
    return 20;
  if ( !params )
    return 6;
  cur_renderer = library->cur_renderer;
  head = library->renderers.head;
  params->source = outline;
  if ( !cur_renderer )
    return 19;
  p_renderers = &library->renderers;
  do
  {
    result = cur_renderer->raster_render(cur_renderer->raster, params);
    if ( !result || result != 19 )
      break;
    p_next = &head->next;
    if ( !head )
      p_next = p_renderers;
    head = p_next->head;
    if ( !p_next->head )
      break;
    while ( 1 )
    {
      cur_renderer = head->data;
      if ( cur_renderer->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  while ( cur_renderer );
  return result;
}
