//
// Group: ftc_face_node_compare
// Total functions: 1
//

//----- (0000000000ADB890) ----------------------------------------------------
FT_Bool __fastcall _ftc_face_node_compare(FTC_MruNode ftcnode, FT_Pointer ftcface_id)
{
  return ftcnode[1].next == ftcface_id;
}
