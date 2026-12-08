//
// Group: MatchFinder_Create
// Total functions: 1
//

//----- (00000000005DA108) ----------------------------------------------------
__int64 __fastcall _MatchFinder_Create(__int64 a1, unsigned int a2, int a3, int a4, int a5, __int64 a6)
{
  unsigned int v8; // w23
  char v9; // w9
  int v10; // w11
  unsigned int v13; // w24
  __int64 v14; // x0
  unsigned int v15; // w8
  int v16; // w10
  int v17; // w9
  unsigned int v18; // w9
  unsigned int v19; // w9
  int v20; // w10
  int v21; // w8
  int v22; // w9
  __int64 v23; // x1
  unsigned int v24; // w11
  unsigned int v25; // w21
  __int64 v27; // x0
  __int64 v28; // x1
  int v29; // w8

  if ( a2 < 0xC0000001 )
  {
    v8 = a2 + 1;
    if ( a2 <= 0x80000000 )
      v9 = 1;
    else
      v9 = 2;
    v10 = *(a1 + 100);
    v13 = v8 + a3 + (a2 >> v9) + a5 + a4 + ((a5 + a4 + a3) >> 1) + 0x80000;
    *(a1 + 88) = v8 + a3;
    *(a1 + 92) = a5 + a4;
    if ( v10 )
    {
      *(a1 + 84) = v13;
    }
    else if ( !*(a1 + 64) || *(a1 + 84) != v13 )
    {
      (*(a6 + 8))(a6);
      *(a1 + 64) = 0;
      *(a1 + 84) = v13;
      v14 = (*a6)(a6, v13);
      *(a1 + 64) = v14;
      if ( !v14 )
      {
        v28 = *(a1 + 40);
LABEL_30:
        (*(a6 + 8))(a6, v28);
        goto LABEL_31;
      }
    }
    v15 = *(a1 + 96);
    *(a1 + 32) = a4;
    *(a1 + 124) = 0;
    if ( v15 == 2 )
    {
      v16 = 0;
      *(a1 + 56) = 0xFFFF;
      v17 = 0x10000;
    }
    else
    {
      v18 = (a2 - 1) | ((a2 - 1) >> 1) | (((a2 - 1) | ((a2 - 1) >> 1)) >> 2);
      v19 = ((v18 | (v18 >> 4) | ((v18 | (v18 >> 4)) >> 8)) >> 1) | 0xFFFF;
      if ( v19 >= 0x1000001 )
      {
        v19 >>= 1;
        if ( v15 == 3 )
          v19 = 0xFFFFFF;
      }
      *(a1 + 56) = v19;
      v17 = v19 + 1;
      if ( v15 < 3 )
      {
        v16 = 0;
      }
      else
      {
        v16 = 1024;
        *(a1 + 124) = 1024;
        if ( v15 != 3 )
        {
          if ( v15 <= 4 )
            v16 = 66560;
          else
            v16 = 1115136;
          *(a1 + 124) = v16;
        }
      }
    }
    v20 = v16 + v17;
    v21 = *(a1 + 128);
    v22 = *(a1 + 132);
    v23 = *(a1 + 40);
    v24 = v8 << (*(a1 + 112) != 0);
    *(a1 + 120) = a2;
    v25 = v24 + v20;
    *(a1 + 28) = v8;
    *(a1 + 128) = v20;
    *(a1 + 132) = v24;
    if ( v23 && v22 + v21 == v25 )
      return 1;
    (*(a6 + 8))(a6);
    *(a1 + 40) = 0;
    v27 = (*a6)(a6, 4LL * v25);
    *(a1 + 40) = v27;
    if ( v27 )
    {
      *(a1 + 48) = v27 + 4LL * *(a1 + 128);
      return 1;
    }
    v28 = 0;
    goto LABEL_30;
  }
  (*(a6 + 8))(a6, *(a1 + 40));
LABEL_31:
  v29 = *(a1 + 100);
  *(a1 + 40) = 0;
  if ( !v29 )
  {
    (*(a6 + 8))(a6, *(a1 + 64));
    *(a1 + 64) = 0;
  }
  return 0;
}
