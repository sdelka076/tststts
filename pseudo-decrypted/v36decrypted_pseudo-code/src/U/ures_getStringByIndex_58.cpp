//
// Group: ures_getStringByIndex_58
// Total functions: 1
//

//----- (0000000000593A84) ----------------------------------------------------
unsigned __int16 *__fastcall _ures_getStringByIndex_58(__int64 a1, int a2, int *a3, int *a4)
{
  unsigned __int16 *String_58; // x21
  unsigned int v8; // w1
  int v10; // w8
  __int64 v12; // x23
  unsigned int TableItemByIndex_58; // w0
  _QWORD *v14; // x0
  _QWORD *v15; // x22
  int v16; // w8
  __int64 v17; // x0
  _QWORD v18[2]; // [xsp+0h] [xbp-40h] BYREF

  v18[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v18[0] = 0;
  if ( !a4 || *a4 > 0 )
    return 0;
  if ( !a1 )
  {
    String_58 = 0;
    v10 = 1;
    goto LABEL_11;
  }
  if ( a2 < 0 || *(a1 + 192) <= a2 )
  {
    String_58 = 0;
    v10 = 2;
LABEL_11:
    *a4 = v10;
    return String_58;
  }
  v8 = *(a1 + 172);
  switch ( v8 >> 28 )
  {
    case 0u:
    case 6u:
      goto LABEL_22;
    case 1u:
    case 7u:
    case 0xEu:
      String_58 = 0;
      v10 = 17;
      goto LABEL_11;
    case 2u:
    case 4u:
    case 5u:
      v12 = a1 + 40;
      TableItemByIndex_58 = _res_getTableItemByIndex_58(a1 + 40, v8, a2, v18);
      goto LABEL_15;
    case 3u:
      if ( v8 >> 28 == 3 )
        goto LABEL_16;
LABEL_22:
      v17 = a1 + 40;
      return _res_getString_58(v17, v8, a3);
    case 8u:
    case 9u:
      v12 = a1 + 40;
      TableItemByIndex_58 = _res_getArrayItem_58(a1 + 40, v8, a2);
LABEL_15:
      if ( TableItemByIndex_58 >> 28 == 3 )
      {
LABEL_16:
        v14 = _ures_getByIndex_58(a1, a2, 0, a4);
        v15 = v14;
        String_58 = 0;
        if ( *a4 <= 0 )
        {
          if ( !v14 )
          {
            String_58 = 0;
            v16 = 1;
            goto LABEL_26;
          }
          String_58 = _res_getString_58((v14 + 5), *(v14 + 43), a3);
          if ( !String_58 )
          {
            v16 = 17;
LABEL_26:
            *a4 = v16;
          }
        }
        _ures_close_58(v15);
        return String_58;
      }
      v8 = TableItemByIndex_58;
      v17 = v12;
      return _res_getString_58(v17, v8, a3);
    default:
      String_58 = 0;
      v10 = 5;
      goto LABEL_11;
  }
}
