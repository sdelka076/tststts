//
// Group: sfnt_table_info
// Total functions: 1
//

//----- (0000000000AAEA84) ----------------------------------------------------
FT_Error __fastcall _sfnt_table_info(TT_Face face, FT_UInt idx, FT_ULong *tag, FT_ULong *offset, FT_ULong *length)
{
  FT_Error result; // w0
  FT_ULong num_tables; // x9
  TT_TableRec_ *v8; // x8

  result = 6;
  if ( offset && length )
  {
    num_tables = face->num_tables;
    if ( tag )
    {
      if ( num_tables <= idx )
        return 142;
      v8 = &face->dir_tables[idx];
      *tag = v8->Tag;
      *offset = v8->Offset;
      num_tables = v8->Length;
    }
    result = 0;
    *length = num_tables;
  }
  return result;
}
