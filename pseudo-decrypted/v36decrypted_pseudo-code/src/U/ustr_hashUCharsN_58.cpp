//
// Group: ustr_hashUCharsN_58
// Total functions: 1
//

//----- (00000000005EF6DC) ----------------------------------------------------
unsigned __int64 __fastcall _ustr_hashUCharsN_58(unsigned __int64 result, int a2)
{
  int v2; // w10
  unsigned __int16 *v3; // x8
  unsigned __int16 *v4; // x9
  __int64 v5; // x10
  int v6; // w12

  if ( result )
  {
    v2 = a2 - 1;
    if ( a2 < 1 )
    {
      return 0;
    }
    else
    {
      if ( a2 - 32 >= 0 )
        v2 = a2 - 32;
      v3 = result;
      LODWORD(result) = 0;
      v4 = &v3[a2];
      v5 = 2LL * ((v2 >> 5) + 1);
      do
      {
        v6 = *v3;
        v3 = (v3 + v5);
        result = (v6 + 37 * result);
      }
      while ( v3 < v4 );
    }
  }
  return result;
}
