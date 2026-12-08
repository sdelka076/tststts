//
// Group: ftc_inode_weight
// Total functions: 1
//

//----- (0000000000ADDF40) ----------------------------------------------------
FT_Offset __fastcall _ftc_inode_weight(FTC_Node ftcinode, FTC_Cache ftccache)
{
  FTC_Node link; // x8
  int v3; // w9
  __int64 v4; // x9
  __int64 prev_low; // x8

  link = ftcinode[1].link;
  v3 = link->link;
  if ( v3 == 1869968492 )
    return 17LL * SWORD1(link[1].mru.next) + 2LL * SLOWORD(link[1].mru.next) + 144;
  if ( v3 != 1651078259 )
    return 64;
  LODWORD(v4) = link[1].link;
  prev_low = LODWORD(link[1].mru.prev);
  if ( v4 >= 0 )
    v4 = v4;
  else
    v4 = -v4;
  return v4 * prev_low + 152;
}
