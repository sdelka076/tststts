//
// Group: u_setDataDirectory_58
// Total functions: 1
//

//----- (000000000026690C) ----------------------------------------------------
char *__fastcall _u_setDataDirectory_58(char *a1)
{
  size_t v2; // x0
  char *result; // x0
  char *v4; // x19

  if ( a1 && *a1 )
  {
    v2 = __strlen(a1);
    result = _uprv_malloc_58(((v2 << 32) + 0x200000000LL) >> 32);
    if ( !result )
      return result;
    v4 = result;
    __strcpy(result, a1);
  }
  else
  {
    v4 = &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739;
  }
  if ( gDataDirectory )
  {
    if ( *gDataDirectory )
      _uprv_free_58(gDataDirectory);
  }
  gDataDirectory = v4;
  return _ucln_common_registerCleanup_58(17, putil_cleanup);
}
// 11F6CC8: using guessed type __int64 gDataDirectory;
