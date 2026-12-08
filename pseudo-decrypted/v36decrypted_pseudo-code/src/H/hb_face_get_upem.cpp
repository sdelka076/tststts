//
// Group: hb_face_get_upem
// Total functions: 1
//

//----- (000000000094B218) ----------------------------------------------------
__int64 __fastcall _hb_face_get_upem(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 116);
  if ( !result )
  {
    hb_face_t::load_upem(a1);
    return *(a1 + 116);
  }
  return result;
}
