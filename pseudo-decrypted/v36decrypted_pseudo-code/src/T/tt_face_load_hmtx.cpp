//
// Group: tt_face_load_hmtx
// Total functions: 1
//

//----- (0000000000AAC198) ----------------------------------------------------
FT_Error __fastcall _tt_face_load_hmtx(TT_Face face, FT_Stream stream, FT_Bool vertical)
{
  FT_ULong v5; // x1
  FT_Error v7; // w21
  __int64 v8; // x8
  __int64 v9; // x22
  _QWORD v11[2]; // [xsp+0h] [xbp-40h] BYREF

  v11[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( vertical )
    v5 = 1986884728;
  else
    v5 = 1752003704;
  v7 = face->goto_table(face, v5, stream, v11);
  if ( !v7 )
  {
    v8 = 1160;
    if ( vertical )
    {
      v9 = 1336;
    }
    else
    {
      v8 = 1152;
      v9 = 1328;
    }
    *(&face->root.num_faces + v8) = v11[0];
    *(&face->root.num_faces + v9) = __FT_Stream_Pos(stream);
  }
  return v7;
}
