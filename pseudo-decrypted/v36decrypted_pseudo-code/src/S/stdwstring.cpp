//
// Group: stdwstring
// Total functions: 2
//

//----- (00000000009AC5D4) ----------------------------------------------------
void __fastcall std::wstring::__grow_by(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        size_t a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 v7; // x27
  wchar_t *v14; // x23
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x8
  wchar_t *v17; // x0
  wchar_t *v18; // x26

  v7 = 0x3FFFFFFFFFFFFFEFLL;
  if ( 0x3FFFFFFFFFFFFFEFLL - a2 < a3 )
    goto LABEL_19;
  if ( (*a1 & 1) != 0 )
    v14 = *(a1 + 16);
  else
    v14 = (a1 + 4);
  if ( a2 <= 0x1FFFFFFFFFFFFFE6LL )
  {
    v15 = a3 + a2;
    if ( a3 + a2 < 2 * a2 )
      v15 = 2 * a2;
    if ( v15 < 5 )
    {
      v7 = 5;
      goto LABEL_12;
    }
    v16 = v15 + 4;
    if ( !(v16 >> 62) )
    {
      v7 = v16 & 0xFFFFFFFFFFFFFFFCLL;
      goto LABEL_12;
    }
LABEL_19:
    __abort();
  }
LABEL_12:
  v17 = ___Znwm(4 * v7);
  v18 = v17;
  if ( a5 )
    __wmemcpy(v17, v14, a5);
  if ( a4 - a6 != a5 )
    __wmemcpy(&v18[a5 + a7], &v14[a5 + a6], a4 - a6 - a5);
  if ( a2 != 4 )
    ___ZdlPv(v14);
  *(a1 + 16) = v18;
  *a1 = v7 | 1;
}

//----- (0000000000A3EAE0) ----------------------------------------------------
void __fastcall std::wstring::__grow_by_and_replace(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        size_t a5,
        __int64 a6,
        size_t a7,
        const wchar_t *a8)
{
  wchar_t *v15; // x23
  unsigned __int64 v16; // x8
  unsigned __int64 v17; // x28
  unsigned __int64 v18; // x8
  wchar_t *v19; // x0
  wchar_t *v20; // x27
  __int64 v21; // x25

  if ( 0x3FFFFFFFFFFFFFEELL - a2 < a3 )
    goto LABEL_22;
  if ( (*a1 & 1) != 0 )
    v15 = *(a1 + 16);
  else
    v15 = (a1 + 4);
  if ( a2 > 0x1FFFFFFFFFFFFFE6LL )
  {
    v17 = 0x3FFFFFFFFFFFFFEFLL;
    goto LABEL_13;
  }
  v16 = a3 + a2;
  if ( a3 + a2 < 2 * a2 )
    v16 = 2 * a2;
  if ( v16 < 5 )
  {
    v17 = 5;
    goto LABEL_13;
  }
  v18 = v16 + 4;
  if ( v18 >> 62 )
LABEL_22:
    __abort();
  v17 = v18 & 0xFFFFFFFFFFFFFFFCLL;
LABEL_13:
  v19 = ___Znwm(4 * v17);
  v20 = v19;
  if ( a5 )
    __wmemcpy(v19, v15, a5);
  if ( a7 )
    __wmemcpy(&v20[a5], a8, a7);
  v21 = a4 - a6;
  if ( v21 != a5 )
    __wmemcpy(&v20[a5 + a7], &v15[a5 + a6], v21 - a5);
  if ( a2 != 4 )
    ___ZdlPv(v15);
  *a1 = v17 | 1;
  *(a1 + 8) = v21 + a7;
  *(a1 + 16) = v20;
  v20[v21 + a7] = 0;
}
