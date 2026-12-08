//
// Group: tt_face_get_kerning
// Total functions: 1
//

//----- (0000000000AABC14) ----------------------------------------------------
FT_Int __fastcall _tt_face_get_kerning(TT_Face face, FT_UInt left_glyph, FT_UInt right_glyph)
{
  signed __int64 kern_table_size; // x13
  FT_Int result; // w0
  FT_UInt num_kern_tables; // w9
  FT_Byte *kern_table; // x14
  __int64 v8; // x12
  unsigned __int64 v9; // x13
  unsigned __int8 *v10; // x1
  unsigned __int8 *v11; // x16
  int v12; // w11
  unsigned __int64 v13; // x12
  unsigned __int64 v14; // x15
  unsigned __int8 v15; // w4
  unsigned __int8 v16; // w16
  __int64 v17; // x3
  unsigned __int64 v18; // x17
  unsigned int v19; // w2
  unsigned __int8 *v20; // x1
  unsigned int v21; // w4
  unsigned __int8 *v22; // x3
  unsigned __int64 v23; // x5
  unsigned __int8 *v24; // x1
  FT_Int v25; // w17

  kern_table_size = face->kern_table_size;
  result = 0;
  if ( kern_table_size >= 10 )
  {
    num_kern_tables = face->num_kern_tables;
    if ( num_kern_tables )
    {
      kern_table = face->kern_table;
      v8 = left_glyph;
      v9 = &kern_table[kern_table_size];
      v10 = kern_table + 4;
      v11 = kern_table + 10;
      result = 0;
      v12 = 1;
      v13 = right_glyph | (v8 << 16);
      while ( 1 )
      {
        v14 = &v10[v10[3] | (v10[2] << 8)];
        if ( v14 > v9 )
          v14 = v9;
        if ( (face->kern_avail_bits & v12) == 0 || (v10 + 14) > v14 )
          goto NextTable;
        v15 = *v11;
        v16 = v10[5];
        v17 = v14 - (v10 + 14);
        v18 = v10[7] | (v15 << 8);
        if ( v17 < (6 * v18) )
          LODWORD(v18) = v17 / 6;
        if ( v10[4] )
          goto NextTable;
        if ( (face->kern_order_bits & v12) != 0 )
        {
          if ( v18 )
          {
            v19 = 0;
            v20 = v10 + 18;
            while ( 1 )
            {
              v21 = (v18 + v19) >> 1;
              v22 = &v20[6 * v21];
              v23 = (*(v22 - 4) << 24) | (*(v22 - 3) << 16) | (*(v22 - 2) << 8) | *(v22 - 1);
              if ( v23 == v13 )
                break;
              if ( v23 >= v13 )
                LODWORD(v18) = (v18 + v19) >> 1;
              else
                v19 = v21 + 1;
              if ( v19 >= v18 )
                goto NextTable;
            }
            v24 = v22 + 1;
LABEL_30:
            if ( (v16 & 8) != 0 )
              v25 = 0;
            else
              v25 = result;
            result = v25 + ((*v22 << 8) | *v24);
          }
        }
        else if ( v18 )
        {
          v24 = v10 + 19;
          while ( ((*(v24 - 5) << 24) | (*(v24 - 4) << 16) | (*(v24 - 3) << 8) | *(v24 - 2)) != v13 )
          {
            LODWORD(v18) = v18 - 1;
            v24 += 6;
            if ( !v18 )
              goto NextTable;
          }
          v22 = v24 - 1;
          goto LABEL_30;
        }
NextTable:
        v11 = (v14 + 6);
        if ( v14 + 6 <= v9 )
        {
          --num_kern_tables;
          v12 *= 2;
          v10 = v14;
          if ( num_kern_tables )
            continue;
        }
        return result;
      }
    }
  }
  return result;
}
