//
// Group: adler32_combine64
// Total functions: 1
//

//----- (0000000000897698) ----------------------------------------------------
__int64 __fastcall _adler32_combine64(int a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // x14
  unsigned __int64 v4; // x13
  unsigned __int64 v5; // x14
  unsigned __int64 v6; // x12
  unsigned __int64 v7; // x8
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x8
  __int64 v10; // x8

  if ( (a3 & 0x8000000000000000LL) != 0 )
    return 0xFFFFFFFFLL;
  v3 = a1 + a2;
  v4 = v3 + 65520;
  v5 = v3 - 1;
  if ( v4 > 0xFFF0 )
    v4 = v5;
  v6 = v4 - 65521;
  if ( v4 <= 0xFFF0 )
    v6 = v4;
  v7 = HIWORD(a1) + HIWORD(a2) - a3 % 0xFFF1 + a3 % 0xFFF1 * a1 % 0xFFF1;
  v8 = v7 + 65521;
  v9 = v7 - 65521;
  if ( v8 <= 0x1FFE1 )
    v9 = v8;
  if ( v9 <= 0xFFF0 )
    v10 = v9 << 16;
  else
    v10 = (v9 << 16) - 4293984256u;
  return v10 | v6;
}
