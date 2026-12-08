//
// Group: POOL_thread
// Total functions: 1
//

//----- (0000000000B887C4) ----------------------------------------------------
void *__fastcall _POOL_thread(void *opaque)
{
  unsigned __int64 v2; // x8
  unsigned __int64 v3; // x10
  __int64 v4; // x11
  unsigned __int64 v5; // x12
  __int64 v6; // x9
  __int64 v7; // x23
  void (__fastcall *v8)(__int64); // x24
  __int64 v9; // x9

  if ( opaque )
  {
    while ( 1 )
    {
      __pthread_mutex_lock((opaque + 92));
      if ( *(opaque + 22) )
        break;
LABEL_7:
      v2 = *(opaque + 10);
      if ( v2 >= *(opaque + 5) )
        break;
      v3 = *(opaque + 7);
      v4 = *(opaque + 8);
      v5 = *(opaque + 9);
      v6 = *(opaque + 6) + 16 * v3++;
      v8 = *v6;
      v7 = *(v6 + 8);
      *(opaque + 10) = v2 + 1;
      *(opaque + 7) = v3 % v5;
      *(opaque + 22) = v3 % v5 == v4;
      __pthread_cond_signal((opaque + 132));
      __pthread_mutex_unlock((opaque + 92));
      v8(v7);
      __pthread_mutex_lock((opaque + 92));
      v9 = *(opaque + 9);
      --*(opaque + 10);
      if ( v9 == 1 )
        __pthread_cond_signal((opaque + 132));
      __pthread_mutex_unlock((opaque + 92));
    }
    while ( !*(opaque + 57) )
    {
      __pthread_cond_wait((opaque + 180), (opaque + 92));
      if ( !*(opaque + 22) )
        goto LABEL_7;
    }
    __pthread_mutex_unlock((opaque + 92));
  }
  return opaque;
}
