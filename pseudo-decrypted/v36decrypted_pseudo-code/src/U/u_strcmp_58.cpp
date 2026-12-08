//
// Group: u_strcmp_58
// Total functions: 1
//

//----- (00000000008B5B04) ----------------------------------------------------
__int64 __fastcall _u_strcmp_58(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // w8
  int v3; // w9

  while ( 1 )
  {
    v2 = *a1;
    v3 = *a2;
    if ( v2 != v3 )
      break;
    ++a2;
    ++a1;
    if ( !v2 )
    {
      v3 = 0;
      return (v2 - v3);
    }
  }
  return (v2 - v3);
}
