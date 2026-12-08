//
// Group: stdvectorstdshared_ptrDatabindObjectInstance
// Total functions: 1
//

//----- (00000000009FA918) ----------------------------------------------------
void __fastcall std::vector<std::shared_ptr<Databind::ObjectInstance>>::__push_back_slow_path<std::shared_ptr<Databind::ObjectInstance> const&>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // x19
  _QWORD *v3; // x22
  __int64 v4; // x24
  __int64 v7; // x9
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x23
  __int64 v10; // x0
  _QWORD *v11; // x8
  __int64 v12; // x9
  unsigned __int64 *v13; // x9
  unsigned __int64 v14; // x10
  _QWORD *v15; // x10
  __int128 v16; // t1
  std::__shared_weak_count *v17; // x20
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9

  v2 = *a1;
  v3 = *(a1 + 8);
  v4 = (v3 - *a1) >> 4;
  if ( (v4 + 1) >> 60 )
LABEL_8:
    __abort();
  v7 = *(a1 + 16) - v2;
  if ( (v7 >> 4) > 0x7FFFFFFFFFFFFFELL )
  {
    v9 = 0xFFFFFFFFFFFFFFFLL;
LABEL_10:
    v10 = ___Znwm(16 * v9);
    goto LABEL_11;
  }
  v8 = v7 >> 3;
  if ( v8 >= v4 + 1 )
    v9 = v8;
  else
    v9 = v4 + 1;
  if ( v9 )
  {
    if ( v9 >> 60 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_11:
  v11 = (v10 + 16 * v4);
  *v11 = *a2;
  v12 = a2[1];
  v11[1] = v12;
  if ( v12 )
  {
    v13 = (v12 + 8);
    do
      v14 = __ldxr(v13);
    while ( __stxr(v14 + 1, v13) );
    v2 = *a1;
    v3 = *(a1 + 8);
  }
  v15 = v11 + 2;
  if ( v3 != v2 )
  {
    do
    {
      v16 = *(v3 - 1);
      v3 -= 2;
      *(v11 - 1) = v16;
      v11 -= 2;
      *v3 = 0;
      v3[1] = 0;
    }
    while ( v2 != v3 );
    v2 = *a1;
    v3 = *(a1 + 8);
  }
  *a1 = v11;
  *(a1 + 8) = v15;
  *(a1 + 16) = v10 + 16 * v9;
  while ( v3 != v2 )
  {
    v17 = *(v3 - 1);
    v3 -= 2;
    if ( v17 )
    {
      v18 = (v17 + 8);
      do
        v19 = __ldaxr(v18);
      while ( __stlxr(v19 - 1, v18) );
      if ( !v19 )
      {
        (*(*v17 + 16LL))(v17);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
      }
    }
  }
  if ( v2 )
    ___ZdlPv(v2);
}
