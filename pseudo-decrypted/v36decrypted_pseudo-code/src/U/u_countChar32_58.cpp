//
// Group: u_countChar32_58
// Total functions: 1
//

//----- (00000000003E9648) ----------------------------------------------------
__int64 __fastcall _u_countChar32_58(unsigned __int16 *a1, int a2)
{
  __int64 result; // x0
  int v4; // w10
  __int64 v5; // x11
  unsigned __int16 v6; // w9
  unsigned __int16 *v7; // x10
  unsigned int v8; // w9
  unsigned __int16 *v9; // x8

  result = 0;
  if ( a1 && a2 >= -1 )
  {
    if ( a2 < 0 )
    {
      v6 = *a1;
      if ( *a1 )
      {
        LODWORD(result) = 0;
        do
        {
          v7 = a1 + 1;
          result = (result + 1);
          if ( v6 >> 10 == 54 )
          {
            v8 = a1[1];
            v9 = a1 + 2;
            if ( v8 >> 10 == 55 )
              v7 = v9;
          }
          v6 = *v7;
          a1 = v7;
        }
        while ( *v7 );
      }
      else
      {
        return 0;
      }
    }
    else
    {
      result = 0;
      if ( a2 )
      {
        do
        {
          result = (result + 1);
          if ( a2 != 1 && (*a1 & 0xFC00) == 0xD800 && a1[1] >> 10 == 55 )
          {
            v4 = -2;
            v5 = 2;
          }
          else
          {
            v4 = -1;
            v5 = 1;
          }
          a2 += v4;
          a1 += v5;
        }
        while ( a2 > 0 );
      }
    }
  }
  return result;
}
