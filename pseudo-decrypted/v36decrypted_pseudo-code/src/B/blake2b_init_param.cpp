//
// Group: blake2b_init_param
// Total functions: 1
//

//----- (0000000000478574) ----------------------------------------------------
__int64 __fastcall _blake2b_init_param(__int64 a1, unsigned __int8 *a2)
{
  *(a1 + 336) = 0u;
  *(a1 + 352) = 0u;
  *(a1 + 304) = 0u;
  *(a1 + 320) = 0u;
  *(a1 + 272) = 0u;
  *(a1 + 288) = 0u;
  *(a1 + 240) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 208) = 0u;
  *(a1 + 224) = 0u;
  *(a1 + 176) = 0u;
  *(a1 + 192) = 0u;
  *(a1 + 144) = 0u;
  *(a1 + 160) = 0u;
  *(a1 + 112) = 0u;
  *(a1 + 128) = 0u;
  *(a1 + 80) = 0u;
  *(a1 + 96) = 0u;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  *(a1 + 368) = 0;
  *(a1 + 32) = xmmword_B9EFD8;
  *(a1 + 48) = xmmword_B9EFE8;
  *a1 = ZL10blake2b_IV;
  *(a1 + 16) = xmmword_B9EFC8;
  *a1 = load64(a2) ^ 0x6A09E667F3BCC908LL;
  *(a1 + 8) = load64(a2 + 8) ^ 0xBB67AE8584CAA73BLL;
  *(a1 + 16) = load64(a2 + 16) ^ 0x3C6EF372FE94F82BLL;
  *(a1 + 24) = load64(a2 + 24) ^ 0xA54FF53A5F1D36F1LL;
  *(a1 + 32) = load64(a2 + 32) ^ 0x510E527FADE682D1LL;
  *(a1 + 40) = load64(a2 + 40) ^ 0x9B05688C2B3E6C1FLL;
  *(a1 + 48) = load64(a2 + 48) ^ 0x1F83D9ABFB41BD6BLL;
  *(a1 + 56) = load64(a2 + 56) ^ 0x5BE0CD19137E2179LL;
  return 0;
}
// B9EFB8: using guessed type __int128 ZL10blake2b_IV;
// B9EFC8: using guessed type __int128;
// B9EFD8: using guessed type __int128 xmmword_B9EFD8;
// B9EFE8: using guessed type __int128 xmmword_B9EFE8;
