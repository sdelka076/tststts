//
// Group: FT_List_Finalize
// Total functions: 2
//

//----- (0000000000180400) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_List_Finalize(FT_List list, FT_List_Destructor destroy, FT_Memory memory, void *user)
{
  _FT_List_Finalize(list, destroy, memory, user);
}

//----- (0000000000A8B914) ----------------------------------------------------
void __fastcall _FT_List_Finalize(FT_List list, FT_List_Destructor destroy, FT_Memory memory, void *user)
{
  FT_ListNode head; // x23
  FT_ListNode next; // x24

  if ( list && memory )
  {
    head = list->head;
    if ( list->head )
    {
      next = head->next;
      if ( destroy )
        goto LABEL_7;
      while ( 1 )
      {
        memory->free(memory, head);
        head = next;
        if ( !next )
          break;
        next = next->next;
        if ( destroy )
LABEL_7:
          destroy(memory, head->data, user);
      }
    }
    list->head = 0;
    list->tail = 0;
  }
}
