//
// Group: lzhamvectorlzhamlzcompressorlzpriced_decision
// Total functions: 1
//

//----- (0000000000994724) ----------------------------------------------------
__int64 __fastcall lzham::vector<lzham::lzcompressor::lzpriced_decision>::object_mover(
        __int64 result,
        __int128 *a2,
        unsigned int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int128 v5; // t1

  if ( 24LL * a3 )
  {
    v3 = 24LL * a3;
    do
    {
      v4 = *(a2 + 2);
      v5 = *a2;
      a2 = (a2 + 24);
      v3 -= 24;
      *(result + 16) = v4;
      *result = v5;
      result += 24;
    }
    while ( v3 );
  }
  return result;
}
