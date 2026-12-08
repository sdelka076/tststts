//
// Group: record_rphf
// Total functions: 1
//

//----- (00000000002C2BB0) ----------------------------------------------------
__int64 __fastcall record_rphf(__int64 result, __int64 a2, __int64 a3)
{
  int v3; // w8
  unsigned int v4; // w9
  __int64 v5; // x10
  __int64 v6; // x15
  __int64 v7; // x14
  int v8; // w13
  int v9; // w16
  unsigned int v10; // w1
  unsigned int v11; // w17
  __int64 v12; // x15
  unsigned int v13; // w14
  unsigned int v14; // w16
  unsigned int v15; // w17
  _BYTE *v16; // x1
  unsigned int v17; // w1

  v3 = **(result + 1064);
  if ( v3 )
  {
    v4 = *(a3 + 152);
    if ( v4 )
    {
      v5 = *(a3 + 168);
      v6 = 0;
      v7 = 35;
      do
      {
        v8 = v6;
        if ( v4 - 1 == v6 )
          break;
        v9 = *(v5 + v7);
        ++v6;
        v7 += 20;
      }
      while ( *(v5 + 15) == v9 );
      v10 = 0;
      v11 = v8 + 1;
      v12 = *(a3 + 168);
      v13 = *(a3 + 152);
      do
      {
        v14 = v11;
        if ( v10 < v11 )
        {
          v15 = v10;
          v16 = (v5 + 12 + 20LL * v10);
          while ( (*(v16 - 2) & v3) != 0 )
          {
            if ( (*v16 & 0x10) != 0 )
            {
              *(v5 + 20LL * v15 + 18) = 18;
              v13 = *(a3 + 152);
              v12 = *(a3 + 168);
              break;
            }
            ++v15;
            v16 += 20;
            if ( v14 == v15 )
              break;
          }
        }
        result = *(v12 + 20LL * v14 + 15);
        v17 = v14 + 1;
        do
        {
          v11 = v17;
          if ( v17 >= v13 )
            break;
          ++v17;
        }
        while ( result == *(v12 + 20LL * v11 + 15) );
        v10 = v14;
      }
      while ( v14 < v4 );
    }
  }
  return result;
}
// 2C2BF8: conditional instruction was optimized away because w9.4!=0
