//
// Group: setCommonICUData
// Total functions: 1
//

//----- (000000000092B768) ----------------------------------------------------
void __fastcall setCommonICUData(__int64 a1, char a2, int *a3)
{
  _OWORD *NewInstance_58; // x0
  void *v7; // x20
  __int64 *v8; // x8
  __int64 v9; // x9
  int v10; // w22
  int v11; // w23

  NewInstance_58 = _UDataMemory_createNewInstance_58(a3);
  if ( *a3 > 0 )
    return;
  v7 = NewInstance_58;
  _UDatamemory_assign_58(NewInstance_58, a1);
  _umtx_lock_58(0);
  v8 = &gCommonICUDataArray;
  if ( !gCommonICUDataArray )
  {
    v10 = 0;
LABEL_41:
    v11 = 1;
    *v8 = v7;
    goto LABEL_42;
  }
  v9 = *(a1 + 8);
  if ( *(gCommonICUDataArray + 8) == v9 )
  {
    v10 = 0;
    v11 = 0;
    goto LABEL_42;
  }
  v8 = &qword_11F97E8;
  if ( !qword_11F97E8 )
  {
    v10 = 1;
    goto LABEL_41;
  }
  if ( *(qword_11F97E8 + 8) == v9 )
  {
    v11 = 0;
    v10 = 1;
    goto LABEL_42;
  }
  v8 = &qword_11F97F0;
  if ( !qword_11F97F0 )
  {
    v10 = 2;
    goto LABEL_41;
  }
  if ( *(qword_11F97F0 + 8) == v9 )
  {
    v11 = 0;
    v10 = 2;
    goto LABEL_42;
  }
  v8 = &qword_11F97F8;
  if ( !qword_11F97F8 )
  {
    v10 = 3;
    goto LABEL_41;
  }
  if ( *(qword_11F97F8 + 8) == v9 )
  {
    v11 = 0;
    v10 = 3;
    goto LABEL_42;
  }
  v8 = &qword_11F9800;
  if ( !qword_11F9800 )
  {
    v10 = 4;
    goto LABEL_41;
  }
  if ( *(qword_11F9800 + 8) == v9 )
  {
    v11 = 0;
    v10 = 4;
    goto LABEL_42;
  }
  v8 = &qword_11F9808;
  if ( !qword_11F9808 )
  {
    v10 = 5;
    goto LABEL_41;
  }
  if ( *(qword_11F9808 + 8) == v9 )
  {
    v11 = 0;
    v10 = 5;
    goto LABEL_42;
  }
  v8 = &qword_11F9810;
  if ( !qword_11F9810 )
  {
    v10 = 6;
    goto LABEL_41;
  }
  if ( *(qword_11F9810 + 8) == v9 )
  {
    v11 = 0;
    v10 = 6;
    goto LABEL_42;
  }
  v8 = &qword_11F9818;
  if ( !qword_11F9818 )
  {
    v10 = 7;
    goto LABEL_41;
  }
  if ( *(qword_11F9818 + 8) == v9 )
  {
    v11 = 0;
    v10 = 7;
    goto LABEL_42;
  }
  v8 = &qword_11F9820;
  if ( !qword_11F9820 )
  {
    v10 = 8;
    goto LABEL_41;
  }
  if ( *(qword_11F9820 + 8) != v9 )
  {
    v8 = &qword_11F9828;
    v10 = 9;
    if ( qword_11F9828 )
    {
      v11 = 0;
      if ( *(qword_11F9828 + 8) == v9 )
        v10 = 9;
      else
        v10 = 10;
      goto LABEL_42;
    }
    goto LABEL_41;
  }
  v11 = 0;
  v10 = 8;
LABEL_42:
  _umtx_unlock_58(0);
  if ( a2 && v10 == 10 )
    *a3 = -127;
  if ( v11 )
    _ucln_common_registerCleanup_58(16, udata_cleanup);
  else
    _uprv_free_58(v7);
}
// 11F97E0: using guessed type __int64 gCommonICUDataArray;
// 11F97E8: using guessed type __int64 qword_11F97E8;
// 11F97F0: using guessed type __int64 qword_11F97F0;
// 11F97F8: using guessed type __int64 qword_11F97F8;
// 11F9800: using guessed type __int64 qword_11F9800;
// 11F9808: using guessed type __int64 qword_11F9808;
// 11F9810: using guessed type __int64 qword_11F9810;
// 11F9818: using guessed type __int64 qword_11F9818;
// 11F9820: using guessed type __int64 qword_11F9820;
// 11F9828: using guessed type __int64 qword_11F9828;
