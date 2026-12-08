//
// Group: FT_Lookup_Renderer
// Total functions: 2
//

//----- (00000000001821B0) ----------------------------------------------------
// attributes: thunk
FT_Renderer __fastcall __FT_Lookup_Renderer(FT_Library library, FT_Glyph_Format format, FT_ListNode *node)
{
  return _FT_Lookup_Renderer(library, format, node);
}

//----- (0000000000A86F30) ----------------------------------------------------
FT_Renderer __fastcall _FT_Lookup_Renderer(FT_Library library, FT_Glyph_Format format, FT_ListNode *node)
{
  FT_ListNode head; // x8

  if ( library )
  {
    head = library->renderers.head;
    if ( node )
    {
      if ( *node )
        head = (*node)->next;
      *node = 0;
    }
    if ( head )
    {
      while ( 1 )
      {
        library = head->data;
        if ( LODWORD(library->modules[1]) == format )
          break;
        head = head->next;
        if ( !head )
          return 0;
      }
      if ( node )
        *node = head;
    }
    else
    {
      return 0;
    }
  }
  return library;
}
