//
// Group: lzhamlzcompressorlzdecision
// Total functions: 1
//

//----- (00000000005C6F88) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::lzdecision::get_match_dist(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( *(a1 + 4) < 1 )
    return 0;
  result = *(a1 + 8);
  if ( (result & 0x80000000) != 0 )
    return *(a2 + 4LL * ~result + 8);
  return result;
}
