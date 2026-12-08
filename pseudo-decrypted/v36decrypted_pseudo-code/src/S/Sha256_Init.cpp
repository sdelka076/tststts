//
// Group: Sha256_Init
// Total functions: 1
//

//----- (000000000043B9D8) ----------------------------------------------------
long double __fastcall _Sha256_Init(__int64 a1)
{
  *(a1 + 32) = 0;
  *a1 = xmmword_B9A080;
  *(a1 + 16) = xmmword_B9A090;
  return *&xmmword_B9A080;
}
// B9A080: using guessed type __int128 xmmword_B9A080;
// B9A090: using guessed type __int128 xmmword_B9A090;
