//
// Group: linecorpnovaNovaConfiguration
// Total functions: 1
//

//----- (0000000000A11880) ----------------------------------------------------
long double __fastcall linecorp::nova::NovaConfiguration::NovaConfiguration(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        int a4)
{
  __int128 v7; // q0
  size_t v8; // x22
  const void *v9; // x23
  void *v10; // x24
  _BYTE *v11; // x22
  __int128 v12; // q0
  size_t v13; // x23
  const void *v14; // x21
  void *v15; // x22

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  if ( (*a2 & 1) == 0 )
  {
    v7 = *a2;
    *(a1 + 16) = *(a2 + 2);
    *a1 = v7;
    goto LABEL_10;
  }
  v8 = *(a2 + 1);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_20;
  v9 = *(a2 + 2);
  if ( v8 >= 0x17 )
  {
    v10 = ___Znwm((v8 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *(a1 + 8) = v8;
    *(a1 + 16) = v10;
    *a1 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  }
  else
  {
    *a1 = 2 * v8;
    v10 = (a1 + 1);
    if ( !v8 )
      goto LABEL_9;
  }
  __memcpy(v10, v9, v8);
LABEL_9:
  *(v10 + v8) = 0;
LABEL_10:
  *(a1 + 24) = 0;
  v11 = (a1 + 24);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  if ( (*a3 & 1) != 0 )
  {
    v13 = *(a3 + 1);
    if ( v13 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v14 = *(a3 + 2);
      if ( v13 >= 0x17 )
      {
        v15 = ___Znwm((v13 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *(a1 + 32) = v13;
        *(a1 + 40) = v15;
        *(a1 + 24) = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      }
      else
      {
        *v11 = 2 * v13;
        v15 = (a1 + 25);
        if ( !v13 )
          goto LABEL_18;
      }
      __memcpy(v15, v14, v13);
LABEL_18:
      *(v15 + v13) = 0;
      goto LABEL_19;
    }
LABEL_20:
    __abort();
  }
  v12 = *a3;
  *(a1 + 40) = *(a3 + 2);
  *v11 = v12;
LABEL_19:
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 48) = a4;
  *(a1 + 52) = 10;
  *(a1 + 56) = xmmword_B9A340;
  *(a1 + 72) = 0;
  return *&xmmword_B9A340;
}
// B9A340: using guessed type __int128 xmmword_B9A340;
