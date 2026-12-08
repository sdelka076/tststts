//
// Group: ARM_Convert
// Total functions: 1
//

//----- (00000000003964F4) ----------------------------------------------------
unsigned __int64 __fastcall _ARM_Convert(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9
  unsigned __int8 *v6; // x11
  unsigned int v7; // w12
  int v8; // w10
  unsigned __int8 *v9; // x11
  unsigned int v10; // w12

  v4 = 0;
  v5 = a2 - 4;
  if ( a2 >= 4 )
  {
    if ( a4 )
    {
      do
      {
        v6 = (a1 + v4);
        if ( *(a1 + v4 + 3) == 235 )
        {
          v7 = a3 + 8 + v4 + 4 * ((v6[2] << 16) | (v6[1] << 8) | *v6);
          v6[2] = v7 >> 18;
          v6[1] = v7 >> 10;
          *v6 = v7 >> 2;
        }
        v4 += 4LL;
      }
      while ( v4 <= v5 );
    }
    else
    {
      v8 = -8 - a3;
      do
      {
        v9 = (a1 + v4);
        if ( *(a1 + v4 + 3) == 235 )
        {
          v10 = v8 + 4 * ((v9[2] << 16) | (v9[1] << 8) | *v9);
          v9[2] = v10 >> 18;
          v9[1] = v10 >> 10;
          *v9 = v10 >> 2;
        }
        v4 += 4LL;
        v8 -= 4;
      }
      while ( v4 <= v5 );
    }
  }
  return v4;
}
