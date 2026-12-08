//
// Group: tt_face_get_name
// Total functions: 1
//

//----- (0000000000AACAE0) ----------------------------------------------------
FT_Error __fastcall _tt_face_get_name(TT_Face face, FT_UShort nameid, FT_String **name)
{
  FT_MemoryRec_ *memory; // x20
  TT_NameEntryRec *names; // x8
  unsigned int v6; // w12
  bool v7; // w9
  int v8; // w10
  int v9; // w14
  int v10; // w2
  FT_UShort *p_languageID; // x3
  int v12; // w17
  unsigned int v13; // w4
  int v14; // w11
  TT_NameEntryRec_ *v15; // x21
  unsigned int encodingID; // w9
  FT_String *v17; // x8
  FT_String *(__fastcall *v18)(TT_NameEntry, FT_Memory); // x24
  FT_StreamRec_ *stream; // x22
  FT_Error p_error; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v22; // [xsp+8h] [xbp-38h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = face->root.memory;
  p_error = 0;
  if ( !face->num_names )
    goto LABEL_38;
  names = face->name_table.names;
  v6 = 0;
  v7 = 0;
  v8 = -1;
  v9 = -1;
  v10 = -1;
  p_languageID = &names->languageID;
  v12 = -1;
  do
  {
    if ( p_languageID[1] == nameid && p_languageID[2] )
    {
      switch ( *(p_languageID - 2) )
      {
        case 0u:
        case 2u:
          v8 = v6;
          break;
        case 1u:
          if ( *p_languageID )
          {
            if ( !*(p_languageID - 1) )
              v12 = v6;
          }
          else
          {
            v10 = v6;
          }
          break;
        case 3u:
          if ( v9 == -1 || (*p_languageID & 0x3FF) == 9 )
          {
            v13 = *(p_languageID - 1);
            if ( v13 <= 0xA && ((1 << v13) & 0x403) != 0 )
            {
              v9 = v6;
              v7 = (*p_languageID & 0x3FF) == 9;
            }
          }
          break;
        default:
          break;
      }
    }
    ++v6;
    p_languageID += 16;
  }
  while ( v6 < face->num_names );
  if ( v10 < 0 )
    v14 = v12;
  else
    v14 = v10;
  if ( v9 < 0 )
  {
    if ( v14 < 0 )
    {
      if ( (v8 & 0x80000000) == 0 )
      {
        v15 = &names[v8];
        goto LABEL_37;
      }
LABEL_38:
      v17 = 0;
      goto Exit;
    }
LABEL_28:
    v15 = &names[v14];
    v18 = _tt_name_entry_ascii_from_other;
    if ( v15 )
      goto LABEL_29;
    goto LABEL_38;
  }
  if ( (v14 & 0x80000000) == 0 && !v7 )
    goto LABEL_28;
  v15 = &names[v9];
  encodingID = v15->encodingID;
  v17 = 0;
  if ( encodingID > 0xA || ((1 << encodingID) & 0x403) == 0 )
    goto Exit;
LABEL_37:
  v18 = _tt_name_entry_ascii_from_utf16;
  if ( !v15 )
    goto LABEL_38;
LABEL_29:
  if ( !v15->string
    && ((stream = face->name_table.stream,
         v15->string = __ft_mem_realloc(memory, 1, 0, v15->stringLength, 0, &p_error),
         p_error)
     || (p_error = __FT_Stream_Seek(stream, v15->stringOffset)) != 0
     || (p_error = __FT_Stream_Read(stream, v15->string, v15->stringLength)) != 0) )
  {
    __ft_mem_free(memory, v15->string);
    v17 = 0;
    v15->string = 0;
    v15->stringLength = 0;
  }
  else
  {
    v17 = v18(v15, memory);
  }
Exit:
  *name = v17;
  return p_error;
}
