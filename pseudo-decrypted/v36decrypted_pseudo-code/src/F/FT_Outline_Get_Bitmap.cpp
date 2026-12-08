//
// Group: FT_Outline_Get_Bitmap
// Total functions: 1
//

//----- (0000000000A889F4) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_Get_Bitmap(FT_Library library, FT_Outline_0 *outline, const FT_Bitmap *abitmap)
{
  unsigned int pixel_mode; // w9
  FT_Renderer cur_renderer; // x8
  FT_ListNode head; // x20
  FT_ListRec *p_renderers; // x21
  FT_Error result; // w0
  FT_ListRec *p_next; // x8
  _QWORD v9[2]; // [xsp+8h] [xbp-88h] BYREF
  _BOOL4 v10; // [xsp+18h] [xbp-78h]
  __int64 v11; // [xsp+68h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !abitmap )
    return 6;
  v9[0] = abitmap;
  v10 = 0;
  pixel_mode = abitmap->pixel_mode;
  if ( pixel_mode <= 6 )
    v10 = ((1 << pixel_mode) & 0x64) != 0;
  if ( !library )
    return 33;
  if ( !outline )
    return 20;
  cur_renderer = library->cur_renderer;
  head = library->renderers.head;
  v9[1] = outline;
  if ( !cur_renderer )
    return 19;
  p_renderers = &library->renderers;
  do
  {
    result = cur_renderer->raster_render(cur_renderer->raster, v9);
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
