//
// Group: tt_size_select
// Total functions: 1
//

//----- (0000000000AB2560) ----------------------------------------------------
FT_Error __fastcall _tt_size_select(FT_Size size, FT_ULong strike_index)
{
  FT_Face face; // x0
  FT_Error result; // w0

  face = size->face;
  size[2].metrics.ascender = strike_index;
  if ( (face->face_flags & 1) != 0 )
  {
    __FT_Select_Metrics(face, strike_index);
    _tt_size_reset(size);
    return 0;
  }
  else
  {
    result = (*(face[3].bbox.xMax + 216))();
    if ( result )
      size[2].metrics.ascender = 0xFFFFFFFFLL;
  }
  return result;
}
