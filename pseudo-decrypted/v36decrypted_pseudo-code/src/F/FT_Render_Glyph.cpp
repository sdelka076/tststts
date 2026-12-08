//
// Group: FT_Render_Glyph
// Total functions: 2
//

//----- (00000000001819F0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Render_Glyph(FT_GlyphSlot slot, FT_Render_Mode render_mode)
{
  return _FT_Render_Glyph(slot, render_mode);
}

//----- (0000000000A8415C) ----------------------------------------------------
FT_Error __fastcall _FT_Render_Glyph(FT_GlyphSlot slot, FT_Render_Mode render_mode)
{
  FT_Face face; // x8
  FT_Glyph_Format format; // w9
  FT_Library library; // x21
  FT_Renderer cur_renderer; // x8
  FT_ListNode head; // x22
  FT_Error result; // w0
  FT_ListRec *p_next; // x8

  if ( !slot )
    return 6;
  face = slot->face;
  if ( !face )
    return 6;
  format = slot->format;
  if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
    return 0;
  library = face->driver->root.library;
  if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
  {
    cur_renderer = library->cur_renderer;
    head = library->renderers.head;
  }
  else
  {
    if ( !library )
      return 7;
    head = library->renderers.head;
    if ( !head )
      return 7;
    result = 7;
    while ( 1 )
    {
      cur_renderer = head->data;
      if ( cur_renderer->glyph_format == format )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  if ( !cur_renderer )
    return 7;
  do
  {
    result = cur_renderer->render(cur_renderer, slot, render_mode, 0);
    if ( !result || result != 19 || !library )
      break;
    p_next = &head->next;
    if ( !head )
      p_next = &library->renderers;
    head = p_next->head;
    if ( !p_next->head )
      break;
    while ( 1 )
    {
      cur_renderer = head->data;
      if ( cur_renderer->glyph_format == slot->format )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  while ( cur_renderer );
  return result;
}
