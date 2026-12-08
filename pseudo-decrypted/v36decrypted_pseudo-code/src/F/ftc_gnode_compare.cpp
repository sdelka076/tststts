//
// Group: ftc_gnode_compare
// Total functions: 1
//

//----- (0000000000ADDFB0) ----------------------------------------------------
FT_Bool __fastcall _ftc_gnode_compare(FTC_Node ftcgnode, FT_Pointer ftcgquery, FTC_Cache cache, FT_Bool *list_changed)
{
  if ( list_changed )
    *list_changed = 0;
  return ftcgnode[1].mru.next == *(ftcgquery + 1) && LODWORD(ftcgnode[1].mru.prev) == *ftcgquery;
}
