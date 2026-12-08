//
// Group: hb_set_del_range
// Total functions: 1
//

//----- (0000000000259954) ----------------------------------------------------
__int64 __fastcall _hb_set_del_range(__int64 result, unsigned int a2, int a3)
{
  if ( !*(result + 80) && a3 + 1 > a2 )
  {
    do
    {
      if ( !HIWORD(a2) )
        *(result + 4LL * (a2 >> 5) + 84) &= ~(1 << a2);
      ++a2;
    }
    while ( a3 + 1 != a2 );
  }
  return result;
}
