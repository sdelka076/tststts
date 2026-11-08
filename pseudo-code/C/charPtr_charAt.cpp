//
// Group: charPtr_charAt
// Total functions: 1
//

//----- (000000000075A3F4) ----------------------------------------------------
__int64 __fastcall _charPtr_charAt(int a1, __int64 a2)
{
  uint16x8_t var4; // [xsp+Ch] [xbp-4h] BYREF

  _u_charsToUChars_58(a2 + a1, &var4, 1);
  return var4.n128_u16[0];
}
