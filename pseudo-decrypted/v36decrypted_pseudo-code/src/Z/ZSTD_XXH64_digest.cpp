//
// Group: ZSTD_XXH64_digest
// Total functions: 2
//

//----- (0000000000180830) ----------------------------------------------------
// attributes: thunk
XXH64_hash_t __fastcall __ZSTD_XXH64_digest(const XXH64_state_t *state_in)
{
  return _ZSTD_XXH64_digest(state_in);
}

//----- (0000000000B89940) ----------------------------------------------------
XXH64_hash_t __fastcall _ZSTD_XXH64_digest(const XXH64_state_t *state_in)
{
  __int64 memsize; // x11
  unsigned __int64 *mem64; // x13
  unsigned __int64 *v3; // x12
  unsigned __int64 v4; // x17
  unsigned __int64 v5; // x16
  unsigned __int64 *v6; // x17
  bool v7; // cc
  __int64 v8; // x17
  char *v9; // x11
  unsigned __int64 *v10; // x12
  __int64 v11; // x13
  unsigned __int64 v12; // x8

  memsize = state_in->memsize;
  mem64 = state_in->mem64;
  v3 = (state_in->mem64 + memsize);
  if ( state_in->total_len < 0x20 )
    v4 = state_in->v3 + 0x27D4EB2F165667C5LL;
  else
    v4 = 0x85EBCA77C2B2AE63LL
       - 0x61C8864E7A143579LL
       * ((0x85EBCA77C2B2AE63LL
         - 0x61C8864E7A143579LL
         * ((0x85EBCA77C2B2AE63LL
           - 0x61C8864E7A143579LL
           * ((0x85EBCA77C2B2AE63LL
             - 0x61C8864E7A143579LL
             * ((__ROR8__(state_in->v2, 57)
               + __ROR8__(state_in->v1, 63)
               + __ROR8__(state_in->v3, 52)
               + __ROR8__(state_in->v4, 46))
              ^ (0x9E3779B185EBCA87LL
               * ((0x93EA75A780000000LL * state_in->v1) | ((0xC2B2AE3D27D4EB4FLL * state_in->v1) >> 33)))))
            ^ (0x9E3779B185EBCA87LL
             * ((0x93EA75A780000000LL * state_in->v2) | ((0xC2B2AE3D27D4EB4FLL * state_in->v2) >> 33)))))
          ^ (0x9E3779B185EBCA87LL
           * ((0x93EA75A780000000LL * state_in->v3) | ((0xC2B2AE3D27D4EB4FLL * state_in->v3) >> 33)))))
        ^ (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * state_in->v4) | ((0xC2B2AE3D27D4EB4FLL * state_in->v4) >> 33))));
  v5 = v4 + state_in->total_len;
  if ( v3 >= &state_in->mem64[1] )
  {
    v6 = state_in->mem64;
    do
    {
      mem64 = v6 + 1;
      v7 = v6 + 2 > v3;
      v5 = 0x85EBCA77C2B2AE63LL
         - 0x61C8864E7A143579LL
         * __ROR8__(
             (0x9E3779B185EBCA87LL * ((0x93EA75A780000000LL * *v6) | ((0xC2B2AE3D27D4EB4FLL * *v6) >> 33))) ^ v5,
             37);
      ++v6;
    }
    while ( !v7 );
  }
  if ( (mem64 + 4) <= v3 )
  {
    v8 = *mem64;
    mem64 = (mem64 + 4);
    v5 = 0x165667B19E3779F9LL - 0x3D4D51C2D82B14B1LL * __ROR8__((0x9E3779B185EBCA87LL * v8) ^ v5, 41);
  }
  if ( mem64 < v3 )
  {
    v9 = state_in + memsize;
    v10 = mem64 - 5;
    do
    {
      v11 = *(v10 + 40);
      v10 = (v10 + 1);
      v5 = 0x9E3779B185EBCA87LL * __ROR8__((0x27D4EB2F165667C5LL * v11) ^ v5, 53);
    }
    while ( v9 != v10 );
  }
  v12 = 0x165667B19E3779F9LL
      * ((0xC2B2AE3D27D4EB4FLL * (v5 ^ (v5 >> 33))) ^ ((0xC2B2AE3D27D4EB4FLL * (v5 ^ (v5 >> 33))) >> 29));
  return v12 ^ HIDWORD(v12);
}
