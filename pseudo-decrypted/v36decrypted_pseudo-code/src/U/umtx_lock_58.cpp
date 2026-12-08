//
// Group: umtx_lock_58
// Total functions: 1
//

//----- (00000000006E6EEC) ----------------------------------------------------
__int64 __fastcall _umtx_lock_58(pthread_mutex_t *a1)
{
  if ( !a1 )
    a1 = &globalMutex;
  return __pthread_mutex_lock(a1);
}
