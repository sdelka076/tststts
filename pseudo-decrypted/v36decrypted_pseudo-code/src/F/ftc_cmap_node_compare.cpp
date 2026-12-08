//
// Group: ftc_cmap_node_compare
// Total functions: 1
//

//----- (0000000000ADC330) ----------------------------------------------------
FT_Bool __fastcall _ftc_cmap_node_compare(
        FTC_Node ftcnode,
        FT_Pointer ftcquery,
        FTC_Cache cache,
        FT_Bool *list_changed)
{
  if ( list_changed )
    *list_changed = 0;
  return ftcnode[1].mru.next == *ftcquery
      && LODWORD(ftcnode[1].mru.prev) == *(ftcquery + 2)
      && (*(ftcquery + 3) - HIDWORD(ftcnode[1].mru.prev)) < 0x80;
}
