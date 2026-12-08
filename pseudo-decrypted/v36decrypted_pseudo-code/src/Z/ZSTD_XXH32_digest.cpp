//
// Group: ZSTD_XXH32_digest
// Total functions: 1
//

//----- (0000000000B89610) ----------------------------------------------------
XXH32_hash_t __fastcall _ZSTD_XXH32_digest(const XXH32_state_t *state_in)
{
  __int64 memsize; // x8
  unsigned int *mem32; // x11
  unsigned int *v3; // x10
  int v4; // w9
  unsigned __int64 v5; // t2
  int v6; // w12
  unsigned int v7; // w9
  int v8; // w12
  unsigned int v9; // w12
  unsigned int *v10; // x13
  unsigned __int64 v11; // t2
  bool v12; // cc
  char *v13; // x8
  unsigned int *v14; // x11
  int v15; // w14
  unsigned __int64 v16; // t2
  unsigned int v17; // w8

  memsize = state_in->memsize;
  mem32 = state_in->mem32;
  v3 = (state_in->mem32 + memsize);
  if ( state_in->large_len )
  {
    HIDWORD(v5) = state_in->v1;
    LODWORD(v5) = HIDWORD(v5);
    v4 = v5 >> 31;
    HIDWORD(v5) = state_in->v2;
    LODWORD(v5) = HIDWORD(v5);
    v6 = v5 >> 25;
    HIDWORD(v5) = state_in->v3;
    LODWORD(v5) = HIDWORD(v5);
    v7 = v6 + v4 + (v5 >> 20);
    HIDWORD(v5) = state_in->v4;
    LODWORD(v5) = HIDWORD(v5);
    v8 = v5 >> 14;
  }
  else
  {
    v7 = state_in->v3;
    v8 = 374761393;
  }
  v9 = state_in->total_len_32 + v7 + v8;
  if ( v3 >= &state_in->mem32[1] )
  {
    v10 = state_in->mem32;
    do
    {
      mem32 = v10 + 1;
      HIDWORD(v11) = v9 - 1028477379 * *v10;
      LODWORD(v11) = HIDWORD(v11);
      v12 = v10 + 2 > v3;
      v9 = 668265263 * (v11 >> 15);
      ++v10;
    }
    while ( !v12 );
  }
  if ( mem32 < v3 )
  {
    v13 = state_in + memsize;
    v14 = mem32 - 6;
    do
    {
      v15 = *(v14 + 24);
      v14 = (v14 + 1);
      HIDWORD(v16) = v9 + 374761393 * v15;
      LODWORD(v16) = HIDWORD(v16);
      v9 = -1640531535 * (v16 >> 21);
    }
    while ( v13 != v14 );
  }
  v17 = -1028477379 * ((-2048144777 * (v9 ^ (v9 >> 15))) ^ ((-2048144777 * (v9 ^ (v9 >> 15))) >> 13));
  return v17 ^ HIWORD(v17);
}
