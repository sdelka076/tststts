//
// Group: ARMT_Convert
// Total functions: 1
//

//----- (0000000000941D04) ----------------------------------------------------
unsigned __int64 __fastcall _ARMT_Convert(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // x9
  int v6; // w10
  unsigned __int64 v7; // x8
  int v8; // w14
  unsigned int v9; // w14
  int v10; // w14
  unsigned int v11; // w14

  v4 = a2 - 4;
  if ( a2 < 4 )
    return 0;
  v6 = a3 + 4;
  v7 = 0;
  if ( a4 )
  {
    do
    {
      v8 = *(a1 + v7 + 1);
      if ( (v8 & 0xF8) == 0xF0 && (~*(a1 + v7 + 3) & 0xF8) == 0 )
      {
        v9 = v6 + v7 + 2 * (((v8 << 19) | (*(a1 + v7 + 3) << 8)) & 0x380700 | (*(a1 + v7) << 11) | *(a1 + v7 + 2));
        *(a1 + v7 + 1) = (v9 >> 20) & 7 | 0xF0;
        *(a1 + v7) = v9 >> 12;
        *(a1 + v7 + 3) = (v9 >> 9) | 0xF8;
        v7 += 2LL;
        *(a1 + v7) = v9 >> 1;
      }
      v7 += 2LL;
    }
    while ( v7 <= v4 );
  }
  else
  {
    do
    {
      v10 = *(a1 + v7 + 1);
      if ( (v10 & 0xF8) == 0xF0 && (~*(a1 + v7 + 3) & 0xF8) == 0 )
      {
        v11 = 2 * (((v10 << 19) | (*(a1 + v7 + 3) << 8)) & 0x380700 | (*(a1 + v7) << 11) | *(a1 + v7 + 2)) - (v6 + v7);
        *(a1 + v7 + 1) = (v11 >> 20) & 7 | 0xF0;
        *(a1 + v7) = v11 >> 12;
        *(a1 + v7 + 3) = (v11 >> 9) | 0xF8;
        v7 += 2LL;
        *(a1 + v7) = v11 >> 1;
      }
      v7 += 2LL;
    }
    while ( v7 <= v4 );
  }
  return v7;
}
