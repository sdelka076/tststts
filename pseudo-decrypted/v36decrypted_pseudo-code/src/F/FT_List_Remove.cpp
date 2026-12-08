//
// Group: FT_List_Remove
// Total functions: 1
//

//----- (0000000000A84D34) ----------------------------------------------------
void __fastcall _FT_List_Remove(FT_List list, FT_ListNode node)
{
  FT_ListNode prev; // x8
  FT_ListNode next; // x9
  FT_List p_next; // x11

  if ( list && node )
  {
    prev = node->prev;
    next = node->next;
    p_next = &node->prev->next;
    if ( !node->prev )
      p_next = list;
    p_next->head = next;
    if ( !next )
      next = &list->tail;
    next->prev = prev;
  }
}
