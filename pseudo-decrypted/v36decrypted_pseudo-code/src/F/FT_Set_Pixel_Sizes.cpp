//
// Group: FT_Set_Pixel_Sizes
// Total functions: 2
//

//----- (0000000000182A60) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Set_Pixel_Sizes(FT_Face face, FT_UInt pixel_width, FT_UInt pixel_height)
{
  return _FT_Set_Pixel_Sizes(face, pixel_width, pixel_height);
}

//----- (0000000000A85A9C) ----------------------------------------------------
FT_Error __fastcall _FT_Set_Pixel_Sizes(FT_Face face, FT_UInt pixel_width, FT_UInt pixel_height)
{
  unsigned __int64 StatusReg; // x19
  FT_UInt v4; // w9
  FT_UInt v5; // w10
  int v6; // w8
  FT_Size_RequestRec_ req; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( pixel_height )
    v4 = pixel_height;
  else
    v4 = pixel_width;
  if ( pixel_width )
    v5 = pixel_width;
  else
    v5 = pixel_height;
  if ( !pixel_width )
    v4 = pixel_height;
  v9 = *(StatusReg + 40);
  if ( !v5 )
    v5 = 1;
  if ( !v4 )
    v4 = 1;
  if ( v5 >= 0xFFFF )
    v5 = 0xFFFF;
  if ( v4 >= 0xFFFF )
    v6 = 0xFFFF;
  else
    v6 = v4;
  req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL;
  req.width = v5 << 6;
  req.height = (v6 << 6);
  *&req.horiResolution = 0;
  return __FT_Request_Size(face, &req);
}
