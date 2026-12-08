//
// Group: std__deque_basestdshared_ptrscAbstractTask
// Total functions: 1
//

//----- (0000000000981244) ----------------------------------------------------
void __fastcall std::__deque_base<std::shared_ptr<scAbstractTask>>::clear(_QWORD *a1)
{
  void **v1; // x8
  void **v2; // x9
  unsigned __int64 v4; // x10
  _QWORD *v5; // x22
  _QWORD *v6; // x21
  __int64 v7; // x24
  __int64 v8; // x23
  std::__shared_weak_count *v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  __int64 v12; // t1
  unsigned __int64 v13; // x9
  __int64 v14; // x8

  v1 = a1[1];
  v2 = a1[2];
  if ( v2 == v1 )
  {
    v6 = a1 + 5;
  }
  else
  {
    v4 = a1[4];
    v5 = (v1 + ((v4 >> 5) & 0x7FFFFFFFFFFFFF8LL));
    v6 = a1 + 5;
    v7 = *v5 + 16LL * v4;
    v8 = *(v1 + (((a1[5] + v4) >> 5) & 0x7FFFFFFFFFFFFF8LL)) + 16 * (*(a1 + 40) + v4);
    if ( v8 != v7 )
    {
      do
      {
        v9 = *(v7 + 8);
        if ( v9 )
        {
          v10 = (v9 + 8);
          do
            v11 = __ldaxr(v10);
          while ( __stlxr(v11 - 1, v10) );
          if ( !v11 )
          {
            (*(*v9 + 16LL))(v9);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
          }
        }
        v7 += 16;
        if ( v7 - *v5 == 4096 )
        {
          v12 = v5[1];
          ++v5;
          v7 = v12;
        }
      }
      while ( v8 != v7 );
      v1 = a1[1];
      v2 = a1[2];
    }
  }
  v13 = v2 - v1;
  *v6 = 0;
  if ( v13 >= 3 )
  {
    do
    {
      ___ZdlPv(*v1);
      v1 = (a1[1] + 8LL);
      v13 = (a1[2] - v1) >> 3;
      a1[1] = v1;
    }
    while ( v13 > 2 );
  }
  if ( v13 == 1 )
  {
    v14 = 128;
  }
  else
  {
    if ( v13 != 2 )
      return;
    v14 = 256;
  }
  a1[4] = v14;
}
