//
// Group: stbi_out_gif_code
// Total functions: 1
//

//----- (000000000043C4C8) ----------------------------------------------------
__int64 __fastcall stbi_out_gif_code(__int64 result, unsigned __int16 a2)
{
  __int64 v3; // x19
  int *v4; // x21
  int v5; // w8
  _BYTE *v6; // x10
  int v7; // w9
  _BYTE *v8; // x8
  int v9; // w8
  int v10; // w9
  int v11; // w10
  int v12; // w11
  int v13; // w8
  int v14; // w9
  int v15; // w10
  int v16; // w12
  int v17; // w9
  int v18; // w9
  bool v19; // cc

  v3 = result;
  v4 = (result + 18480);
  if ( (*(result + 4LL * a2 + 2084) & 0x80000000) == 0 )
    result = stbi_out_gif_code(result);
  v5 = v4[8];
  if ( v5 < v4[6] )
  {
    v6 = (*(v3 + 18472) + 4LL * *(v3 + 4LL * a2 + 2087));
    v7 = v4[7];
    if ( v6[3] < 0 )
    {
      v8 = (*(v3 + 8) + v7 + v5);
      *v8 = v6[2];
      v8[1] = v6[1];
      v8[2] = *v6;
      v8[3] = v6[3];
      v7 = v4[7];
    }
    v9 = v4[5];
    v10 = v7 + 4;
    v4[7] = v10;
    if ( v10 >= v9 )
    {
      v11 = v4[1];
      v12 = v4[8];
      v13 = v4[6];
      v4[7] = v4[3];
      v4[8] = v12 + v11;
      if ( v12 + v11 >= v13 )
      {
        v14 = *v4;
        do
        {
          v15 = v14 - 1;
          if ( v14 < 1 )
            break;
          v16 = v4[4];
          v17 = v4[9] << v14;
          *v4 = v15;
          v4[1] = v17;
          v18 = v16 + (v17 >> 1);
          v19 = v18 < v13;
          v4[8] = v18;
          v14 = v15;
        }
        while ( !v19 );
      }
    }
  }
  return result;
}
