//
// Group: tt_face_load_font_dir
// Total functions: 1
//

//----- (0000000000AABDC8) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_font_dir(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // x21
  FT_ULong v5; // x0
  FT_Error v6; // w8
  FT_ULong v7; // x8
  FT_UShort v8; // w25
  int v9; // w26
  FT_UShort v10; // w25
  FT_ULong v11; // x22
  unsigned __int64 v12; // x28
  int v13; // w26
  FT_ULong v14; // x22
  unsigned __int64 size; // x9
  FT_Error v16; // w0
  __int64 v17; // x9
  TT_TableRec_ *v18; // x8
  FT_ULong ULong; // x21
  FT_ULong v20; // x22
  FT_ULong v21; // x23
  FT_ULong v22; // x0
  unsigned __int64 v23; // x8
  bool v24; // cf
  FT_ULong v25; // x8
  __int64 v26; // x10
  TT_Table dir_tables; // x11
  int v29; // [xsp+Ch] [xbp-A4h]
  int v30; // [xsp+10h] [xbp-A0h]
  FT_Error p_error; // [xsp+14h] [xbp-9Ch] BYREF
  FT_ULong structure; // [xsp+18h] [xbp-98h] BYREF
  FT_UShort v33; // [xsp+20h] [xbp-90h]
  FT_ULong v34; // [xsp+28h] [xbp-88h]
  __int64 v35; // [xsp+30h] [xbp-80h] BYREF
  unsigned __int64 v36; // [xsp+40h] [xbp-70h]
  unsigned __int64 v37; // [xsp+48h] [xbp-68h]
  FT_Error v38; // [xsp+54h] [xbp-5Ch] BYREF
  __int64 v39; // [xsp+58h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = stream->memory;
  v34 = __FT_Stream_Pos(stream);
  v5 = __FT_Stream_ReadULong(stream, &p_error);
  v6 = p_error;
  structure = v5;
  if ( p_error )
    return v6;
  v6 = __FT_Stream_ReadFields(stream, tt_face_load_font_dir_offset_table_fields, &structure);
  p_error = v6;
  if ( v6 )
    return v6;
  v7 = 1330926671;
  if ( structure != 1330926671 )
  {
    v11 = v34;
    v6 = __FT_Stream_Seek(stream, v34 + 12);
    v38 = v6;
    if ( !v6 )
    {
      if ( !v33 )
        goto LABEL_51;
      v12 = 0;
      v13 = 0;
      v8 = 0;
      v14 = v11 + 28;
      v29 = 0;
      v30 = 0;
      while ( 1 )
      {
        v38 = __FT_Stream_ReadFields(stream, &check_table_dir_table_dir_entry_fields, &v35);
        if ( v38 )
          break;
        size = stream->size;
        if ( size >= v36 && (v37 <= size - v36 || v35 == 1986884728 || v35 == 1752003704) )
        {
          ++v8;
          if ( v35 > 1651008867 )
          {
            if ( v35 == 1751474532 || v35 == 1651008868 )
            {
              if ( v37 <= 0x35 )
                goto LABEL_55;
              v16 = __FT_Stream_Seek(stream, v36 + 12);
              v38 = v16;
              if ( v16 )
                goto LABEL_56;
              __FT_Stream_ReadULong(stream, &v38);
              v6 = v38;
              if ( v38 )
                goto LABEL_53;
              v16 = __FT_Stream_Seek(stream, v14);
              v38 = v16;
              if ( v16 )
              {
LABEL_56:
                v6 = v16;
                p_error = v16;
                return v6;
              }
              v13 = 1;
            }
          }
          else if ( v35 == 1296389185 )
          {
            v29 = 1;
          }
          else if ( v35 == 1397313095 )
          {
            v30 = 1;
          }
        }
        ++v12;
        v14 += 16LL;
        if ( v12 >= v33 )
          goto LABEL_46;
      }
      v33 = v12 - 1;
LABEL_46:
      if ( v8 )
      {
        if ( v13 || v30 && v29 )
        {
          v7 = structure;
          p_error = 0;
          goto LABEL_5;
        }
LABEL_55:
        v6 = 142;
      }
      else
      {
LABEL_51:
        v6 = 2;
      }
      v38 = v6;
    }
LABEL_53:
    p_error = v6;
    return v6;
  }
  v8 = v33;
LABEL_5:
  face->num_tables = v8;
  face->format_tag = v7;
  face->dir_tables = __ft_mem_realloc(memory, 32, 0, v8, 0, &p_error);
  v6 = p_error;
  if ( !p_error )
  {
    v6 = __FT_Stream_Seek(stream, v34 + 12);
    p_error = v6;
    if ( !v6 )
    {
      v6 = __FT_Stream_EnterFrame(stream, 16LL * v33);
      p_error = v6;
      if ( !v6 )
      {
        if ( v33 )
        {
          v9 = 0;
          v10 = 0;
          while ( 1 )
          {
            ULong = __FT_Stream_GetULong(stream);
            v20 = __FT_Stream_GetULong(stream);
            v21 = __FT_Stream_GetULong(stream);
            v22 = __FT_Stream_GetULong(stream);
            v23 = stream->size;
            v24 = v23 >= v21;
            v25 = v23 - v21;
            if ( v24 )
            {
              if ( v22 <= v25 )
                goto LABEL_40;
              if ( ULong == 1752003704 || ULong == 1986884728 )
                break;
            }
LABEL_33:
            if ( v33 <= ++v9 )
              goto LABEL_58;
          }
          v22 = v25 & 0xFFFFFFFC;
LABEL_40:
          if ( v10 )
          {
            v17 = v10;
            v26 = v10;
            dir_tables = face->dir_tables;
            while ( dir_tables->Tag != ULong )
            {
              --v26;
              ++dir_tables;
              if ( !v26 )
                goto LABEL_32;
            }
          }
          else
          {
            v17 = 0;
LABEL_32:
            v18 = &face->dir_tables[v17];
            ++v10;
            v18->Tag = ULong;
            v18->CheckSum = v20;
            v18->Offset = v21;
            v18->Length = v22;
          }
          goto LABEL_33;
        }
        v10 = 0;
LABEL_58:
        face->num_tables = v10;
        __FT_Stream_ExitFrame(stream);
        return p_error;
      }
    }
  }
  return v6;
}
