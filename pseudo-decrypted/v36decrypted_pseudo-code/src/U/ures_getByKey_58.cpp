//
// Group: ures_getByKey_58
// Total functions: 1
//

//----- (00000000002C516C) ----------------------------------------------------
__int64 __fastcall _ures_getByKey_58(__int64 a1, const char *a2, _QWORD *a3, int *a4)
{
  unsigned int v8; // w1
  unsigned int TableItemByKey_58; // w0
  int v11; // w8
  _OWORD *FallbackData; // x0
  int v14; // [xsp+Ch] [xbp-54h] BYREF
  __int64 v15; // [xsp+10h] [xbp-50h] BYREF
  unsigned int v16; // [xsp+1Ch] [xbp-44h] BYREF
  const char *v17[2]; // [xsp+20h] [xbp-40h] BYREF

  v17[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16 = -1;
  v15 = 0;
  v17[0] = a2;
  if ( a4 && *a4 <= 0 )
  {
    if ( a1 )
    {
      v8 = *(a1 + 172);
      if ( v8 >> 28 <= 5 && ((1 << (v8 >> 28)) & 0x34) != 0 )
      {
        TableItemByKey_58 = _res_getTableItemByKey_58(a1 + 40, v8, &v14, v17);
        v16 = TableItemByKey_58;
        if ( TableItemByKey_58 != -1 )
          return init_resb_result((a1 + 40), TableItemByKey_58, v17[0], 0xFFFFFFFF, *(a1 + 8), a1, 0, a3, a4);
        v17[0] = a2;
        if ( *(a1 + 176) == 1 )
        {
          FallbackData = getFallbackData(a1, v17, &v15, &v16, a4);
          if ( *a4 <= 0 )
            return init_resb_result(FallbackData, v16, v17[0], 0xFFFFFFFF, v15, a1, 0, a3, a4);
        }
        v11 = 2;
      }
      else
      {
        v11 = 17;
      }
    }
    else
    {
      v11 = 1;
    }
    *a4 = v11;
  }
  return a3;
}
