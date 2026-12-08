//
// Group: tt_face_free_name
// Total functions: 1
//

//----- (0000000000AAB0DC) ----------------------------------------------------
void __fastcall _tt_face_free_name(TT_Face face)
{
  TT_NameEntryRec *names; // x1
  FT_UInt *p_numNameRecords; // x21
  FT_UInt numNameRecords; // w22
  FT_MemoryRec_ *memory; // x20
  const void **p_string; // x23

  names = face->name_table.names;
  p_numNameRecords = &face->name_table.numNameRecords;
  if ( names )
  {
    numNameRecords = face->name_table.numNameRecords;
    memory = face->root.driver->root.memory;
    if ( numNameRecords )
    {
      p_string = &names->string;
      do
      {
        __ft_mem_free(memory, *p_string);
        *p_string = 0;
        *(p_string - 8) = 0;
        --numNameRecords;
        p_string += 4;
      }
      while ( numNameRecords );
      names = face->name_table.names;
    }
    __ft_mem_free(memory, names);
    face->name_table.names = 0;
  }
  face->name_table.format = 0;
  *p_numNameRecords = 0;
}
