//
// Group: FT_Set_Renderer
// Total functions: 1
//

//----- (0000000000A86FA8) ----------------------------------------------------
FT_Error __fastcall _FT_Set_Renderer(
        FT_Library library,
        FT_Renderer renderer,
        FT_UInt num_params,
        FT_Parameter *parameters)
{
  FT_Parameter *v5; // x19
  FT_UInt v6; // w20
  FT_ListNode head; // x8
  FT_ListNode v8; // x9
  FT_Error result; // w0
  FT_ListNode prev; // x10
  FT_ListNode *p_prev; // x11
  FT_Renderer_SetModeFunc set_mode; // x22

  if ( !library )
    return 33;
  if ( !renderer )
    return 6;
  v5 = parameters;
  v6 = num_params;
  if ( num_params )
  {
    if ( !parameters )
      return 6;
  }
  head = library->renderers.head;
  if ( !head )
    return 6;
  v8 = library->renderers.head;
  while ( v8->data != renderer )
  {
    v8 = v8->next;
    if ( !v8 )
      return 6;
  }
  prev = v8->prev;
  if ( v8->prev )
  {
    p_prev = &v8->next->prev;
    prev->next = p_prev;
    if ( !p_prev )
      p_prev = &library->renderers.tail;
    *p_prev = prev;
    v8->prev = 0;
    v8->next = head;
    head->prev = v8;
    library->renderers.head = v8;
  }
  if ( renderer->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
    library->cur_renderer = renderer;
  if ( !num_params )
    return 0;
  set_mode = renderer->clazz->set_mode;
  do
  {
    result = set_mode(renderer, v5->tag, v5->data);
    if ( result )
      break;
    --v6;
    ++v5;
  }
  while ( v6 );
  return result;
}
