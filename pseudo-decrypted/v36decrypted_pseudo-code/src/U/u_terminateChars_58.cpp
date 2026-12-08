//
// Group: u_terminateChars_58
// Total functions: 1
//

//----- (000000000048111C) ----------------------------------------------------
__int64 __fastcall _u_terminateChars_58(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v5; // w8

  if ( a4 && (a3 & 0x80000000) == 0 && *a4 <= 0 )
  {
    if ( a3 >= a2 )
    {
      if ( a3 == a2 )
        v5 = -124;
      else
        v5 = 15;
      *a4 = v5;
    }
    else
    {
      *(a1 + a3) = 0;
      if ( *a4 == -124 )
      {
        *a4 = 0;
        return a3;
      }
    }
  }
  return a3;
}
