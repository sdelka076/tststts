//
// Group: tt_face_goto_table
// Total functions: 1
//

//----- (0000000000AA9350) ----------------------------------------------------
FT_Error __fastcall _tt_face_goto_table(TT_Face face, FT_ULong tag, FT_Stream stream, FT_ULong *length)
{
  TT_Table dir_tables; // x8
  TT_TableRec_ *v5; // x9
  FT_ULong v6; // x10

  if ( !face->num_tables )
    return 142;
  dir_tables = face->dir_tables;
  v5 = &dir_tables[face->num_tables];
  while ( 1 )
  {
    if ( dir_tables->Tag == tag )
    {
      v6 = dir_tables->Length;
      if ( v6 )
        break;
    }
    if ( ++dir_tables >= v5 )
      return 142;
  }
  if ( length )
    *length = v6;
  return __FT_Stream_Seek(stream, dir_tables->Offset);
}
