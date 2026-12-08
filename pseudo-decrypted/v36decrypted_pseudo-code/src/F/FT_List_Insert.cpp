//
// Group: FT_List_Insert
// Total functions: 1
//

//----- (0000000000A8B884) ----------------------------------------------------
void __fastcall _FT_List_Insert(FT_List list, FT_ListNode node)
{
  FT_ListNode p_tail; // x8
  FT_ListNodeRec_ *head; // x9

  if ( list && node )
  {
    p_tail = &list->tail;
    head = list->head;
    if ( list->head )
      p_tail = list->head;
    node->prev = 0;
    node->next = head;
    p_tail->prev = node;
    list->head = node;
  }
}
