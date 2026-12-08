//
// Group: FT_Get_Renderer
// Total functions: 1
//

//----- (0000000000A86F7C) ----------------------------------------------------
FT_Renderer __fastcall _FT_Get_Renderer(FT_Library library, FT_Glyph_Format format)
{
  FT_ListNode head; // x8

  if ( library )
  {
    head = library->renderers.head;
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
    }
    else
    {
      return 0;
    }
  }
  return library;
}
