//
// Group: umtx_condWait_58
// Total functions: 1
//

//----- (000000000073D160) ----------------------------------------------------
__int64 __fastcall _umtx_condWait_58(pthread_cond_t *a1, pthread_mutex_t *a2)
{
  if ( !a2 )
    a2 = &globalMutex;
  return __pthread_cond_wait(a1, a2);
}
