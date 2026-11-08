//
// Group: BDF_Size_Request
// Total functions: 1
//

//----- (0000000000ACD428) ----------------------------------------------------
FT_Error __fastcall _BDF_Size_Request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // x0
  __int64 vertResolution; // x10
  FT_Long height; // x9
  FT_Long face_flags; // x20
  __int64 v7; // x9
  __int64 v8; // x9

  face = size->face;
  vertResolution = req->vertResolution;
  height = req->height;
  face_flags = face[1].face_flags;
  if ( vertResolution )
  {
    v7 = ((height * vertResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
    height = (v7 >> 2) + (v7 >> 63);
  }
  v8 = (height + 32) >> 6;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM )
  {
    if ( v8 == *(face_flags + 72) + *(face_flags + 64) )
      goto LABEL_6;
    return 23;
  }
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL )
  {
    if ( v8 == (face->available_sizes->y_ppem + 32) >> 6 )
    {
LABEL_6:
      __FT_Select_Metrics(face, 0);
      size->metrics.ascender = *(face_flags + 64) << 6;
      size->metrics.descender = -64LL * *(face_flags + 72);
      size->metrics.max_advance = *(face_flags + 8) << 6;
      return 0;
    }
    return 23;
  }
  return 7;
}
