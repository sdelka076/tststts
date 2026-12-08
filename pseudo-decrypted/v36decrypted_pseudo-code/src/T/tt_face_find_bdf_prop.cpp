//
// Group: tt_face_find_bdf_prop
// Total functions: 1
//

//----- (0000000000AAEEE0) ----------------------------------------------------
FT_Error __fastcall _tt_face_find_bdf_prop(TT_Face face, const char *property_name, BDF_PropertyRec *aprop)
{
  FT_Size size; // x25
  unsigned __int64 v7; // x24
  FT_Byte *table; // x26
  FT_Error result; // w0
  size_t v10; // x22
  int y_ppem; // w10
  unsigned __int8 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x25
  FT_StreamRec_ *stream; // x23
  TT_Table dir_tables; // x8
  TT_TableRec_ *v17; // x9
  FT_ULong Length; // x24
  FT_Error v19; // w8
  char *v20; // x26
  char v21; // w24
  FT_ULong strings_size; // x23
  unsigned __int64 v23; // x8
  size_t v24; // x2
  FT_Byte *strings; // x27
  __int64 v26; // x19
  __int64 v27; // x28
  unsigned int v28; // w9
  unsigned __int64 v29; // x8
  const char *v30; // x24
  unsigned __int64 v31; // x8
  FT_ULong v32; // x9
  FT_Byte *v33; // x8
  unsigned __int64 v34; // x9
  unsigned __int8 *v35; // x10
  int v36; // w12
  unsigned __int8 v37; // w13
  int v38; // t1
  BDF_PropertyRec *v39; // [xsp+8h] [xbp-68h]
  unsigned __int8 v40; // [xsp+10h] [xbp-60h]
  unsigned __int8 v41; // [xsp+18h] [xbp-58h]

  size = face->root.size;
  aprop->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_NONE;
  if ( face->bdf.loaded )
  {
    LODWORD(v7) = face->bdf.num_strikes;
    table = face->bdf.table;
    result = 6;
    if ( !property_name )
      return result;
    goto LABEL_3;
  }
  stream = face->root.stream;
  *&face->bdf.table = 0u;
  *&face->bdf.strings = 0u;
  *&face->bdf.num_strikes = 0;
  if ( !face->num_tables )
    return 8;
  dir_tables = face->dir_tables;
  v17 = &dir_tables[face->num_tables];
  while ( 1 )
  {
    if ( dir_tables->Tag == 1111770656 )
    {
      Length = dir_tables->Length;
      if ( Length )
        break;
    }
    if ( ++dir_tables >= v17 )
      return 8;
  }
  v19 = __FT_Stream_Seek(stream, dir_tables->Offset);
  result = 8;
  if ( Length >= 8 && !v19 )
  {
    if ( __FT_Stream_ExtractFrame(stream, Length, &face->bdf.table) )
      return 8;
    table = face->bdf.table;
    face->bdf.table_end = &table[Length];
    if ( (table[1] | (*table << 8)) != 1 )
      goto LABEL_43;
    v31 = (table[4] << 24) | (table[5] << 16) | (table[6] << 8) | table[7];
    if ( v31 < 8 )
      goto LABEL_43;
    v32 = Length - v31;
    if ( Length <= v31 )
      goto LABEL_43;
    v7 = table[3] | (table[2] << 8);
    if ( (v31 - 8) >> 2 < v7 )
      goto LABEL_43;
    face->bdf.strings_size = v32;
    v33 = &table[v31];
    v34 = &table[(4 * v7) + 8];
    face->bdf.num_strikes = v7;
    face->bdf.strings = v33;
    if ( v7 )
    {
      v35 = table + 11;
      v36 = v7;
      do
      {
        v37 = *(v35 - 1);
        v38 = *v35;
        v35 += 4;
        --v36;
        v34 += 10 * (v38 & 0xFFFF00FF | (v37 << 8));
      }
      while ( v36 );
    }
    if ( v34 > v33 )
    {
LABEL_43:
      __FT_Stream_ReleaseFrame(stream, &face->bdf.table);
      *&face->bdf.num_strikes = 0;
      *&face->bdf.table = 0u;
      *&face->bdf.strings = 0u;
      return 8;
    }
    face->bdf.loaded = 1;
    result = 6;
    if ( property_name )
    {
LABEL_3:
      if ( size )
      {
        v10 = __strlen(property_name);
        result = 6;
        if ( v10 )
        {
          if ( v7 )
          {
            y_ppem = size->metrics.y_ppem;
            v12 = table + 8;
            v13 = &table[(4 * v7) + 8];
            while ( 1 )
            {
              v14 = v12[3] | (v12[2] << 8);
              if ( (v12[1] | (*v12 << 8)) == y_ppem )
                break;
              v13 += 10 * v14;
              LODWORD(v7) = v7 - 1;
              v12 += 4;
              if ( !v7 )
                return 6;
            }
            if ( v14 )
            {
              v20 = (v13 + 5);
              v39 = aprop;
              v21 = *(v13 + 5);
              if ( (v21 & 0x10) != 0 )
                goto LABEL_23;
              while ( 1 )
              {
                while ( 1 )
                {
                  while ( 1 )
                  {
                    do
                    {
                      LODWORD(v14) = v14 - 1;
                      v20 += 10;
                      if ( !v14 )
                        return 6;
                      v21 = *v20;
                    }
                    while ( (*v20 & 0x10) == 0 );
LABEL_23:
                    strings_size = face->bdf.strings_size;
                    v23 = (*(v20 - 5) << 24) | (*(v20 - 4) << 16) | (*(v20 - 3) << 8) | *(v20 - 2);
                    v24 = strings_size - v23;
                    if ( strings_size > v23 && v10 < v24 )
                    {
                      strings = face->bdf.strings;
                      v26 = v20[1];
                      v27 = v20[4];
                      v41 = v20[2];
                      v40 = v20[3];
                      if ( !__strncmp(property_name, &strings[v23], v24) )
                        break;
                    }
                  }
                  v28 = v21 & 0xF;
                  v29 = (v26 << 24) | (v41 << 16) | (v40 << 8) | v27;
                  if ( v28 >= 2 )
                    break;
                  if ( strings_size > v29 )
                  {
                    v30 = &strings[v29];
                    if ( __memchr(&strings[v29], 0, strings_size) )
                    {
                      v39->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM;
                      v39->u.atom = v30;
                      return 0;
                    }
                  }
                }
                if ( v28 == 2 )
                  break;
                if ( v28 == 3 )
                {
                  result = 0;
LABEL_47:
                  v39->type = v28;
                  v39->u.integer = v29;
                  return result;
                }
              }
              result = 0;
              v28 = 2;
              goto LABEL_47;
            }
            return 6;
          }
        }
      }
    }
  }
  return result;
}
