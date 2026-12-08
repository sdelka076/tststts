//
// Group: ZSTD_getErrorName
// Total functions: 1
//

//----- (0000000000B89B44) ----------------------------------------------------
const char *__fastcall _ZSTD_getErrorName(size_t code)
{
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    return __ERR_getErrorString(-code);
  else
    return __ERR_getErrorString(ZSTD_error_no_error);
}
