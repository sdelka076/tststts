//
// Group: ustr_hashICharsN_58
// Total functions: 1
//

//----- (000000000061095C) ----------------------------------------------------
unsigned __int8 *__fastcall _ustr_hashICharsN_58(unsigned __int8 *result, int a2)
{
  int v2; // w8
  unsigned __int8 *v3; // x19
  unsigned __int8 *v4; // x20
  __int64 v5; // x21
  int v6; // w23
  unsigned __int8 v7; // w0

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
      v5 = (v2 >> 5) + 1;
      do
      {
        v6 = 37 * result;
        v7 = _uprv_asciitolower_58(*v3);
        v3 += v5;
        result = (v6 + v7);
      }
      while ( v3 < v4 );
    }
  }
  return result;
}
