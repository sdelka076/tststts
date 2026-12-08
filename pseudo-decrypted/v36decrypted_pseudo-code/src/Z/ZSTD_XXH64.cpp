//
// Group: ZSTD_XXH64
// Total functions: 1
//

//----- (0000000000B88EBC) ----------------------------------------------------
XXH64_hash_t __fastcall _ZSTD_XXH64(const void *input, size_t len, unsigned __int64 seed)
{
  unsigned int *v3; // x10
  unsigned __int64 v4; // x14
  unsigned __int64 v5; // x16
  unsigned __int64 v6; // x15
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  unsigned __int64 v11; // x2
  unsigned __int64 v12; // x15
  __int64 v13; // x6
  __int64 v14; // x5
  __int64 v15; // x4
  __int64 v16; // x3
  unsigned __int64 v17; // x14
  unsigned __int64 v18; // x14
  unsigned __int64 v19; // x16
  unsigned __int64 v20; // x15
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  unsigned __int64 v25; // x2
  unsigned __int64 v26; // x15
  __int64 v27; // x6
  __int64 v28; // x5
  __int64 v29; // x4
  __int64 v30; // x3
  unsigned __int64 v31; // x14
  unsigned __int64 v32; // x14
  unsigned int *v33; // x15
  bool v34; // cc
  __int64 v35; // x16
  unsigned int v36; // t1
  unsigned int *v37; // x15
  __int64 v38; // x16
  unsigned int v39; // t1
  unsigned __int64 v40; // x8

  v3 = (input + len);
  if ( (input & 7) != 0 )
  {
    if ( len < 0x20 )
    {
      v17 = seed + 0x27D4EB2F165667C5LL;
    }
    else
    {
      v4 = seed - 0x3D4D51C2D82B14B1LL;
      v5 = seed + 0x60EA27EEADC0B5D6LL;
      v6 = seed + 0x61C8864E7A143579LL;
      do
      {
        v7 = *input;
        v8 = *(input + 1);
        v9 = *(input + 2);
        v10 = *(input + 3);
        input = input + 32;
        v11 = seed - 0x3D4D51C2D82B14B1LL * v9;
        v12 = v6 - 0x3D4D51C2D82B14B1LL * v10;
        v13 = __ROR8__(v5 - 0x3D4D51C2D82B14B1LL * v7, 33);
        v14 = __ROR8__(v4 - 0x3D4D51C2D82B14B1LL * v8, 33);
        v15 = __ROR8__(v11, 33);
        v16 = __ROR8__(v12, 33);
        v5 = 0x9E3779B185EBCA87LL * v13;
        v4 = 0x9E3779B185EBCA87LL * v14;
        seed = 0x9E3779B185EBCA87LL * v15;
        v6 = 0x9E3779B185EBCA87LL * v16;
      }
      while ( input <= v3 - 8 );
      v17 = 0x85EBCA77C2B2AE63LL
          - 0x61C8864E7A143579LL
          * ((0x85EBCA77C2B2AE63LL
            - 0x61C8864E7A143579LL
            * ((0x85EBCA77C2B2AE63LL
              - 0x61C8864E7A143579LL
              * ((0x85EBCA77C2B2AE63LL
                - 0x61C8864E7A143579LL
                * ((((0x1BBCD8C2F5E54380LL * v14) | (v4 >> 57))
                  + ((0x3C6EF3630BD7950ELL * v13) | (v5 >> 63))
                  + ((0x779B185EBCA87000LL * v15) | (seed >> 52))
                  + ((0xE6C617AF2A1C0000LL * v16) | (v6 >> 46)))
                 ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v13) | ((0xDEF35B010F796CA9LL * v13) >> 33)))))
               ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v14) | ((0xDEF35B010F796CA9LL * v14) >> 33)))))
             ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v15) | ((0xDEF35B010F796CA9LL * v15) >> 33)))))
           ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v16) | ((0xDEF35B010F796CA9LL * v16) >> 33))));
    }
    v32 = v17 + len;
    if ( input + 8 <= v3 )
    {
      do
      {
        v33 = (input + 8);
        v34 = input + 16 > v3;
        v32 = 0x85EBCA77C2B2AE63LL
            - 0x61C8864E7A143579LL
            * __ROR8__(
                (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * *input) | ((0xC2B2AE3D27D4EB4FLL * *input) >> 33)))
              ^ v32,
                37);
        input = input + 8;
      }
      while ( !v34 );
    }
    else
    {
      v33 = input;
    }
    if ( v33 + 1 <= v3 )
    {
      v35 = *v33++;
      v32 = 0xC2B2AE3D27D4EB4FLL * __ROR8__((0x9E3779B185EBCA87LL * v35) ^ v32, 41) + 0x165667B19E3779F9LL;
    }
    if ( v33 < v3 )
    {
      do
      {
        v36 = *v33;
        v33 = (v33 + 1);
        v32 = 0x9E3779B185EBCA87LL * __ROR8__((0x27D4EB2F165667C5LL * v36) ^ v32, 53);
      }
      while ( v3 != v33 );
    }
  }
  else
  {
    if ( len < 0x20 )
    {
      v31 = seed + 0x27D4EB2F165667C5LL;
    }
    else
    {
      v18 = seed - 0x3D4D51C2D82B14B1LL;
      v19 = seed + 0x60EA27EEADC0B5D6LL;
      v20 = seed + 0x61C8864E7A143579LL;
      do
      {
        v21 = *input;
        v22 = *(input + 1);
        v23 = *(input + 2);
        v24 = *(input + 3);
        input = input + 32;
        v25 = seed - 0x3D4D51C2D82B14B1LL * v23;
        v26 = v20 - 0x3D4D51C2D82B14B1LL * v24;
        v27 = __ROR8__(v19 - 0x3D4D51C2D82B14B1LL * v21, 33);
        v28 = __ROR8__(v18 - 0x3D4D51C2D82B14B1LL * v22, 33);
        v29 = __ROR8__(v25, 33);
        v30 = __ROR8__(v26, 33);
        v19 = 0x9E3779B185EBCA87LL * v27;
        v18 = 0x9E3779B185EBCA87LL * v28;
        seed = 0x9E3779B185EBCA87LL * v29;
        v20 = 0x9E3779B185EBCA87LL * v30;
      }
      while ( input <= v3 - 8 );
      v31 = 0x85EBCA77C2B2AE63LL
          - 0x61C8864E7A143579LL
          * ((0x85EBCA77C2B2AE63LL
            - 0x61C8864E7A143579LL
            * ((0x85EBCA77C2B2AE63LL
              - 0x61C8864E7A143579LL
              * ((0x85EBCA77C2B2AE63LL
                - 0x61C8864E7A143579LL
                * ((((0x1BBCD8C2F5E54380LL * v28) | (v18 >> 57))
                  + ((0x3C6EF3630BD7950ELL * v27) | (v19 >> 63))
                  + ((0x779B185EBCA87000LL * v29) | (seed >> 52))
                  + ((0xE6C617AF2A1C0000LL * v30) | (v20 >> 46)))
                 ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v27) | ((0xDEF35B010F796CA9LL * v27) >> 33)))))
               ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v28) | ((0xDEF35B010F796CA9LL * v28) >> 33)))))
             ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v29) | ((0xDEF35B010F796CA9LL * v29) >> 33)))))
           ^ (0x9E3779B185EBCA87LL * ((0x87BCB65480000000LL * v30) | ((0xDEF35B010F796CA9LL * v30) >> 33))));
    }
    v32 = v31 + len;
    if ( input + 8 <= v3 )
    {
      do
      {
        v37 = (input + 8);
        v34 = input + 16 > v3;
        v32 = 0x85EBCA77C2B2AE63LL
            - 0x61C8864E7A143579LL
            * __ROR8__(
                (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * *input) | ((0xC2B2AE3D27D4EB4FLL * *input) >> 33)))
              ^ v32,
                37);
        input = input + 8;
      }
      while ( !v34 );
    }
    else
    {
      v37 = input;
    }
    if ( v37 + 1 <= v3 )
    {
      v38 = *v37++;
      v32 = 0xC2B2AE3D27D4EB4FLL * __ROR8__((0x9E3779B185EBCA87LL * v38) ^ v32, 41) + 0x165667B19E3779F9LL;
    }
    if ( v37 < v3 )
    {
      do
      {
        v39 = *v37;
        v37 = (v37 + 1);
        v32 = 0x9E3779B185EBCA87LL * __ROR8__((0x27D4EB2F165667C5LL * v39) ^ v32, 53);
      }
      while ( v3 != v37 );
    }
  }
  v40 = 0x165667B19E3779F9LL
      * ((0xC2B2AE3D27D4EB4FLL * (v32 ^ (v32 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v32 ^ (v32 >> 33))) >> 29));
  return v40 ^ HIDWORD(v40);
}
