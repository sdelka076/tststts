//
// Group: udata_setCommonData_58
// Total functions: 1
//

//----- (00000000001A52B0) ----------------------------------------------------
void __fastcall _udata_setCommonData_58(__int64 a1, int *a2)
{
  _OWORD v4[3]; // [xsp+0h] [xbp-60h] BYREF
  __int64 v5; // [xsp+38h] [xbp-28h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 && *a2 <= 0 )
  {
    if ( a1 )
    {
      _UDataMemory_init_58(v4);
      _UDataMemory_setData_58(v4, a1);
      _udata_checkCommonData_58(v4, a2);
      if ( *a2 <= 0 )
        setCommonICUData(v4, 1, a2);
    }
    else
    {
      *a2 = 1;
    }
  }
}
