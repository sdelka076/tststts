//
// Group: ftc_cmap_node_remove_faceid
// Total functions: 1
//

//----- (0000000000ADDC04) ----------------------------------------------------
FT_Bool __fastcall _ftc_cmap_node_remove_faceid(
        FTC_Node ftcnode,
        FT_Pointer ftcface_id,
        FTC_Cache cache,
        FT_Bool *list_changed)
{
  if ( list_changed )
    *list_changed = 0;
  return ftcnode[1].mru.next == ftcface_id;
}
