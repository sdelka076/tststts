//
// Group: ZSTD_createThreadPool
// Total functions: 1
//

//----- (0000000000B88458) ----------------------------------------------------
ZSTD_threadPool *__fastcall _ZSTD_createThreadPool(size_t numThreads)
{
  ZSTD_customMem v2; // [xsp+0h] [xbp-30h] BYREF
  __int64 v3; // [xsp+18h] [xbp-18h]

  v3 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(&v2, 0, sizeof(v2));
  return __POOL_create_advanced(numThreads, 0, &v2);
}
