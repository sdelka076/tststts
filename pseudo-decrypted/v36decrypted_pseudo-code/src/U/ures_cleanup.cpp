//
// Group: ures_cleanup
// Total functions: 1
//

//----- (00000000003EB7D4) ----------------------------------------------------
__int64 ures_cleanup()
{
  __int64 v0; // x0
  __int64 v1; // x1
  char v2; // w22
  _DWORD *v3; // x19
  _DWORD *v4; // x0
  void *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  int v10; // [xsp+Ch] [xbp-24h] BYREF

  if ( cache )
  {
    _umtx_lock_58(&resbMutex);
    if ( cache )
    {
      v10 = -1;
      v0 = _uhash_nextElement_58(cache, &v10);
      if ( v0 )
      {
        v1 = v0;
        v2 = 0;
        while ( 1 )
        {
          v3 = *(v1 + 8);
          if ( !v3[27] )
          {
            _uhash_removeElement_58(cache, v1);
            _res_unload_58(v3 + 5);
            v4 = *v3;
            if ( *v3 && v4 != v3 + 26 )
              _uprv_free_58(v4);
            v5 = *(v3 + 1);
            if ( v5 )
              _uprv_free_58(v5);
            v6 = *(v3 + 4);
            if ( v6 )
              --*(v6 + 108);
            v7 = *(v3 + 3);
            if ( v7 )
            {
              do
              {
                v8 = v7;
                v7 = *(v7 + 24);
              }
              while ( v7 );
              --*(v8 + 108);
            }
            _uprv_free_58(v3);
            v2 = 1;
          }
          v1 = _uhash_nextElement_58(cache, &v10);
          if ( !v1 )
          {
            if ( !v2 )
              break;
            v10 = -1;
            v1 = _uhash_nextElement_58(cache, &v10);
            v2 = 0;
            if ( !v1 )
              break;
          }
        }
      }
    }
    _umtx_unlock_58(&resbMutex);
    _uhash_close_58(cache);
    cache = 0;
  }
  atomic_store(0, &gCacheInitOnce);
  return 1;
}
// 11EFD88: using guessed type __int64 cache;
// 11F07E8: using guessed type int gCacheInitOnce;
// 11F6570: using guessed type pthread_mutex_t resbMutex;
