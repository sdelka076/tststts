//
// Group: FT_Match_Size
// Total functions: 2
//

//----- (0000000000182C50) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Match_Size(FT_Face face, FT_Size_Request req, FT_Bool ignore_width, FT_ULong *size_index)
{
  return _FT_Match_Size(face, req, ignore_width, size_index);
}

//----- (0000000000A851D0) ----------------------------------------------------
FT_Error __fastcall _FT_Match_Size(FT_Face face, FT_Size_Request req, FT_Bool ignore_width, FT_ULong *size_index)
{
  __int64 horiResolution; // x9
  FT_Long width; // x8
  __int64 v7; // x9
  FT_Long v8; // x9
  __int64 vertResolution; // x11
  FT_Long height; // x10
  __int64 v11; // x11
  FT_Long v12; // x11
  FT_Long v13; // x10
  bool v14; // zf
  FT_Long v15; // x8
  FT_Long v16; // x8
  unsigned __int64 v17; // x9
  FT_Error v18; // w8
  unsigned __int64 v19; // x10
  signed __int64 num_fixed_sizes; // x8
  FT_ULong v21; // x11
  FT_Pos *i; // x12

  if ( (face->face_flags & 2) == 0 )
    return 35;
  if ( req->type )
    return 7;
  horiResolution = req->horiResolution;
  width = req->width;
  if ( horiResolution )
  {
    v7 = ((width * horiResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
    v8 = (v7 >> 2) + (v7 >> 63);
  }
  else
  {
    v8 = req->width;
  }
  vertResolution = req->vertResolution;
  height = req->height;
  if ( vertResolution )
  {
    v11 = ((height * vertResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
    v12 = (v11 >> 2) + (v11 >> 63);
  }
  else
  {
    v12 = req->height;
  }
  if ( height )
    v13 = v12;
  else
    v13 = v8;
  v14 = width == 0;
  if ( width )
    v15 = v8;
  else
    v15 = v13;
  v16 = v15 + 32;
  if ( v14 )
    v13 = v12;
  v17 = v16 & 0xFFFFFFFFFFFFFFC0LL;
  v14 = (v16 & 0xFFFFFFFFFFFFFFC0LL) == 0;
  v18 = 23;
  if ( !v14 )
  {
    v19 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
    if ( v19 )
    {
      num_fixed_sizes = face->num_fixed_sizes;
      if ( num_fixed_sizes < 1 )
      {
        return 23;
      }
      else
      {
        v21 = 0;
        for ( i = &face->available_sizes->y_ppem;
              v19 != ((*i + 32) & 0xFFFFFFFFFFFFFFC0LL)
           || !ignore_width && v17 != ((*(i - 1) + 32) & 0xFFFFFFFFFFFFFFC0LL);
              i += 4 )
        {
          if ( ++v21 >= num_fixed_sizes )
            return 23;
        }
        v18 = 0;
        if ( size_index )
        {
          *size_index = v21;
          return 0;
        }
      }
    }
  }
  return v18;
}
