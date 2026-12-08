//
// Group: openCommonData
// Total functions: 1
//

//----- (00000000002B07EC) ----------------------------------------------------
void **__fastcall openCommonData(char *a1, int a2, int *a3)
{
  void **v3; // x21
  __int64 v8; // x9
  __int64 *v9; // x10
  char *v10; // x0
  char *v11; // x20
  __int64 HashTable; // x0
  __int64 *v13; // x21
  char *v14; // x0
  __int64 v15; // x23
  __int64 _58; // x21
  __int64 DataDirectory_58; // x0
  const char *v18; // x0
  _OWORD v19[3]; // [xsp+8h] [xbp-1A8h] BYREF
  _OWORD v20[3]; // [xsp+40h] [xbp-170h] BYREF
  _BYTE v21[40]; // [xsp+78h] [xbp-138h] BYREF
  void *v22; // [xsp+A0h] [xbp-110h]
  char v23; // [xsp+ACh] [xbp-104h]
  void *v24; // [xsp+E0h] [xbp-D0h]
  char v25; // [xsp+ECh] [xbp-C4h]
  void *p; // [xsp+120h] [xbp-90h]
  char v27; // [xsp+12Ch] [xbp-84h]
  __int64 v28; // [xsp+168h] [xbp-48h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a3 > 0 )
    return 0;
  _UDataMemory_init_58(v19);
  if ( a2 < 0 )
  {
    v10 = __strrchr(a1, 47);
    if ( v10 )
      v11 = v10 + 1;
    else
      v11 = a1;
    if ( !*v11 )
    {
      if ( *a3 <= 0 )
      {
        v3 = 0;
        *a3 = 4;
        return v3;
      }
      return 0;
    }
    HashTable = udata_getHashTable(a3);
    if ( *a3 > 0 )
      return 0;
    v13 = HashTable;
    v14 = __strrchr(v11, 47);
    if ( v14 )
      v15 = (v14 + 1);
    else
      v15 = v11;
    _umtx_lock_58(0);
    _58 = _uhash_get_58(v13, v15);
    _umtx_unlock_58(0);
    if ( _58 )
    {
      v3 = *(_58 + 8);
      if ( v3 )
        return v3;
    }
    if ( *a3 > 0 )
      return 0;
    DataDirectory_58 = _u_getDataDirectory_58();
    icu_58::UDataPathIterator::UDataPathIterator(v21, DataDirectory_58, v11, a1, ".dat", 1, a3);
    while ( !_UDataMemory_isLoaded_58(v19) )
    {
      v18 = icu_58::UDataPathIterator::next(v21, a3);
      if ( !v18 )
        break;
      _uprv_mapFile_58(v19, v18);
    }
    if ( *a3 <= 0 )
    {
      if ( _UDataMemory_isLoaded_58(v19) )
      {
        _udata_checkCommonData_58(v19, a3);
        v3 = udata_cacheDataItem(v11, v19, a3);
        if ( !v27 )
          goto LABEL_34;
      }
      else
      {
        v3 = 0;
        *a3 = 4;
        if ( !v27 )
          goto LABEL_34;
      }
    }
    else
    {
      v3 = 0;
      if ( !v27 )
      {
LABEL_34:
        if ( v25 )
          _uprv_free_58(v24);
        if ( v23 )
          _uprv_free_58(v22);
        return v3;
      }
    }
    _uprv_free_58(p);
    goto LABEL_34;
  }
  if ( a2 > 9 )
    return 0;
  _umtx_lock_58(0);
  v3 = gCommonICUDataArray[a2];
  if ( !v3 )
  {
    if ( a2 < 1 )
    {
LABEL_11:
      _umtx_unlock_58(0);
      _UDataMemory_init_58(v20);
      _UDataMemory_setData_58(v20, &icudt58_dat);
      _udata_checkCommonData_58(v20, a3);
      setCommonICUData(v20, 0, a3);
      _umtx_lock_58(0);
      v3 = gCommonICUDataArray[a2];
    }
    else
    {
      v8 = a2;
      v9 = gCommonICUDataArray;
      while ( *(*v9 + 8) != &icudt58_dat )
      {
        --v8;
        ++v9;
        if ( !v8 )
          goto LABEL_11;
      }
      v3 = 0;
    }
  }
  _umtx_unlock_58(0);
  return v3;
}
// 2B07EC: too many cbuild loops
// 11F97E0: using guessed type __int64 gCommonICUDataArray[];
