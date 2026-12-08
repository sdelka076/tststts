//
// Group: u_terminateUChars_58
// Total functions: 1
//

//----- (000000000022A0F4) ----------------------------------------------------
__int64 __fastcall _u_terminateUChars_58(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v4; // w8
  int v6; // w8

  if ( a4 )
  {
    if ( (a3 & 0x80000000) == 0 )
    {
      v4 = *a4;
      if ( *a4 <= 0 )
      {
        if ( a3 >= a2 )
        {
          if ( a3 == a2 )
            v6 = -124;
          else
            v6 = 15;
          *a4 = v6;
        }
        else
        {
          *(a1 + 2LL * a3) = 0;
          if ( v4 == -124 )
          {
            *a4 = 0;
            return a3;
          }
        }
      }
    }
  }
  return a3;
}
