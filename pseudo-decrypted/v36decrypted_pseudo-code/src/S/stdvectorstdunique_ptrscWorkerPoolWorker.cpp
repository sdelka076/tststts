//
// Group: stdvectorstdunique_ptrscWorkerPoolWorker
// Total functions: 1
//

//----- (0000000000A024F8) ----------------------------------------------------
void __fastcall std::vector<std::unique_ptr<scWorkerPoolWorker>>::__push_back_slow_path<std::unique_ptr<scWorkerPoolWorker>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // x21
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x10
  _QWORD *v10; // x8
  _QWORD *v11; // x9
  _QWORD *v12; // x11
  _QWORD *v13; // x21
  __int64 v14; // t1
  _QWORD *v15; // x20
  void **v16; // x19
  void **v17; // t1

  v2 = (a1[1] - *a1) >> 3;
  if ( (v2 + 1) >> 61 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v7 = 0x1FFFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(8 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 2;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 61 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = *a2;
  v10 = (v8 + 8 * v2);
  *a2 = 0;
  *v10 = v9;
  v11 = v10 + 1;
  v13 = *a1;
  v12 = a1[1];
  if ( v12 == *a1 )
  {
    v15 = *a1;
  }
  else
  {
    do
    {
      v14 = *--v12;
      *v12 = 0;
      *--v10 = v14;
    }
    while ( v13 != v12 );
    v15 = *a1;
    v13 = a1[1];
  }
  *a1 = v10;
  a1[1] = v11;
  a1[2] = v8 + 8 * v7;
  while ( v15 != v13 )
  {
    v17 = *--v13;
    v16 = v17;
    *v13 = 0;
    if ( v17 )
    {
      if ( (*v16 & 1) != 0 )
        ___ZdlPv(v16[2]);
      ___ZdlPv(v16);
    }
  }
  if ( v15 )
    ___ZdlPv(v15);
}
