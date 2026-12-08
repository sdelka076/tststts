//
// Group: tt_face_load_any
// Total functions: 1
//

//----- (0000000000AAAB2C) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_any(TT_Face face, FT_ULong tag, FT_Long offset, FT_Byte *buffer, FT_ULong *length)
{
  TT_Table dir_tables; // x8
  TT_TableRec_ *v6; // x10
  FT_ULong size; // x9
  FT_ULong v8; // x8

  if ( tag )
  {
    if ( !face->num_tables )
      return 142;
    dir_tables = face->dir_tables;
    v6 = &dir_tables[face->num_tables];
    while ( 1 )
    {
      if ( dir_tables->Tag == tag )
      {
        size = dir_tables->Length;
        if ( size )
          break;
      }
      if ( ++dir_tables >= v6 )
        return 142;
    }
    offset += dir_tables->Offset;
    if ( !length )
      goto LABEL_8;
  }
  else
  {
    size = face->root.stream->size;
    if ( !length )
    {
LABEL_8:
      v8 = size;
      return __FT_Stream_ReadAt(face->root.stream, offset, buffer, v8);
    }
  }
  v8 = *length;
  if ( *length )
    return __FT_Stream_ReadAt(face->root.stream, offset, buffer, v8);
  *length = size;
  return 0;
}
