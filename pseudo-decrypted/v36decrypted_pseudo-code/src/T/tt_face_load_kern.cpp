//
// Group: tt_face_load_kern
// Total functions: 1
//

//----- (0000000000AAB160) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_kern(TT_Face face, FT_Stream stream)
{
  FT_Error result; // w0
  FT_ULong v5; // x12
  FT_Byte *kern_table; // x13
  unsigned int v7; // w11
  FT_UInt v8; // w10
  FT_UInt32 v9; // w8
  FT_UInt32 v10; // w9
  unsigned __int64 v11; // x12
  unsigned __int8 *v12; // x16
  unsigned __int64 v13; // x15
  unsigned __int8 *v14; // x15
  unsigned __int8 *v15; // x17
  unsigned __int64 v16; // x0
  int v17; // w1
  bool v18; // cc
  int v19; // w17
  unsigned __int8 *v20; // x1
  unsigned __int64 v21; // x16
  unsigned __int64 v22; // x2
  FT_ULong v23[2]; // [xsp+0h] [xbp-30h] BYREF

  v23[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = face->goto_table(face, 1801810542, stream, v23);
  if ( !result )
  {
    if ( v23[0] >= 4 )
    {
      result = __FT_Stream_ExtractFrame(stream, v23[0], &face->kern_table);
      if ( !result )
      {
        v5 = v23[0];
        kern_table = face->kern_table;
        face->kern_table_size = v23[0];
        if ( (kern_table[3] | (kern_table[2] << 8)) >= 0x20u )
          v7 = 32;
        else
          v7 = kern_table[3] | (kern_table[2] << 8);
        if ( v7 )
        {
          v8 = 0;
          v9 = 0;
          v10 = 0;
          v11 = &kern_table[v5];
          v12 = kern_table + 4;
          do
          {
            if ( (v12 + 6) > v11 )
              break;
            v13 = v12[3] | (v12[2] << 8);
            if ( v13 < 0xF )
              break;
            v14 = &v12[v13];
            v15 = v12 + 14;
            if ( v14 > v11 )
              v14 = v11;
            if ( v15 <= v11 && (v12[5] & 0xF7 | (v12[4] << 8)) == 1 )
            {
              v16 = v12[7] | (v12[6] << 8);
              v17 = v14 - v15;
              v18 = v14 - v15 < (6 * v16);
              v19 = 1 << v8;
              if ( v18 )
                LODWORD(v16) = v17 / 6;
              v10 |= v19;
              if ( v16 )
              {
                LODWORD(v16) = v16 - 1;
                if ( v16 )
                {
                  v20 = v12 + 20;
                  v16 = v16;
                  v21 = (v12[14] << 24) | (v12[15] << 16) | (v12[16] << 8) | v12[17];
                  while ( 1 )
                  {
                    v22 = (*v20 << 24) | (v20[1] << 16) | (v20[2] << 8) | v20[3];
                    if ( v22 <= v21 )
                      break;
                    --v16;
                    v20 += 6;
                    v21 = v22;
                    if ( !v16 )
                      goto LABEL_10;
                  }
                }
                else
                {
LABEL_10:
                  v9 |= v19;
                }
              }
            }
            ++v8;
            v12 = v14;
          }
          while ( v8 < v7 );
        }
        else
        {
          v10 = 0;
          v9 = 0;
          v8 = 0;
        }
        face->num_kern_tables = v8;
        face->kern_avail_bits = v10;
        face->kern_order_bits = v9;
        return 0;
      }
    }
    else
    {
      return 142;
    }
  }
  return result;
}
