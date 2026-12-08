//
// Group: POOL_create
// Total functions: 1
//

//----- (0000000000B884AC) ----------------------------------------------------
POOL_ctx *__fastcall _POOL_create(size_t numThreads, size_t queueSize)
{
  ZSTD_customMem v3; // [xsp+0h] [xbp-30h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v3, 0, sizeof(v3));
  return __POOL_create_advanced(numThreads, queueSize, &v3);
}
