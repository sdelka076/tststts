//
// Group: tt_face_load_sbit
// Total functions: 1
//

//----- (0000000000AAC258) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_sbit(TT_Face face, FT_Stream stream)
{
  FT_Byte **p_sbit_table; // x21
  FT_Error Frame; // w23
  TT_SbitTableType v6; // w8
  FT_ULong v7; // x0
  TT_SbitTableType sbit_table_type; // w8
  FT_ULong v9; // x22
  unsigned __int64 v10; // x8
  FT_Byte *sbit_table; // x13
  __int64 v12; // x9
  unsigned __int64 v13; // x12
  FT_ULong v14; // x24
  FT_ULong v16; // x8
  int UShort; // w26
  FT_UShort v18; // w24
  FT_ULong ULong; // x23
  FT_ULong v20; // x0
  FT_ULong v21; // x1
  FT_ULong v22; // x8
  FT_ULong v23; // [xsp+8h] [xbp-58h] BYREF
  FT_ULong v24[2]; // [xsp+10h] [xbp-50h] BYREF

  p_sbit_table = &face->sbit_table;
  v24[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *&face->sbit_table_type = 0;
  *&face->sbit_table = 0u;
  if ( face->goto_table(face, 1128418371, stream, v24) )
  {
    if ( face->goto_table(face, 1161972803, stream, v24) && face->goto_table(face, 1651273571, stream, v24) )
    {
      Frame = face->goto_table(face, 1935829368, stream, v24);
      if ( Frame )
        goto LABEL_21;
      v6 = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX;
    }
    else
    {
      v6 = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_EBLC;
    }
  }
  else
  {
    v6 = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_CBLC;
  }
  face->sbit_table_type = v6;
  if ( v24[0] < 8 )
    goto LABEL_9;
  v7 = __FT_Stream_Pos(stream);
  sbit_table_type = face->sbit_table_type;
  v9 = v7;
  if ( (sbit_table_type - 1) >= 2 )
  {
    if ( sbit_table_type != TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX )
    {
LABEL_25:
      *&face->ebdt_start = 0u;
      if ( sbit_table_type )
      {
        if ( sbit_table_type == TT_SbitTableType_::TT_SBIT_TABLE_TYPE_SBIX )
        {
          face->ebdt_start = v9;
          v16 = v24[0];
          face->ebdt_size = v24[0];
          if ( v16 )
            return 0;
        }
        else if ( face->goto_table(face, 1128416340, stream, &v23)
               && face->goto_table(face, 1161970772, stream, &v23)
               && face->goto_table(face, 1650745716, stream, &v23) )
        {
          if ( face->ebdt_size )
            return 0;
        }
        else
        {
          face->ebdt_start = __FT_Stream_Pos(stream);
          v22 = v23;
          face->ebdt_size = v23;
          if ( v22 )
            return 0;
        }
      }
      Frame = 0;
      face->sbit_num_strikes = 0;
      return Frame;
    }
    Frame = __FT_Stream_EnterFrame(stream, 8u);
    if ( !Frame )
    {
      UShort = __FT_Stream_GetUShort(stream);
      v18 = __FT_Stream_GetUShort(stream);
      ULong = __FT_Stream_GetULong(stream);
      __FT_Stream_ExitFrame(stream);
      if ( !UShort )
      {
LABEL_45:
        Frame = 2;
        if ( !*p_sbit_table )
          goto LABEL_23;
        goto LABEL_22;
      }
      if ( (v18 | 2) != 3 || ULong >> 16 )
        goto LABEL_9;
      if ( 4 * ULong + 8 <= v24[0] )
        LODWORD(v14) = ULong;
      else
        v14 = (v24[0] - 8) >> 2;
      v20 = __FT_Stream_Pos(stream);
      Frame = __FT_Stream_Seek(stream, v20 - 8);
      if ( !Frame )
      {
        v21 = (4 * v14 + 8);
        face->sbit_table_size = v21;
        Frame = __FT_Stream_ExtractFrame(stream, v21, p_sbit_table);
        if ( !Frame )
          goto LABEL_18;
      }
    }
  }
  else
  {
    Frame = __FT_Stream_ExtractFrame(stream, v24[0], p_sbit_table);
    if ( !Frame )
    {
      v10 = v24[0];
      sbit_table = face->sbit_table;
      face->sbit_table_size = v24[0];
      v12 = sbit_table[7];
      if ( ((*sbit_table << 24) | (sbit_table[1] << 16) | 0x10000) == 0x30000
        || (sbit_table[3] | (sbit_table[2] << 8) | 0x100) == 0x300 )
      {
        v13 = (sbit_table[4] << 24) | (sbit_table[5] << 16) | (sbit_table[6] << 8);
        v14 = v13 | v12;
        if ( !((v13 | v12) >> 16) )
        {
          if ( ((16 * ((3 * v14) & 0x3FFFFFFFFLL)) | 8) > v10 )
            v14 = (v10 - 8) / 0x30;
LABEL_18:
          sbit_table_type = face->sbit_table_type;
          face->sbit_num_strikes = v14;
          goto LABEL_25;
        }
LABEL_9:
        Frame = 3;
        if ( !*p_sbit_table )
          goto LABEL_23;
        goto LABEL_22;
      }
      goto LABEL_45;
    }
  }
LABEL_21:
  if ( *p_sbit_table )
LABEL_22:
    __FT_Stream_ReleaseFrame(stream, p_sbit_table);
LABEL_23:
  face->sbit_table_size = 0;
  face->sbit_table_type = TT_SbitTableType_::TT_SBIT_TABLE_TYPE_NONE;
  return Frame;
}
