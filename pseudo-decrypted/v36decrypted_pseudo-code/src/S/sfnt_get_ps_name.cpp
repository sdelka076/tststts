//
// Group: sfnt_get_ps_name
// Total functions: 1
//

//----- (0000000000AAEAD8) ----------------------------------------------------
const char *__fastcall _sfnt_get_ps_name(TT_Face face)
{
  void *postscript_name; // x20
  unsigned __int64 v3; // x11
  int v4; // w8
  FT_UShort *p_languageID; // x12
  int v6; // w10
  int v7; // w13
  TT_NameEntryRec *names; // x23
  __int64 v9; // x25
  FT_MemoryRec_ *memory; // x22
  TT_NameEntryRec *v11; // x26
  unsigned int stringLength; // w27
  FT_UShort *p_stringLength; // x28
  FT_Stream stream; // x21
  FT_ULong *p_stringOffset; // x26
  FT_ULong stringOffset; // t1
  TT_NameEntryRec *v17; // x21
  TT_NameEntryRec *v18; // x25
  __int64 v19; // x26
  FT_MemoryRec_ *v20; // x21
  TT_NameEntryRec *v21; // x28
  FT_ULong v22; // x22
  FT_UShort *v23; // x27
  FT_StreamRec_ *v24; // x23
  FT_ULong *v25; // x28
  FT_ULong v26; // t1
  TT_NameEntryRec *v27; // x22
  _BYTE *v29; // x8
  unsigned int v30; // w9
  char *v31; // x10
  int v32; // w11
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v34; // [xsp+8h] [xbp-58h]

  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  postscript_name = face->postscript_name;
  if ( !postscript_name )
  {
    if ( face->num_names )
    {
      v3 = 0;
      v4 = -1;
      p_languageID = &face->name_table.names->languageID;
      v6 = -1;
      do
      {
        if ( p_languageID[1] == 6 && p_languageID[2] )
        {
          v7 = *(p_languageID - 2);
          if ( v7 == 1 )
          {
            if ( !*(p_languageID - 1) && !*p_languageID )
              v6 = v3;
          }
          else if ( v7 == 3 && *(p_languageID - 1) == 1 && *p_languageID == 1033 )
          {
            v4 = v3;
          }
        }
        ++v3;
        p_languageID += 16;
      }
      while ( v3 < face->num_names );
      if ( v4 != -1 )
      {
        names = face->name_table.names;
        v9 = v4;
        memory = face->root.memory;
        v11 = &names[v4];
        p_stringLength = &v11->stringLength;
        stringLength = v11->stringLength;
        p_error = 0;
        postscript_name = __ft_mem_alloc(memory, stringLength + 1LL, &p_error);
        if ( !p_error )
        {
          stream = face->name_table.stream;
          stringOffset = v11->stringOffset;
          p_stringOffset = &v11->stringOffset;
          p_error = __FT_Stream_Seek(stream, stringOffset);
          if ( p_error || (p_error = __FT_Stream_EnterFrame(stream, *p_stringLength)) != 0 )
          {
            __ft_mem_free(memory, postscript_name);
            *p_stringLength = 0;
            *p_stringOffset = 0;
            v17 = &names[v9];
            __ft_mem_free(memory, v17->string);
            postscript_name = 0;
            v17->string = 0;
          }
          else
          {
            v29 = postscript_name;
            if ( stringLength >> 1 )
            {
              v30 = stringLength >> 1;
              v31 = (stream->cursor + 1);
              v29 = postscript_name;
              if ( !*stream->cursor )
                goto LABEL_34;
              while ( 1 )
              {
                --v30;
                v31 += 2;
                if ( !v30 )
                  break;
                if ( !*(v31 - 1) )
                {
LABEL_34:
                  v32 = *v31;
                  if ( v32 >= 32 )
                    *v29++ = v32;
                }
              }
            }
            *v29 = 0;
            __FT_Stream_ExitFrame(stream);
          }
        }
        goto Exit;
      }
      if ( v6 != -1 )
      {
        v18 = face->name_table.names;
        v19 = v6;
        v20 = face->root.memory;
        v21 = &v18[v6];
        v23 = &v21->stringLength;
        v22 = v21->stringLength;
        p_error = 0;
        postscript_name = __ft_mem_alloc(v20, v22 + 1, &p_error);
        if ( p_error )
        {
Exit:
          face->postscript_name = postscript_name;
          return postscript_name;
        }
        v24 = face->name_table.stream;
        v26 = v21->stringOffset;
        v25 = &v21->stringOffset;
        p_error = __FT_Stream_Seek(v24, v26);
        if ( !p_error )
        {
          p_error = __FT_Stream_Read(v24, postscript_name, v22);
          if ( !p_error )
          {
            *(postscript_name + v22) = 0;
            goto Exit;
          }
        }
        *v25 = 0;
        *v23 = 0;
        v27 = &v18[v19];
        __ft_mem_free(v20, v27->string);
        v27->string = 0;
        __ft_mem_free(v20, postscript_name);
      }
    }
    postscript_name = 0;
    goto Exit;
  }
  return postscript_name;
}
