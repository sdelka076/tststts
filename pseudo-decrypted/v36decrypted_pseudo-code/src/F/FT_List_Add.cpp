//
// Group: FT_List_Add
// Total functions: 2
//

//----- (0000000000182B60) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_List_Add(FT_List list, FT_ListNode node)
{
  _FT_List_Add(list, node);
}

//----- (0000000000A85094) ----------------------------------------------------
void __fastcall _FT_List_Add(FT_List list, FT_ListNode node)
{
  FT_ListNodeRec_ *tail; // x8
  FT_List p_next; // x8

  if ( list && node )
  {
    tail = list->tail;
    node->prev = tail;
    node->next = 0;
    if ( tail )
      p_next = &tail->next;
    else
      p_next = list;
    p_next->head = node;
    list->tail = node;
  }
}
