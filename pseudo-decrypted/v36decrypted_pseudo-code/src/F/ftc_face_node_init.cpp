//
// Group: ftc_face_node_init
// Total functions: 1
//

//----- (0000000000ADD51C) ----------------------------------------------------
FT_Error __fastcall _ftc_face_node_init(FTC_MruNode ftcnode, FT_Pointer ftcface_id, FT_Pointer ftcmanager)
{
  FTC_MruNode *p_prev; // x20
  FT_Error v4; // w19
  FT_SizeRec_ *next; // x0

  ftcnode[1].next = ftcface_id;
  p_prev = &ftcnode[1].prev;
  v4 = (*(ftcmanager + 42))(ftcface_id, *ftcmanager, *(ftcmanager + 41), &ftcnode[1].prev);
  if ( !v4 )
  {
    next = (*p_prev)[10].next;
    if ( next )
      __FT_Done_Size(next);
  }
  return v4;
}
