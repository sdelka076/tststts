//
// Group: asioio_contextbasic_executor_typestdallocatorvoid4u
// Total functions: 1
//

//----- (0000000000A69730) ----------------------------------------------------
__int64 __fastcall asio::io_context::basic_executor_type<std::allocator<void>,4u>::~basic_executor_type(__int64 result)
{
  __int64 v1; // x19
  unsigned __int64 *v2; // x8
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x9
  int v5; // w8
  int v6; // w20
  __int64 v7; // x8
  _QWORD v8[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( *result )
  {
    v1 = *(*result + 8LL);
    v2 = (v1 + 200);
    do
    {
      v3 = __ldaxr(v2);
      v4 = v3 - 1;
    }
    while ( __stlxr(v4, v2) );
    if ( !v4 )
    {
      if ( *(v1 + 88) )
      {
        result = __pthread_mutex_lock((v1 + 48));
        v5 = *(v1 + 88);
        v6 = 1;
        *(v1 + 224) = 1;
        if ( v5 )
        {
          *(v1 + 152) |= 1uLL;
          result = __pthread_cond_broadcast((v1 + 104));
          v6 = 1;
        }
        if ( *(v1 + 192) )
          goto LABEL_13;
      }
      else
      {
        v6 = 0;
        *(v1 + 224) = 1;
        if ( *(v1 + 192) )
          goto LABEL_13;
      }
      v7 = *(v1 + 160);
      if ( v7 )
      {
        *(v1 + 192) = 1;
        v8[0] = 2147483657LL;
        v8[1] = v7 + 96;
        result = __epoll_ctl(*(v7 + 104), 3, *(v7 + 96), v8);
        if ( !v6 )
          return result;
        return __pthread_mutex_unlock((v1 + 48));
      }
LABEL_13:
      if ( !v6 )
        return result;
      return __pthread_mutex_unlock((v1 + 48));
    }
  }
  return result;
}
