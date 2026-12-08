//
// Group: FT_List_Up
// Total functions: 1
//

//----- (0000000000A87088) ----------------------------------------------------
void __fastcall _FT_List_Up(FT_List list, FT_ListNode node)
{
  FT_ListNode prev; // x8
  FT_ListNode next; // x9
  FT_ListNode head; // x8

  if ( list )
  {
    if ( node )
    {
      prev = node->prev;
      if ( node->prev )
      {
        next = node->next;
        prev->next = next;
        if ( !next )
          next = &list->tail;
        next->prev = prev;
        node->prev = 0;
        head = list->head;
        node->next = list->head;
        head->prev = node;
        list->head = node;
      }
    }
  }
}
