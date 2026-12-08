//
// Group: FT_List_Iterate
// Total functions: 1
//

//----- (0000000000A8B8AC) ----------------------------------------------------
FT_Error __fastcall _FT_List_Iterate(FT_List list, FT_List_Iterator iterator, void *user)
{
  FT_Error result; // w0
  FT_ListNode head; // x21
  FT_ListNodeRec_ *next; // x22

  result = 6;
  if ( list && iterator )
  {
    head = list->head;
    if ( list->head )
    {
      do
      {
        next = head->next;
        result = iterator(head, user);
        if ( !result )
          head = next;
      }
      while ( head && !result );
    }
    else
    {
      return 0;
    }
  }
  return result;
}
