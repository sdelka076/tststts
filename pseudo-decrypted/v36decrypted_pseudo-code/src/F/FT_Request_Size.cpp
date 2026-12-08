//
// Group: FT_Request_Size
// Total functions: 2
//

//----- (000000000017FEF0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Request_Size(FT_Face face, FT_Size_Request req)
{
  return _FT_Request_Size(face, req);
}

//----- (0000000000A85838) ----------------------------------------------------
FT_Error __fastcall _FT_Request_Size(FT_Face face, FT_Size_Request req)
{
  FT_Long width; // x8
  FT_Long height; // x10
  FT_Error v4; // w8
  FT_Driver_Class clazz; // x9
  FT_Error (__fastcall *request_size)(FT_Size); // x2
  __int64 horiResolution; // x11
  __int64 v9; // x11
  FT_Long v10; // x11
  __int64 vertResolution; // x12
  __int64 v12; // x12
  FT_Long v13; // x12
  FT_Long v14; // x10
  bool v15; // zf
  FT_Long v16; // x8
  FT_Long v17; // x8
  unsigned __int64 v18; // x11
  unsigned __int64 v19; // x13
  __int64 num_fixed_sizes; // x12
  __int64 v21; // x10
  __int64 v22; // x14
  FT_Pos *i; // x15
  FT_Error (__fastcall *select_size)(FT_Size, __int64); // x2

  if ( !face )
    return 35;
  if ( !req )
    return 6;
  width = req->width;
  if ( width < 0 )
    return 6;
  height = req->height;
  if ( height < 0 || req->type > FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_SCALES )
    return 6;
  clazz = face->driver->clazz;
  request_size = clazz->request_size;
  if ( request_size )
    return request_size(face->size);
  if ( (face->face_flags & 3) != 2 )
  {
    __FT_Request_Metrics(face, req);
    return 0;
  }
  if ( req->type )
    return 7;
  horiResolution = req->horiResolution;
  if ( horiResolution )
  {
    v9 = ((width * horiResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
    v10 = (v9 >> 2) + (v9 >> 63);
    vertResolution = req->vertResolution;
    if ( vertResolution )
    {
LABEL_18:
      v12 = ((height * vertResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
      v13 = (v12 >> 2) + (v12 >> 63);
      goto LABEL_21;
    }
  }
  else
  {
    v10 = req->width;
    vertResolution = req->vertResolution;
    if ( vertResolution )
      goto LABEL_18;
  }
  v13 = req->height;
LABEL_21:
  if ( height )
    v14 = v13;
  else
    v14 = v10;
  v15 = width == 0;
  if ( width )
    v16 = v10;
  else
    v16 = v14;
  v17 = v16 + 32;
  if ( v15 )
    v14 = v13;
  v18 = v17 & 0xFFFFFFFFFFFFFFC0LL;
  v15 = (v17 & 0xFFFFFFFFFFFFFFC0LL) == 0;
  v4 = 23;
  if ( v15 )
    return v4;
  v19 = (v14 + 32) & 0xFFFFFFFFFFFFFFC0LL;
  if ( !v19 )
    return v4;
  num_fixed_sizes = face->num_fixed_sizes;
  if ( num_fixed_sizes < 1 )
    return 23;
  v21 = 0;
  v22 = 0;
  for ( i = &face->available_sizes->y_ppem;
        v19 != ((*i + 32) & 0xFFFFFFFFFFFFFFC0LL) || v18 != ((*(i - 1) + 32) & 0xFFFFFFFFFFFFFFC0LL);
        i += 4 )
  {
    ++v22;
    v21 += 0x100000000LL;
    v4 = 23;
    if ( num_fixed_sizes == v22 )
      return v4;
  }
  v4 = 6;
  if ( (v22 & 0x80000000) != 0 || num_fixed_sizes <= v22 )
    return v4;
  select_size = clazz->select_size;
  if ( !select_size )
  {
    __FT_Select_Metrics(face, v21 >> 32);
    return 0;
  }
  return select_size(face->size, v21 >> 32);
}
