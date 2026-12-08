//
// Group: tt_face_free_sbit
// Total functions: 1
//

//----- (0000000000AAC600) ----------------------------------------------------
void __fastcall _tt_face_free_sbit(TT_Face face)
{
  __FT_Stream_ReleaseFrame(face->root.stream, &face->sbit_table);
  *&face->sbit_table_size = 0u;
}
