//
// Group: FT_Reference_Face
// Total functions: 2
//

//----- (000000000017E830) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Reference_Face(FT_Face face)
{
  return _FT_Reference_Face(face);
}

//----- (0000000000A84C2C) ----------------------------------------------------
FT_Error __fastcall _FT_Reference_Face(FT_Face face)
{
  if ( !face )
    return 35;
  ++face->internal->refcount;
  return 0;
}
