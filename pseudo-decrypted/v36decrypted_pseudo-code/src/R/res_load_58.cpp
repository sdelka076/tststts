//
// Group: res_load_58
// Total functions: 1
//

//----- (0000000000744144) ----------------------------------------------------
void __fastcall _res_load_58(_OWORD *a1, char *a2, char *a3, int *a4)
{
  _OWORD *v6; // x0
  unsigned int *Memory_58; // x0
  unsigned __int8 v8[4]; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[2] = 0u;
  a1[3] = 0u;
  *a1 = 0u;
  a1[1] = 0u;
  v6 = _udata_openChoice_58(a2, "res", a3, isAcceptable, v8, a4);
  *a1 = v6;
  if ( *a4 <= 0 )
  {
    Memory_58 = _udata_getMemory_58(v6);
    res_init(a1, v8, Memory_58, -1, a4);
  }
}
