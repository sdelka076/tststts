//
// Group: hb_script_from_string
// Total functions: 1
//

//----- (00000000002C6ECC) ----------------------------------------------------
__int64 __fastcall _hb_script_from_string(_BYTE *a1, unsigned int a2)
{
  int v2; // w8
  unsigned int v3; // w9
  __int64 v4; // x11
  unsigned __int64 v5; // x10
  unsigned int v6; // w9
  unsigned int v7; // w8
  signed int v8; // w8
  unsigned __int16 v10; // w9
  unsigned int v11; // [xsp+Ch] [xbp-4h] BYREF

  if ( !a1 )
    return 0;
  if ( !a2 )
    return 0;
  LOBYTE(v2) = *a1;
  if ( !*a1 )
    return 0;
  v3 = a2 >= 4 ? 4 : a2;
  v4 = 0;
  v5 = v3;
  do
  {
    v6 = v4 + 1;
    *(&v11 + v4) = v2;
    if ( v4 + 1 >= v5 )
      break;
    v2 = a1[++v4];
  }
  while ( v2 );
  if ( v6 <= 3 )
    __memset(&v11 + v6, 32, 3 - v6 + 1LL);
  v7 = bswap32(v11);
  if ( !v7 )
    return 0;
  v8 = v7 & 0xDFDFDFDF | 0x202020;
  if ( v8 > 1365336424 )
  {
    if ( v8 > 1400468073 )
    {
      if ( v8 == 1400468074 )
        return 1400468067;
      v10 = 29294;
    }
    else
    {
      if ( v8 == 1365336425 )
        return 1516858984;
      v10 = 29285;
    }
    if ( v8 != (v10 | 0x53790000) )
      goto LABEL_32;
    return 1400468067;
  }
  if ( v8 <= 1281455206 )
  {
    if ( v8 == 1132032627 )
      return 1132032620;
    if ( v8 != 1281455206 )
      goto LABEL_32;
    return 1281455214;
  }
  if ( v8 == 1281455207 )
    return 1281455214;
  if ( v8 == 1365336419 )
    return 1131376756;
LABEL_32:
  if ( (v8 & 0xC0E0E0E0) == 0x40606060 )
    return v8;
  else
    return 1517976186;
}
// 2C6EF4: conditional instruction was optimized away because w9.4 is in (1..4)
