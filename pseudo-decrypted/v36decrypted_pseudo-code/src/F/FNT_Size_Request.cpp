//
// Group: FNT_Size_Request
// Total functions: 1
//

//----- (0000000000AD1538) ----------------------------------------------------
FT_Error __fastcall _FNT_Size_Request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // x0
  __int64 vertResolution; // x10
  FT_Long height; // x9
  unsigned __int16 *num_faces; // x20
  __int64 v7; // x9
  __int64 v8; // x9
  __int64 v9; // x8

  face = size->face;
  vertResolution = req->vertResolution;
  height = req->height;
  num_faces = face[1].num_faces;
  if ( vertResolution )
  {
    v7 = ((height * vertResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
    height = (v7 >> 2) + (v7 >> 63);
  }
  v8 = (height + 32) >> 6;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM )
  {
    if ( v8 == num_faces[54] )
      goto LABEL_6;
    return 23;
  }
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL )
  {
    if ( v8 == (face->available_sizes->y_ppem + 32) >> 6 )
    {
LABEL_6:
      __FT_Select_Metrics(face, 0);
      v9 = num_faces[46];
      size->metrics.ascender = v9 << 6;
      size->metrics.descender = (v9 - num_faces[54]) << 6;
      size->metrics.max_advance = num_faces[57] << 6;
      return 0;
    }
    return 23;
  }
  return 7;
}
