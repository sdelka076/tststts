//
// Group: ZSTD_XXH32
// Total functions: 1
//

//----- (0000000000B88C1C) ----------------------------------------------------
XXH32_hash_t __fastcall _ZSTD_XXH32(const void *input, size_t len, unsigned int seed)
{
  unsigned __int8 *v3; // x10
  unsigned int v4; // w13
  unsigned int v5; // w15
  unsigned int v6; // w14
  int v7; // w3
  int v8; // w17
  int v9; // w4
  int v10; // w5
  int v11; // w17
  unsigned __int64 v12; // t2
  int v13; // w3
  int v14; // w4
  int v15; // w5
  unsigned int v16; // w13
  unsigned int v17; // w13
  unsigned int v18; // w15
  unsigned int v19; // w14
  int v20; // w3
  int v21; // w17
  int v22; // w4
  int v23; // w5
  int v24; // w17
  unsigned __int64 v25; // t2
  int v26; // w3
  int v27; // w4
  int v28; // w5
  unsigned int v29; // w13
  unsigned int v30; // w13
  unsigned __int8 *v31; // x14
  unsigned __int64 v32; // t2
  bool v33; // cc
  int v34; // t1
  unsigned __int64 v35; // t2
  unsigned __int8 *v36; // x14
  unsigned __int64 v37; // t2
  int v38; // t1
  unsigned __int64 v39; // t2
  unsigned int v40; // w8

  v3 = input + len;
  if ( (input & 3) == 0 )
  {
    if ( len < 0x10 )
    {
      v29 = seed + 374761393;
    }
    else
    {
      v17 = seed - 2048144777;
      v18 = seed + 606290984;
      v19 = seed + 1640531535;
      do
      {
        v21 = *input;
        v20 = *(input + 1);
        v22 = *(input + 2);
        v23 = *(input + 3);
        input = input + 16;
        HIDWORD(v25) = v18 - 2048144777 * v21;
        LODWORD(v25) = HIDWORD(v25);
        v24 = v25 >> 19;
        HIDWORD(v25) = v17 - 2048144777 * v20;
        LODWORD(v25) = HIDWORD(v25);
        v26 = v25 >> 19;
        HIDWORD(v25) = seed - 2048144777 * v22;
        LODWORD(v25) = HIDWORD(v25);
        v27 = v25 >> 19;
        HIDWORD(v25) = v19 - 2048144777 * v23;
        LODWORD(v25) = HIDWORD(v25);
        v28 = v25 >> 19;
        v18 = -1640531535 * v24;
        v17 = -1640531535 * v26;
        seed = -1640531535 * v27;
        v19 = -1640531535 * v28;
      }
      while ( input <= v3 - 16 );
      v29 = ((465361024 * v26) | (v17 >> 25))
          + ((1013904226 * v24) | (v18 >> 31))
          + ((2006650880 * v27) | (seed >> 20))
          + ((-423362560 * v28) | (v19 >> 14));
    }
    v30 = v29 + len;
    if ( input + 4 <= v3 )
    {
      do
      {
        v36 = input + 4;
        HIDWORD(v37) = v30 - 1028477379 * *input;
        LODWORD(v37) = HIDWORD(v37);
        v33 = input + 8 > v3;
        v30 = 668265263 * (v37 >> 15);
        input = input + 4;
      }
      while ( !v33 );
      if ( v36 >= v3 )
        goto LABEL_27;
    }
    else
    {
      v36 = input;
      if ( input >= v3 )
        goto LABEL_27;
    }
    do
    {
      v38 = *v36++;
      HIDWORD(v39) = v30 + 374761393 * v38;
      LODWORD(v39) = HIDWORD(v39);
      v30 = -1640531535 * (v39 >> 21);
    }
    while ( v3 != v36 );
    goto LABEL_27;
  }
  if ( len < 0x10 )
  {
    v16 = seed + 374761393;
  }
  else
  {
    v4 = seed - 2048144777;
    v5 = seed + 606290984;
    v6 = seed + 1640531535;
    do
    {
      v8 = *input;
      v7 = *(input + 1);
      v9 = *(input + 2);
      v10 = *(input + 3);
      input = input + 16;
      HIDWORD(v12) = v5 - 2048144777 * v8;
      LODWORD(v12) = HIDWORD(v12);
      v11 = v12 >> 19;
      HIDWORD(v12) = v4 - 2048144777 * v7;
      LODWORD(v12) = HIDWORD(v12);
      v13 = v12 >> 19;
      HIDWORD(v12) = seed - 2048144777 * v9;
      LODWORD(v12) = HIDWORD(v12);
      v14 = v12 >> 19;
      HIDWORD(v12) = v6 - 2048144777 * v10;
      LODWORD(v12) = HIDWORD(v12);
      v15 = v12 >> 19;
      v5 = -1640531535 * v11;
      v4 = -1640531535 * v13;
      seed = -1640531535 * v14;
      v6 = -1640531535 * v15;
    }
    while ( input <= v3 - 16 );
    v16 = ((465361024 * v13) | (v4 >> 25))
        + ((1013904226 * v11) | (v5 >> 31))
        + ((2006650880 * v14) | (seed >> 20))
        + ((-423362560 * v15) | (v6 >> 14));
  }
  v30 = v16 + len;
  if ( input + 4 > v3 )
  {
    v31 = input;
    if ( input >= v3 )
      goto LABEL_27;
    goto LABEL_17;
  }
  do
  {
    v31 = input + 4;
    HIDWORD(v32) = v30 - 1028477379 * *input;
    LODWORD(v32) = HIDWORD(v32);
    v33 = input + 8 > v3;
    v30 = 668265263 * (v32 >> 15);
    input = input + 4;
  }
  while ( !v33 );
  if ( v31 < v3 )
  {
    do
    {
LABEL_17:
      v34 = *v31++;
      HIDWORD(v35) = v30 + 374761393 * v34;
      LODWORD(v35) = HIDWORD(v35);
      v30 = -1640531535 * (v35 >> 21);
    }
    while ( v3 != v31 );
  }
LABEL_27:
  v40 = -1028477379 * ((-2048144777 * (v30 ^ (v30 >> 15))) ^ ((-2048144777 * (v30 ^ (v30 >> 15))) >> 13));
  return v40 ^ HIWORD(v40);
}
