//
// Group: AllocUnitsRare
// Total functions: 1
//

//----- (000000000074BBA4) ----------------------------------------------------
_DWORD *__fastcall _AllocUnitsRare(__int64 a1, unsigned int a2)
{
  unsigned int v2; // w10
  __int64 v3; // x11
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x8
  int v7; // w12
  __int64 v8; // x11
  _DWORD *v9; // x10
  __int64 v10; // x12
  _DWORD *v11; // x13
  __int64 v12; // x11
  __int64 v14; // x8
  __int64 v15; // x9
  unsigned int v16; // w10
  __int64 v17; // x8
  __int64 v18; // x9
  unsigned int v19; // w8
  unsigned int v20; // w11
  __int64 v21; // x13
  unsigned int v22; // w12
  __int16 v23; // w10
  __int64 v24; // x13
  unsigned int v25; // w15
  __int64 v26; // x16
  __int64 v27; // x9
  __int64 v28; // x10
  _WORD *v29; // x13
  __int64 v30; // x11
  __int64 v31; // x16
  _WORD *v32; // x15
  unsigned int v33; // w15
  __int64 v34; // x16
  __int64 v35; // x2
  _WORD *v36; // x16
  int v37; // w17
  unsigned int i; // w10
  __int64 v39; // x13
  __int64 v40; // x12
  unsigned int v41; // w13
  int v42; // w15
  unsigned int v43; // w16
  __int64 v44; // x14
  __int64 v45; // x15
  __int64 v46; // x13
  _DWORD *v47; // x15
  __int64 v48; // x11
  __int64 v49; // x8

  v2 = a2;
  if ( *(a1 + 56) )
    goto LABEL_39;
  v18 = 0;
  v19 = *(a1 + 52) + *(a1 + 104);
  v20 = v19;
  *(a1 + 56) = 255;
  do
  {
    v21 = a1 + 4 * v18;
    v22 = *(v21 + 276);
    v23 = *(a1 + v18 + 108);
    *(v21 + 276) = 0;
    if ( v22 )
    {
      v24 = *(a1 + 64);
      v25 = v20;
      do
      {
        v26 = v24 + v22;
        *(v26 + 4) = v25;
        *(v24 + 8 + v25) = v22;
        v20 = v22;
        v22 = *v26;
        v25 = v20;
        *v26 = 0;
        *(v26 + 2) = v23;
      }
      while ( v22 );
    }
    ++v18;
  }
  while ( v18 != 38 );
  v27 = *(a1 + 64);
  v28 = v27 + v19;
  *v28 = 1;
  *(v28 + 4) = v20;
  *(v27 + v20 + 8) = v19;
  v29 = *(a1 + 72);
  if ( v29 != *(a1 + 80) )
    *v29 = 1;
  if ( v20 != v19 )
  {
    do
    {
      v30 = v27 + v20;
      v31 = *(v30 + 2);
      v32 = (v30 + 12 * v31);
      if ( !*v32 )
      {
        v33 = v32[1] + v31;
        if ( !HIWORD(v33) )
        {
          do
          {
            v34 = v30 + 12 * v31;
            v35 = *(v34 + 8);
            *(v27 + 4 + v35) = *(v34 + 4);
            *(v27 + 8 + *(v34 + 4)) = v35;
            *(v30 + 2) = v33;
            v36 = (v30 + 12LL * v33);
            if ( *v36 )
              break;
            v37 = v36[1];
            v31 = v33;
            v33 += v37;
          }
          while ( v33 < 0x10000 );
        }
      }
      v20 = *(v30 + 4);
    }
    while ( v20 != v19 );
    for ( i = *(v28 + 4); i != v19; *(v39 + 276) = v40 - v27 )
    {
      v40 = v27 + i;
      v41 = *(v40 + 2);
      i = *(v40 + 4);
      if ( v41 >= 0x81 )
      {
        v42 = *(a1 + 424);
        v43 = *(v40 + 2);
        do
        {
          v43 -= 128;
          *v40 = v42;
          v42 = v40 - v27;
          v40 += 1536;
          *(a1 + 424) = v42;
        }
        while ( v43 > 0x80 );
        v41 = v41 - ((v41 - 129) & 0xFFFFFF80) - 128;
      }
      v44 = *(a1 + v41 - 1 + 146);
      if ( v41 != *(a1 + v44 + 108) )
      {
        v44 = (v44 - 1);
        v45 = *(a1 + v44 + 108);
        v46 = a1 + 4LL * (v41 + ~v45);
        v47 = (v40 + 12 * v45);
        *v47 = *(v46 + 276);
        *(v46 + 276) = v47 - v27;
      }
      v39 = a1 + 4 * v44;
      *v40 = *(v39 + 276);
    }
  }
  v48 = a1 + 4LL * a2;
  v49 = *(v48 + 276);
  v2 = a2;
  if ( !v49 )
  {
LABEL_39:
    do
    {
      if ( v2 == 37 )
      {
        v14 = *(a1 + 96);
        v15 = 12LL * *(a1 + a2 + 108);
        v16 = v14 - *(a1 + 88);
        --*(a1 + 56);
        if ( v15 >= v16 )
          return 0;
        v17 = v14 - v15;
        *(a1 + 96) = v17;
        return v17;
      }
      v3 = a1 + 4LL * ++v2;
      v4 = *(v3 + 276);
    }
    while ( !v4 );
    v5 = *(a1 + 64);
    v6 = (v5 + v4);
    *(v3 + 276) = *v6;
    v7 = *(a1 + 108 + v2) - *(a1 + 108 + a2);
    v8 = *(a1 + (v7 - 1) + 146);
    v9 = &v6[3 * *(a1 + 108 + a2)];
    if ( v7 != *(a1 + 108 + v8) )
    {
      v8 = (v8 - 1);
      v10 = a1 + 4LL * (v7 + ~*(a1 + v8 + 108));
      v11 = &v9[3 * *(a1 + v8 + 108)];
      *v11 = *(v10 + 276);
      *(v10 + 276) = v11 - v5;
    }
    v12 = a1 + 4 * v8;
    *v9 = *(v12 + 276);
    *(v12 + 276) = v9 - v5;
    return v6;
  }
  else
  {
    *(v48 + 276) = *(v27 + v49);
    return (v27 + v49);
  }
}
