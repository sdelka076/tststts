//
// Group: FT_Set_Char_Size
// Total functions: 2
//

//----- (000000000017E280) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Set_Char_Size(
        FT_Face face,
        FT_F26Dot6 char_width,
        FT_F26Dot6 char_height,
        FT_UInt horz_resolution,
        FT_UInt vert_resolution)
{
  return _FT_Set_Char_Size(face, char_width, char_height, horz_resolution, vert_resolution);
}

//----- (0000000000A859FC) ----------------------------------------------------
FT_Error __fastcall _FT_Set_Char_Size(
        FT_Face face,
        FT_F26Dot6 char_width,
        FT_F26Dot6 char_height,
        FT_UInt horz_resolution,
        FT_UInt vert_resolution)
{
  unsigned __int64 StatusReg; // x19
  FT_F26Dot6 v6; // x9
  FT_F26Dot6 v7; // x10
  FT_UInt v8; // w11
  FT_UInt v9; // w12
  FT_Long v10; // x8
  FT_UInt v11; // w9
  FT_Size_RequestRec_ req; // [xsp+8h] [xbp-38h] BYREF
  __int64 v14; // [xsp+28h] [xbp-18h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  if ( char_height )
    v6 = char_height;
  else
    v6 = char_width;
  if ( char_width )
    v7 = char_width;
  else
    v7 = char_height;
  if ( !char_width )
    v6 = char_height;
  if ( vert_resolution )
    v8 = vert_resolution;
  else
    v8 = horz_resolution;
  if ( horz_resolution )
    v9 = horz_resolution;
  else
    v9 = vert_resolution;
  if ( !horz_resolution )
    v8 = vert_resolution;
  v14 = *(StatusReg + 40);
  v10 = 64;
  if ( v7 <= 64 )
    v7 = 64;
  if ( v6 > 64 )
    v10 = v6;
  if ( v9 )
  {
    v11 = v8;
  }
  else
  {
    v9 = 72;
    v11 = 72;
  }
  req.type = FT_Size_Request_Type_::FT_SIZE_REQUEST_TYPE_NOMINAL;
  req.width = v7;
  req.height = v10;
  req.horiResolution = v9;
  req.vertResolution = v11;
  return __FT_Request_Size(face, &req);
}
