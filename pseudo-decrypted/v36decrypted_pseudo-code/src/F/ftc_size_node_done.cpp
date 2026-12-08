//
// Group: ftc_size_node_done
// Total functions: 1
//

//----- (0000000000ADD71C) ----------------------------------------------------
void __fastcall _ftc_size_node_done(FTC_MruNode ftcnode, FT_Pointer data)
{
  FT_SizeRec_ *next; // x0

  next = ftcnode[1].next;
  if ( next )
    __FT_Done_Size(next);
}
