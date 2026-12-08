//
// Group: HUF_getErrorName
// Total functions: 1
//

//----- (0000000000B8686C) ----------------------------------------------------
const char *__fastcall _HUF_getErrorName(size_t code)
{
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    return __ERR_getErrorString(-code);
  else
    return __ERR_getErrorString(ZSTD_error_no_error);
}
