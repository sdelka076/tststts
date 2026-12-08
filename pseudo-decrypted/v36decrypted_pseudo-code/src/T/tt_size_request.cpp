//
// Group: tt_size_request
// Total functions: 1
//

//----- (0000000000AB2404) ----------------------------------------------------
FT_Error __fastcall _tt_size_request(FT_Size size, FT_Size_Request req)
{
  FT_Face face; // x0
  FT_Error v5; // w20
  FT_Error v6; // w0
  FT_Error v7; // w0
  unsigned int face_low; // w8
  unsigned int v9; // w9
  __int128 v10; // q1
  __int128 v11; // q0
  bool v12; // cc
  FT_Pos ascender; // x8
  __int64 v14; // x8
  FT_Long v15; // x8
  FT_Long v17; // x2
  FT_Face v19; // x0
  FT_ULong v20; // [xsp+0h] [xbp-30h]

  _ReadStatusReg(TPIDR_EL0);
  face = size->face;
  if ( (face->face_flags & 2) == 0 )
  {
    v5 = 0;
    goto LABEL_5;
  }
  v6 = (*(face[3].bbox.xMax + 208))();
  if ( v6 )
  {
    v5 = v6;
    face = size->face;
    size[2].metrics.ascender = 0xFFFFFFFFLL;
LABEL_5:
    __FT_Request_Metrics(face, req);
    if ( (size->face->face_flags & 1) != 0 )
    {
      v7 = _tt_size_reset(size);
      face_low = LOWORD(size[1].face);
      v9 = WORD1(size[1].face);
      v10 = *&size[1].generic.finalizer;
      *&size->metrics.x_ppem = *&size[1].face;
      v11 = *&size[1].metrics.x_scale;
      v12 = face_low > v9;
      ascender = size[1].metrics.ascender;
      *&size->metrics.y_scale = v10;
      *&size->metrics.descender = v11;
      size->metrics.max_advance = ascender;
      v14 = 24;
      if ( !v12 )
        v14 = 28;
      v15 = *(&req->type + v14);
      v5 = v7;
      if ( req->type == FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_SCALES || v15 == 0 )
        v17 = 72;
      else
        v17 = v15;
      size[2].metrics.descender = __FT_MulDiv(LOWORD(size[1].metrics.max_advance), 4608, v17);
    }
    return v5;
  }
  v19 = size->face;
  size[2].metrics.ascender = v20;
  if ( (v19->face_flags & 1) != 0 )
  {
    __FT_Select_Metrics(v19, v20);
    _tt_size_reset(size);
    return 0;
  }
  else
  {
    v5 = (*(v19[3].bbox.xMax + 216))();
    if ( v5 )
      size[2].metrics.ascender = 0xFFFFFFFFLL;
  }
  return v5;
}
// AB2518: variable 'v20' is possibly undefined
