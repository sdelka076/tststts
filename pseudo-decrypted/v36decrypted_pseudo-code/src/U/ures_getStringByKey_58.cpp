//
// Group: ures_getStringByKey_58
// Total functions: 1
//

//----- (0000000000572974) ----------------------------------------------------
unsigned __int16 *__fastcall _ures_getStringByKey_58(__int64 a1, const char *a2, int *a3, int *a4)
{
  unsigned __int16 *String_58; // x21
  unsigned int v9; // w1
  unsigned int TableItemByKey_58; // w0
  unsigned int v12; // w8
  unsigned int v13; // w1
  __int64 FallbackData; // x0
  int v15; // w8
  __int64 v16; // x0
  __int64 v17; // x22
  int v18; // w8
  unsigned int v19; // w8
  __int64 v20; // x0
  int v21; // [xsp+Ch] [xbp-54h] BYREF
  __int64 v22; // [xsp+10h] [xbp-50h] BYREF
  unsigned int v23; // [xsp+1Ch] [xbp-44h] BYREF
  const char *v24[2]; // [xsp+20h] [xbp-40h] BYREF

  v24[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v23 = -1;
  v22 = 0;
  v24[0] = a2;
  if ( a4 && *a4 <= 0 )
  {
    if ( a1 )
    {
      v9 = *(a1 + 172);
      if ( v9 >> 28 <= 5 && ((1 << (v9 >> 28)) & 0x34) != 0 )
      {
        v21 = 0;
        TableItemByKey_58 = _res_getTableItemByKey_58(a1 + 40, v9, &v21, v24);
        v23 = TableItemByKey_58;
        if ( TableItemByKey_58 == -1 )
        {
          v24[0] = a2;
          if ( *(a1 + 176) != 1 || (FallbackData = getFallbackData(a1, v24, &v22, &v23, a4), *a4 > 0) )
          {
            v15 = 2;
LABEL_27:
            String_58 = 0;
            goto LABEL_28;
          }
          v13 = v23;
          v19 = v23 >> 28;
          if ( v23 >> 28 == 6 )
            return _res_getString_58(FallbackData, v13, a3);
          if ( v19 != 3 )
          {
            if ( !v19 )
              return _res_getString_58(FallbackData, v13, a3);
LABEL_26:
            v15 = 17;
            goto LABEL_27;
          }
          v20 = _ures_getByKey_58(a1, a2, 0, a4);
          v17 = v20;
          String_58 = 0;
          if ( *a4 > 0 )
            goto LABEL_33;
          if ( v20 )
          {
LABEL_21:
            String_58 = _res_getString_58(v17 + 40, *(v17 + 172), a3);
            if ( !String_58 )
            {
              v18 = 17;
LABEL_32:
              *a4 = v18;
            }
LABEL_33:
            _ures_close_58(v17);
            return String_58;
          }
        }
        else
        {
          v12 = TableItemByKey_58 >> 28;
          v13 = TableItemByKey_58;
          if ( TableItemByKey_58 >> 28 == 6 )
          {
LABEL_12:
            FallbackData = a1 + 40;
            return _res_getString_58(FallbackData, v13, a3);
          }
          if ( v12 != 3 )
          {
            if ( !v12 )
              goto LABEL_12;
            goto LABEL_26;
          }
          v16 = _ures_getByKey_58(a1, a2, 0, a4);
          v17 = v16;
          String_58 = 0;
          if ( *a4 > 0 )
            goto LABEL_33;
          if ( v16 )
            goto LABEL_21;
        }
        String_58 = 0;
        v18 = 1;
        goto LABEL_32;
      }
      String_58 = 0;
      v15 = 17;
    }
    else
    {
      String_58 = 0;
      v15 = 1;
    }
LABEL_28:
    *a4 = v15;
    return String_58;
  }
  return 0;
}
