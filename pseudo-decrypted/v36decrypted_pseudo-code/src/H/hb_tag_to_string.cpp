//
// Group: hb_tag_to_string
// Total functions: 1
//

//----- (00000000007DA184) ----------------------------------------------------
__int64 __fastcall _hb_tag_to_string(__int64 result, _DWORD *a2)
{
  *a2 = bswap32(result);
  return result;
}
