//
// Group: doLoadFromCommonData
// Total functions: 1
//

//----- (00000000005FEFC0) ----------------------------------------------------
_OWORD *__fastcall doLoadFromCommonData(
        char a1,
        __int64 a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 (__fastcall *a6)(__int64, __int64, __int64, __int64),
        __int64 a7,
        int *a8,
        int *a9)
{
  __int64 v9; // x9
  char v14; // w21
  int v15; // w20
  void **v16; // x0
  void **v17; // x22
  __int64 v18; // x0
  __int64 v19; // x23
  _OWORD *result; // x0
  void **v22; // x22
  __int64 HashTable; // x0
  __int64 *v24; // x22
  char *v25; // x0
  const char *v26; // x23
  __int64 _58; // x22
  __int64 v28; // x21
  int v33; // [xsp+3Ch] [xbp-94h] BYREF
  _BYTE v34[32]; // [xsp+40h] [xbp-90h] BYREF
  __int64 v35; // [xsp+60h] [xbp-70h]
  __int64 v36; // [xsp+68h] [xbp-68h]
  __int64 v37; // [xsp+78h] [xbp-58h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14 = 0;
  if ( a1 )
    v15 = 0;
  else
    v15 = -1;
  v37 = v9;
  while ( 1 )
  {
    v16 = openCommonData(a3, v15, a8);
    v17 = v16;
    if ( v16 )
    {
      if ( *a8 <= 0 )
      {
        v18 = (**v16)(v16, a2, &v33, a8);
        if ( v18 )
        {
          if ( *a9 > 0 )
            return 0;
          v19 = v18;
          if ( *(v18 + 2) == 218 && *(v18 + 3) == 39 && (!a6 || a6(a7, a4, a5, v18 + 4)) )
          {
            result = _UDataMemory_createNewInstance_58(a9);
            if ( *a9 >= 1 )
              return 0;
            *(result + 1) = v19;
            if ( result )
            {
              *(result + 12) = v33;
              return result;
            }
          }
          else
          {
            *a8 = 3;
            if ( *a9 >= 1 )
              return 0;
          }
        }
      }
    }
    if ( !a1 )
      break;
    if ( v17 )
    {
      ++v15;
    }
    else
    {
      if ( v14 )
        return 0;
      if ( !atomic_load(&gHaveTriedToLoadCommonData) )
      {
        v22 = openCommonData("icudt58l", -1, a8);
        _UDataMemory_init_58(v34);
        if ( v22 )
        {
          _UDatamemory_assign_58(v34, v22);
          v35 = 0;
          v36 = 0;
          setCommonICUData(v34, 0, a8);
        }
        atomic_store(1u, &gHaveTriedToLoadCommonData);
      }
      HashTable = udata_getHashTable(a8);
      if ( *a8 > 0 )
        return 0;
      v24 = HashTable;
      v25 = ____strrchr_chk("icudt58l", 47, 9u);
      v26 = v25 ? v25 + 1 : "icudt58l";
      _umtx_lock_58(0);
      _58 = _uhash_get_58(v24, v26);
      _umtx_unlock_58(0);
      if ( !_58 )
        return 0;
      v28 = *(_58 + 8);
      if ( !v28 || *a8 > 0 )
        return 0;
      _umtx_lock_58(0);
      if ( (!gCommonICUDataArray[0] || *(gCommonICUDataArray[0] + 8) != *(v28 + 8))
        && (!qword_11F97E8 || *(qword_11F97E8 + 8) != *(v28 + 8))
        && (!qword_11F97F0 || *(qword_11F97F0 + 8) != *(v28 + 8))
        && (!qword_11F97F8 || *(qword_11F97F8 + 8) != *(v28 + 8))
        && (!qword_11F9800 || *(qword_11F9800 + 8) != *(v28 + 8))
        && (!qword_11F9808 || *(qword_11F9808 + 8) != *(v28 + 8))
        && (!qword_11F9810 || *(qword_11F9810 + 8) != *(v28 + 8))
        && (!qword_11F9818 || *(qword_11F9818 + 8) != *(v28 + 8))
        && (!qword_11F9820 || *(qword_11F9820 + 8) != *(v28 + 8))
        && (!qword_11F9828 || *(qword_11F9828 + 8) != *(v28 + 8)) )
      {
        _umtx_unlock_58(0);
        return 0;
      }
      _umtx_unlock_58(0);
      v14 = 1;
    }
  }
  return 0;
}
// 11F6454: using guessed type int gHaveTriedToLoadCommonData;
// 11F97E0: using guessed type __int64 gCommonICUDataArray[];
// 11F97E8: using guessed type __int64 qword_11F97E8;
// 11F97F0: using guessed type __int64 qword_11F97F0;
// 11F97F8: using guessed type __int64 qword_11F97F8;
// 11F9800: using guessed type __int64 qword_11F9800;
// 11F9808: using guessed type __int64 qword_11F9808;
// 11F9810: using guessed type __int64 qword_11F9810;
// 11F9818: using guessed type __int64 qword_11F9818;
// 11F9820: using guessed type __int64 qword_11F9820;
// 11F9828: using guessed type __int64 qword_11F9828;
