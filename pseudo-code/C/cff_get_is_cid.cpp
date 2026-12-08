//
// Group: cff_get_is_cid
// Total functions: 1
//

//----- (0000000000A92950) ----------------------------------------------------
FT_Error __fastcall _cff_get_is_cid(CFF_Face face, FT_Bool *is_cid)
{
  _DWORD *data; // x8

  data = face->extra.data;
  *is_cid = 0;
  if ( data && data[467] != 0xFFFF )
    *is_cid = 1;
  return 0;
}
