//
// Group: lzhamvectorlzhamlzcompressorlzdecision
// Total functions: 1
//

//----- (0000000000A6F7FC) ----------------------------------------------------
__int64 __fastcall lzham::vector<lzham::lzcompressor::lzdecision>::object_mover(
        __int64 result,
        __int64 *a2,
        unsigned int a3)
{
  __int64 v3; // x8
  int v4; // w9
  __int64 v5; // t1

  if ( 12LL * a3 )
  {
    v3 = 12LL * a3;
    do
    {
      v4 = *(a2 + 2);
      v5 = *a2;
      a2 = (a2 + 12);
      v3 -= 12;
      *(result + 8) = v4;
      *result = v5;
      result += 12;
    }
    while ( v3 );
  }
  return result;
}
