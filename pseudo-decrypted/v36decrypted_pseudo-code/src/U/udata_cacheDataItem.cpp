//
// Group: udata_cacheDataItem
// Total functions: 1
//

//----- (000000000088CB64) ----------------------------------------------------
void **__fastcall udata_cacheDataItem(const char *a1, __int64 a2, int *a3)
{
  __int64 HashTable; // x0
  void **result; // x0
  __int64 *v8; // x21
  void **v9; // x19
  _OWORD *NewInstance_58; // x0
  char *v11; // x0
  const char *v12; // x23
  size_t v13; // x0
  char *v14; // x0
  __int64 _58; // x22
  int v16; // [xsp+Ch] [xbp-24h] BYREF

  v16 = 0;
  HashTable = udata_getHashTable(a3);
  if ( *a3 > 0 )
    return 0;
  v8 = HashTable;
  result = _uprv_malloc_58(0x10u);
  if ( result )
  {
    v9 = result;
    NewInstance_58 = _UDataMemory_createNewInstance_58(a3);
    v9[1] = NewInstance_58;
    if ( *a3 >= 1 )
    {
LABEL_5:
      _uprv_free_58(v9);
      return 0;
    }
    _UDatamemory_assign_58(NewInstance_58, a2);
    v11 = __strrchr(a1, 47);
    if ( v11 )
      v12 = v11 + 1;
    else
      v12 = a1;
    v13 = __strlen(v12);
    v14 = _uprv_malloc_58(((v13 << 32) + 0x100000000LL) >> 32);
    *v9 = v14;
    if ( !v14 )
    {
      *a3 = 7;
      _uprv_free_58(v9[1]);
      goto LABEL_5;
    }
    __strcpy(v14, v12);
    _umtx_lock_58(0);
    _58 = _uhash_get_58(v8, a1);
    if ( _58 )
      v16 = -127;
    else
      _uhash_put_58(v8, *v9, v9, &v16);
    _umtx_unlock_58(0);
    if ( v16 == -127 || v16 >= 1 )
    {
      *a3 = v16;
      _uprv_free_58(*v9);
      _uprv_free_58(v9[1]);
      _uprv_free_58(v9);
      if ( !_58 )
        return 0;
      return *(_58 + 8);
    }
    else
    {
      return v9[1];
    }
  }
  else
  {
    *a3 = 7;
  }
  return result;
}
