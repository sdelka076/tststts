//
// Group: ftc_size_node_compare
// Total functions: 1
//

//----- (0000000000ADB580) ----------------------------------------------------
FT_Bool __fastcall _ftc_size_node_compare(FTC_MruNode ftcnode, FT_Pointer ftcscaler)
{
  int prev; // w8

  if ( ftcnode[1].prev != *ftcscaler )
    return 0;
  if ( LODWORD(ftcnode[2].next) != *(ftcscaler + 2) )
    return 0;
  if ( HIDWORD(ftcnode[2].next) != *(ftcscaler + 3) )
    return 0;
  prev = ftcnode[2].prev;
  if ( (prev != 0) == (*(ftcscaler + 4) == 0)
    || !prev && (HIDWORD(ftcnode[2].prev) != *(ftcscaler + 5) || LODWORD(ftcnode[3].next) != *(ftcscaler + 6)) )
  {
    return 0;
  }
  __FT_Activate_Size(ftcnode[1].next);
  return 1;
}
