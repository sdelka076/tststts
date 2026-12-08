//
// Group: uhash_compareChars_58
// Total functions: 1
//

//----- (0000000000245204) ----------------------------------------------------
bool __fastcall _uhash_compareChars_58(unsigned __int8 *a1, unsigned __int8 *a2)
{
  _BOOL8 result; // x0
  unsigned __int8 v4; // w9
  unsigned __int8 *v5; // x8
  int v6; // t1

  if ( a1 == a2 )
    return 1;
  result = 0;
  if ( a1 && a2 )
  {
    v4 = *a1;
    if ( *a1 )
    {
      v5 = a1 + 1;
      do
      {
        if ( *a2 != v4 )
          break;
        v6 = *v5++;
        v4 = v6;
        ++a2;
      }
      while ( v6 );
    }
    return *a2 == v4;
  }
  return result;
}
