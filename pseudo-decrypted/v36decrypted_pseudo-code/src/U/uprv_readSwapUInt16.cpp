//
// Group: uprv_readSwapUInt16
// Total functions: 1
//

//----- (0000000000568D3C) ----------------------------------------------------
__int64 __fastcall _uprv_readSwapUInt16(unsigned int a1)
{
  return bswap32(a1) >> 16;
}
