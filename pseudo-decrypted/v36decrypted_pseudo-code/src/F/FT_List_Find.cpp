//
// Group: FT_List_Find
// Total functions: 2
//

//----- (0000000000181AF0) ----------------------------------------------------
// attributes: thunk
FT_ListNode __fastcall __FT_List_Find(FT_List list, void *data)
{
  return _FT_List_Find(list, data);
}

//----- (0000000000A84D10) ----------------------------------------------------
FT_ListNode __fastcall _FT_List_Find(FT_List list, void *data)
{
  if ( list )
  {
    for ( list = list->head; list; list = list->tail )
    {
      if ( list[1].head == data )
        break;
    }
  }
  return list;
}
