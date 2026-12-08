//
// Group: ZSTD_getErrorCode
// Total functions: 2
//

//----- (0000000000182580) ----------------------------------------------------
// attributes: thunk
ZSTD_ErrorCode __fastcall __ZSTD_getErrorCode(size_t code)
{
  return _ZSTD_getErrorCode(code);
}

//----- (0000000000B89B50) ----------------------------------------------------
ZSTD_ErrorCode __fastcall _ZSTD_getErrorCode(size_t code)
{
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    return -code;
  else
    return ZSTD_error_no_error;
}
