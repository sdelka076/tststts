//
// Group: PPC_Convert
// Total functions: 1
//

//----- (00000000005CD428) ----------------------------------------------------
unsigned __int64 __fastcall _PPC_Convert(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x9
  unsigned __int8 v6; // w13
  _BYTE *v7; // x11
  int v8; // w14
  int v9; // w13
  int v10; // w10
  unsigned __int8 v11; // w13
  _BYTE *v12; // x11
  int v13; // w14
  int v14; // w14

  v4 = 0;
  v5 = a2 - 4;
  if ( a2 >= 4 )
  {
    if ( a4 )
    {
      do
      {
        v6 = *(a1 + v4);
        if ( (v6 & 0xFC) == 0x48 )
        {
          v7 = (a1 + v4);
          v8 = *(a1 + v4 + 3);
          if ( (v8 & 3) == 1 )
          {
            v9 = a3 + v4 + (v8 & 0xFFFFFC | (v6 << 24) & 0x3FFFFFC | (v7[1] << 16) | (v7[2] << 8));
            *v7 = HIBYTE(v9) & 3 | 0x48;
            v7[1] = BYTE2(v9);
            v7[2] = BYTE1(v9);
            v7[3] = v9 | 1;
          }
        }
        v4 += 4LL;
      }
      while ( v4 <= v5 );
    }
    else
    {
      v10 = -a3;
      do
      {
        v11 = *(a1 + v4);
        if ( (v11 & 0xFC) == 0x48 )
        {
          v12 = (a1 + v4);
          v13 = *(a1 + v4 + 3);
          if ( (v13 & 3) == 1 )
          {
            v14 = v10 + (v13 & 0xFFFFFC | (v11 << 24) & 0x3FFFFFC | (v12[1] << 16) | (v12[2] << 8));
            *v12 = HIBYTE(v14) & 3 | 0x48;
            v12[1] = BYTE2(v14);
            v12[2] = BYTE1(v14);
            v12[3] = v14 | 1;
          }
        }
        v4 += 4LL;
        v10 -= 4;
      }
      while ( v4 <= v5 );
    }
  }
  return v4;
}
