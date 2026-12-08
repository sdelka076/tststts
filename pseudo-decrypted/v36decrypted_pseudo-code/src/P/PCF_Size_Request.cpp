//
// Group: PCF_Size_Request
// Total functions: 1
//

//----- (0000000000AC7190) ----------------------------------------------------
FT_Error __fastcall _PCF_Size_Request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // x20
  __int64 vertResolution; // x10
  FT_Long height; // x9
  __int64 v6; // x9
  __int64 v7; // x9

  face = size->face;
  vertResolution = req->vertResolution;
  height = req->height;
  if ( vertResolution )
  {
    v6 = ((height * vertResolution + 36) * 0xE38E38E38E38E39LL) >> 64;
    height = (v6 >> 2) + (v6 >> 63);
  }
  v7 = (height + 32) >> 6;
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_REAL_DIM )
  {
    if ( v7 == *&face[1].max_advance_width + *&face[1].units_per_EM )
      goto LABEL_6;
    return 23;
  }
  if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL )
  {
    if ( v7 == (size->face->available_sizes->y_ppem + 32) >> 6 )
    {
LABEL_6:
      __FT_Select_Metrics(size->face, 0);
      size->metrics.ascender = *&face[1].units_per_EM << 6;
      size->metrics.descender = -64LL * *&face[1].max_advance_width;
      size->metrics.max_advance = SWORD2(face[1].memory) << 6;
      return 0;
    }
    return 23;
  }
  return 7;
}
