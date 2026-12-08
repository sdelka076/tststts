//
// Group: ZSTD_isError
// Total functions: 1
//

//----- (0000000000B89B38) ----------------------------------------------------
unsigned int __fastcall _ZSTD_isError(size_t code)
{
  return code > 0xFFFFFFFFFFFFFF88LL;
}
