//
// Group: ures_copyResb_58
// Total functions: 1
//

//----- (000000000024311C) ----------------------------------------------------
_QWORD *__fastcall _ures_copyResb_58(__int64 a1, __int128 *a2, int *a3)
{
  _QWORD *v3; // x19
  _BOOL4 v6; // w24
  __int64 v7; // x25
  __int64 v8; // x9
  void *v9; // x0
  char *v10; // x0
  __int128 v11; // q1
  __int128 v12; // q2
  __int128 v13; // q3
  __int128 v14; // q4
  __int128 v15; // q5
  __int64 v16; // x8
  __int128 v17; // q0
  __int128 v18; // q0
  __int128 v19; // q1
  __int128 v20; // q2
  __int128 v21; // q3
  char *v22; // x1
  __int64 v23; // x20
  int v24; // w8
  int v25; // w9
  __int64 v26; // x8

  v3 = a1;
  if ( !a2 || a1 == a2 || *a3 > 0 )
    return v3;
  if ( !a1 )
  {
    v3 = _uprv_malloc_58(0xC8u);
    if ( !v3 )
    {
      *a3 = 7;
      return v3;
    }
    v6 = 0;
    goto LABEL_20;
  }
  if ( *(a1 + 180) == 19700503 )
  {
    v6 = *(a1 + 184) != 19641227;
    v7 = *(a1 + 8);
    if ( !v7 )
      goto LABEL_14;
LABEL_11:
    _umtx_lock_58(&resbMutex);
    do
    {
      v8 = *(v7 + 16);
      --*(v7 + 108);
      v7 = v8;
    }
    while ( v8 );
    _umtx_unlock_58(&resbMutex);
    goto LABEL_14;
  }
  v6 = 1;
  v7 = *(a1 + 8);
  if ( v7 )
    goto LABEL_11;
LABEL_14:
  v9 = v3[2];
  if ( v9 )
    _uprv_free_58(v9);
  v10 = v3[4];
  if ( v10 && v10 != (v3 + 13) )
    _uprv_free_58(v10);
  v3[4] = 0;
  *(v3 + 42) = 0;
LABEL_20:
  v11 = a2[1];
  v12 = a2[3];
  v13 = a2[4];
  *(v3 + 2) = a2[2];
  v14 = a2[9];
  v15 = a2[11];
  v16 = *(a2 + 24);
  *(v3 + 10) = a2[10];
  v17 = *a2;
  *(v3 + 3) = v12;
  *(v3 + 4) = v13;
  *v3 = v17;
  *(v3 + 1) = v11;
  v18 = a2[5];
  v19 = a2[6];
  v20 = a2[7];
  v21 = a2[8];
  v3[24] = v16;
  *(v3 + 11) = v15;
  v3[4] = 0;
  *(v3 + 8) = v21;
  *(v3 + 9) = v14;
  *(v3 + 6) = v19;
  *(v3 + 7) = v20;
  *(v3 + 5) = v18;
  *(v3 + 42) = 0;
  v22 = *(a2 + 4);
  if ( v22 )
    ures_appendResPath(v3, v22, *(a2 + 42), a3);
  v23 = v3[1];
  if ( v6 )
    v24 = 0;
  else
    v24 = 19700503;
  if ( v6 )
    v25 = 0;
  else
    v25 = 19641227;
  *(v3 + 45) = v24;
  *(v3 + 46) = v25;
  if ( v23 )
  {
    _umtx_lock_58(&resbMutex);
    v26 = *(v23 + 16);
    ++*(v23 + 108);
    for ( ; v26; v26 = *(v26 + 16) )
      ++*(v26 + 108);
    _umtx_unlock_58(&resbMutex);
  }
  return v3;
}
// 11F6570: using guessed type pthread_mutex_t resbMutex;
