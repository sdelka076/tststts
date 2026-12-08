//
// Group: tt_face_load_name
// Total functions: 1
//

//----- (0000000000AAAF0C) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_name(TT_Face face, FT_Stream stream)
{
  TT_Loader_GotoTableFunc goto_table; // x8
  FT_MemoryRec_ *memory; // x23
  FT_Error result; // w0
  FT_ULong v7; // x21
  FT_UInt numNameRecords; // w22
  unsigned __int64 v9; // x26
  FT_ULong v10; // x27
  FT_Long v11; // x3
  TT_NameEntryRec *names; // x23
  __int64 stringLength; // x8
  FT_ULong v14; // x9
  TT_NameEntryRec *v15; // x8
  FT_ULong v16; // [xsp+8h] [xbp-68h] BYREF
  FT_Error p_error; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v18; // [xsp+18h] [xbp-58h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  goto_table = face->goto_table;
  memory = stream->memory;
  face->name_table.stream = stream;
  result = goto_table(face, 1851878757, stream, &v16);
  p_error = result;
  if ( !result )
  {
    v7 = __FT_Stream_Pos(stream);
    result = __FT_Stream_ReadFields(stream, tt_face_load_name_name_table_fields, &face->name_table);
    p_error = result;
    if ( !result )
    {
      numNameRecords = face->name_table.numNameRecords;
      v9 = v7 + 12 * numNameRecords + 6;
      v10 = v16 + v7;
      if ( v9 > v16 + v7 )
      {
        p_error = 145;
        return 145;
      }
      v11 = face->name_table.numNameRecords;
      face->name_table.numNameRecords = 0;
      face->name_table.names = __ft_mem_realloc(memory, 32, 0, v11, 0, &p_error);
      result = p_error;
      if ( !p_error )
      {
        result = __FT_Stream_EnterFrame(stream, 12 * numNameRecords);
        p_error = result;
        if ( !result )
        {
          names = face->name_table.names;
          if ( numNameRecords )
          {
            while ( 1 )
            {
              p_error = __FT_Stream_ReadFields(stream, tt_face_load_name_name_record_fields, names);
              if ( p_error )
                goto LABEL_10;
              stringLength = names->stringLength;
              if ( !names->stringLength )
                goto LABEL_10;
              v14 = v7 + face->name_table.storageOffset + names->stringOffset;
              names->stringOffset = v14;
              if ( v14 < v9 || v14 + stringLength > v10 )
              {
                names->stringOffset = 0;
                names->stringLength = 0;
LABEL_10:
                if ( !--numNameRecords )
                  goto LABEL_16;
              }
              else
              {
                ++names;
                if ( !--numNameRecords )
                {
LABEL_16:
                  v15 = face->name_table.names;
                  goto LABEL_18;
                }
              }
            }
          }
          v15 = face->name_table.names;
LABEL_18:
          face->name_table.numNameRecords = (names - v15) >> 5;
          __FT_Stream_ExitFrame(stream);
          face->num_names = face->name_table.numNameRecords;
          return p_error;
        }
      }
    }
  }
  return result;
}
