//
// Group: ures_close_58
// Total functions: 1
//

//----- (00000000005834B4) ----------------------------------------------------
void __fastcall _ures_close_58(_QWORD *p)
{
  __int64 v1; // x20
  __int64 v3; // x9
  void *v4; // x0
  _QWORD *v5; // x0
  int v6; // w8

  if ( p )
  {
    v1 = p[1];
    if ( v1 )
    {
      _umtx_lock_58(&resbMutex);
      do
      {
        v3 = *(v1 + 16);
        --*(v1 + 108);
        v1 = v3;
      }
      while ( v3 );
      _umtx_unlock_58(&resbMutex);
    }
    v4 = p[2];
    if ( v4 )
      _uprv_free_58(v4);
    v5 = p[4];
    if ( v5 && v5 != p + 13 )
      _uprv_free_58(v5);
    v6 = *(p + 45);
    p[4] = 0;
    *(p + 42) = 0;
    if ( v6 == 19700503 && *(p + 46) == 19641227 )
      _uprv_free_58(p);
  }
}
// 11F6570: using guessed type pthread_mutex_t resbMutex;
