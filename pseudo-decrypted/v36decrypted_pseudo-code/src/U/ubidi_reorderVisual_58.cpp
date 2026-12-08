//
// Group: ubidi_reorderVisual_58
// Total functions: 1
//

//----- (0000000000329C44) ----------------------------------------------------
__int64 __fastcall _ubidi_reorderVisual_58(__int64 result, int a2, __int64 a3)
{
  unsigned __int8 v3; // w8
  unsigned __int64 v4; // x12
  unsigned __int8 v5; // w11
  __int64 v6; // x13
  unsigned int v7; // w14
  int v8; // w14
  _DWORD *v9; // x15
  unsigned __int64 v10; // x16
  bool v11; // cc
  unsigned __int8 v12; // w11
  __int64 v13; // x13
  __int64 v14; // x14
  __int64 v15; // x15
  __int64 v16; // x15
  __int64 v17; // x3
  __int64 v18; // x17
  __int64 v19; // x4
  int v20; // w16
  unsigned int v21; // w5
  __int64 v22; // x13
  __int64 v23; // x14
  __int64 v24; // x17
  int v25; // w3
  int v26; // w4

  if ( a3 && result && a2 >= 1 )
  {
    v3 = 0;
    v4 = a2;
    v5 = 126;
    v6 = a2;
    while ( 1 )
    {
      v7 = *(result - 1 + v6);
      if ( v7 > 0x7E )
        break;
      --v6;
      if ( v7 < v5 )
        v5 = v7;
      if ( v7 > v3 )
        v3 = v7;
      if ( v6 <= 0 )
      {
        if ( a2 == 1 )
          goto LABEL_16;
        v8 = a2 - 2;
        v4 = a2 - (a2 & 0xFFFFFFFFFFFFFFFELL);
        v9 = (a3 + 4LL * a2 - 4);
        v10 = a2 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          *(v9 - 1) = v8;
          *v9 = v8 + 1;
          v10 -= 2LL;
          v8 -= 2;
          v9 -= 2;
        }
        while ( v10 );
        if ( (a2 & 0xFFFFFFFFFFFFFFFELL) != a2 )
        {
LABEL_16:
          do
          {
            v11 = (v4 - 1) <= 0;
            *(a3 - 4 + 4 * v4) = v4 - 1;
            --v4;
          }
          while ( !v11 );
        }
        if ( v5 != v3 || (v5 & 1) != 0 )
        {
          v12 = v5 | 1;
          do
          {
            v13 = 0;
            do
            {
              v14 = v13;
              v15 = v13 << 32;
              while ( *(result + v14) < v3 )
              {
                ++v14;
                v15 += 0x100000000LL;
                v13 = (v13 + 1);
                if ( v14 >= a2 )
                  goto LABEL_20;
              }
              v16 = v15 >> 32;
              v17 = v13 << 32;
              v18 = v13 + 1LL;
              do
              {
                v19 = v17;
                v20 = v13;
                if ( v18 >= a2 )
                  break;
                v21 = *(result + v18);
                v17 += 0x100000000LL;
                LODWORD(v13) = v13 + 1;
                ++v18;
              }
              while ( v21 >= v3 );
              if ( v14 < v20 )
              {
                v22 = v19 >> 32;
                do
                {
                  v23 = 4 * v16;
                  v24 = 4 * v22;
                  v25 = *(a3 + 4 * v22);
                  v26 = *(a3 + 4 * v16++);
                  --v22;
                  *(a3 + v23) = v25;
                  *(a3 + v24) = v26;
                }
                while ( v16 < v22 );
              }
              if ( a2 - 1 == v20 )
                break;
              v13 = (v20 + 2);
            }
            while ( v13 < a2 );
LABEL_20:
            --v3;
          }
          while ( v3 >= v12 );
        }
        return result;
      }
    }
  }
  return result;
}
// 329C98: conditional instruction was optimized away because w1.4>=1
// 329D0C: conditional instruction was optimized away because w1.4>=1
// 329D24: conditional instruction was optimized away because w1.4>=1
