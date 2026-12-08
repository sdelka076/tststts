//
// Group: udata_setAppData_58
// Total functions: 1
//

//----- (00000000002D77F4) ----------------------------------------------------
void **__fastcall _udata_setAppData_58(void **result, __int64 a2, int *a3)
{
  const char *v5; // x20
  _OWORD v6[3]; // [xsp+0h] [xbp-60h] BYREF
  __int64 v7; // [xsp+38h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 && *a3 <= 0 )
  {
    if ( a2 )
    {
      v5 = result;
      _UDataMemory_init_58(v6);
      _UDataMemory_setData_58(v6, a2);
      _udata_checkCommonData_58(v6, a3);
      return udata_cacheDataItem(v5, v6, a3);
    }
    else
    {
      *a3 = 1;
    }
  }
  return result;
}
