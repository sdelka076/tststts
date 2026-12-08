//
// Group: hb_set_set
// Total functions: 1
//

//----- (00000000002B93C4) ----------------------------------------------------
long double __fastcall _hb_set_set(__int64 a1, __int64 a2)
{
  __int64 j; // x8
  __int64 i; // x8
  long double result; // q0
  __int128 v5; // q1
  __int64 v6; // x10

  if ( !*(a1 + 80) )
  {
    if ( a1 + 84 >= (a2 + 8276) || a2 + 84 >= (a1 + 8276) )
    {
      for ( i = 0; i != 0x2000; i += 32 )
      {
        result = *(a2 + i + 84);
        v5 = *(a2 + i + 100);
        v6 = a1 + i;
        *(v6 + 84) = result;
        *(v6 + 100) = v5;
      }
    }
    else
    {
      for ( j = 0; j != 0x2000; j += 4 )
        *(a1 + 84 + j) = *(a2 + 84 + j);
    }
  }
  return result;
}
