//
// Group: ubidi_reorderLogical_58
// Total functions: 1
//

//----- (000000000069DCB8) ----------------------------------------------------
__int64 __fastcall _ubidi_reorderLogical_58(__int64 result, int a2, __int64 a3)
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
  __int64 v13; // x15
  __int64 v14; // x14
  int v15; // w3
  __int64 v16; // x5
  __int64 v17; // x4
  int v18; // w6
  __int64 v19; // x7
  int v20; // w16
  int v21; // w17
  unsigned int v22; // w19
  __int64 v23; // x4
  unsigned __int64 v24; // x4
  int32x4_t v25; // q0
  __int64 v26; // x6
  unsigned __int64 v27; // x6
  int32x4_t *v28; // x15
  int32x4_t v29; // q2
  int v30; // w15
  __int64 v31; // x17
  int v32; // w4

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
              v15 = -2 * v13;
              while ( *(result + v14) < v3 )
              {
                ++v14;
                v13 = (v13 + 1);
                v15 -= 2;
                if ( v14 >= a2 )
                  goto LABEL_20;
              }
              v14 = v14;
              v16 = v13 << 32;
              v17 = v13 + 1LL;
              v18 = v13;
              do
              {
                v19 = v16;
                v20 = v18;
                v21 = v15;
                if ( v17 >= a2 )
                  break;
                v22 = *(result + v17);
                v16 += 0x100000000LL;
                ++v18;
                --v15;
                ++v17;
              }
              while ( v22 >= v3 );
              if ( v14 <= v19 >> 32 )
                v23 = v19 >> 32;
              else
                v23 = v14;
              v24 = v23 - v14 + 1;
              if ( v24 >= 8 )
              {
                v25 = vdupq_n_s32(-v21);
                v26 = v13 <= v20 ? v20 : v13;
                v14 = v14 + (v24 & 0xFFFFFFFFFFFFFFF8LL);
                v27 = (v26 - v13 + 1) & 0xFFFFFFFFFFFFFFF8LL;
                v28 = (a3 + 16 + 4LL * v13);
                do
                {
                  v27 -= 8LL;
                  v29 = vsubq_s32(v25, *v28);
                  v28[-1] = vsubq_s32(v25, v28[-1]);
                  *v28 = v29;
                  v28 += 2;
                }
                while ( v27 );
                if ( v24 == (v24 & 0xFFFFFFFFFFFFFFF8LL) )
                  goto LABEL_41;
              }
              v30 = -v21;
              do
              {
                v31 = 4 * v14;
                v32 = *(a3 + 4 * v14);
                v11 = v14++ < v19 >> 32;
                *(a3 + v31) = v30 - v32;
              }
              while ( v11 );
LABEL_41:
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
// 69DD10: conditional instruction was optimized away because w1.4>=1
// 69DD88: conditional instruction was optimized away because w1.4>=1
// 69DDA0: conditional instruction was optimized away because w1.4>=1
