//
// Group: pfr_face_get_kerning
// Total functions: 1
//

//----- (0000000000ACAAAC) ----------------------------------------------------
FT_Error __fastcall _pfr_face_get_kerning(FT_Face pfrface, FT_UInt glyph1, FT_UInt glyph2, FT_Vector *kerning)
{
  FT_UInt data; // w11
  FT_UInt v5; // w10
  FT_UInt v6; // w9
  FT_Error v7; // w8
  FT_Pos xMax; // x21
  FT_Stream stream; // x20
  unsigned int v11; // w22
  unsigned int v12; // w11
  unsigned int v13; // w10
  unsigned __int8 *cursor; // x9
  unsigned int v15; // w12
  unsigned int v16; // w11
  unsigned __int8 *v17; // x11
  unsigned __int8 *v18; // x11
  int v19; // t1
  int v20; // w13
  int v21; // w13
  unsigned __int8 v22; // w14
  unsigned __int8 v23; // w15
  unsigned int v24; // w13
  __int64 v25; // x9
  __int64 v26; // x12
  unsigned __int8 *v27; // x13
  int v28; // w14
  unsigned int v29; // w14
  __int64 v30; // x12
  int v31; // w10
  unsigned __int64 v32; // x9

  kerning->x = 0;
  kerning->y = 0;
  data = pfrface[2].generic.data;
  if ( glyph1 )
    v5 = glyph1 - 1;
  else
    v5 = 0;
  if ( glyph2 )
    v6 = glyph2 - 1;
  else
    v6 = 0;
  v7 = 0;
  if ( v5 <= data && v6 <= data )
  {
    xMax = pfrface[2].bbox.xMax;
    if ( !xMax )
      return 0;
    stream = pfrface->stream;
    v11 = *(pfrface[2].bbox.xMin + 16LL * v6) | (*(pfrface[2].bbox.xMin + 16LL * v5) << 16);
    while ( v11 < *(xMax + 24) || v11 > *(xMax + 28) )
    {
      xMax = *xMax;
      if ( !xMax )
        return 0;
    }
    v7 = __FT_Stream_Seek(pfrface->stream, *(xMax + 16));
    if ( !v7 )
    {
      v7 = __FT_Stream_EnterFrame(stream, *(xMax + 12) * *(xMax + 8));
      if ( !v7 )
      {
        v12 = *(xMax + 8);
        v13 = *(xMax + 12);
        cursor = stream->cursor;
        v15 = 0x80000000 >> __clz(v12);
        v16 = v12 - v15;
        if ( v16 )
        {
          v17 = &cursor[v16 * v13];
          if ( (*(xMax + 9) & 1) != 0 )
          {
            v21 = *v17;
            v22 = v17[1];
            v23 = v17[2];
            v18 = v17 + 4;
            v20 = (v21 << 24) | (v22 << 16) | (v23 << 8);
          }
          else
          {
            v19 = *v17;
            v18 = v17 + 2;
            v20 = v19 << 16;
          }
          v24 = v20 | *(v18 - 1);
          if ( v24 == v11 )
            goto Found;
          if ( v24 < v11 )
          {
            v25 = 1;
            if ( (*(xMax + 9) & 2) != 0 )
              v25 = 2;
            cursor = &v18[v25];
          }
        }
        LODWORD(v26) = v15 * v13;
        if ( v26 <= v13 )
        {
LABEL_33:
          if ( (*(xMax + 9) & 1) != 0 )
          {
            v18 = cursor + 4;
            v31 = (*cursor << 24) | (cursor[1] << 16) | (cursor[2] << 8);
            v30 = 3;
          }
          else
          {
            v18 = cursor + 2;
            v30 = 1;
            v31 = *cursor << 16;
          }
          if ( (v31 | cursor[v30]) != v11 )
          {
LABEL_40:
            __FT_Stream_ExitFrame(stream);
            return 0;
          }
        }
        else
        {
          while ( 1 )
          {
            v26 = v26 >> 1;
            v27 = &cursor[v26];
            if ( (*(xMax + 9) & 1) != 0 )
            {
              v18 = v27 + 4;
              v28 = (*v27 << 24) | (v27[1] << 16) | (v27[2] << 8);
            }
            else
            {
              v18 = v27 + 2;
              v28 = *v27 << 16;
            }
            v29 = v28 | *(v18 - 1);
            if ( v29 == v11 )
              break;
            if ( v29 < v11 )
              cursor += v26;
            if ( v26 <= v13 )
              goto LABEL_33;
          }
        }
Found:
        v32 = *v18;
        if ( (*(xMax + 9) & 2) != 0 )
          v32 = (v32 << 8) | v18[1];
        kerning->x = v32 + *(xMax + 10);
        goto LABEL_40;
      }
    }
  }
  return v7;
}
