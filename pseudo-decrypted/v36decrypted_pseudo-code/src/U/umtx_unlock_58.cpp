//
// Group: umtx_unlock_58
// Total functions: 1
//

//----- (00000000003280E4) ----------------------------------------------------
__int64 __fastcall _umtx_unlock_58(pthread_mutex_t *a1)
{
  if ( !a1 )
    a1 = &globalMutex;
  return __pthread_mutex_unlock(a1);
}
