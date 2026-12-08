//
// Group: uhash_compareUChars_58
// Total functions: 1
//

//----- (00000000002C1CC4) ----------------------------------------------------
bool __fastcall _uhash_compareUChars_58(unsigned __int16 *a1, unsigned __int16 *a2)
{
  _BOOL8 result; // x0
  unsigned __int16 v4; // w9
  unsigned __int16 *v5; // x8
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
