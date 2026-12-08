//
// Group: ures_getNextString_58
// Total functions: 1
//

//----- (0000000000196E78) ----------------------------------------------------
unsigned __int16 *__fastcall _ures_getNextString_58(_DWORD *a1, int *a2, _QWORD *a3, int *a4)
{
  unsigned __int16 *String_58; // x21
  _DWORD *v7; // x22
  int v8; // w8
  int v9; // w8
  unsigned int v11; // w1
  int v13; // w2
  _DWORD *v14; // x21
  unsigned int TableItemByIndex_58; // w0
  signed int v16; // w1
  _QWORD *v17; // x0
  _QWORD *v18; // x22
  int v19; // w8
  __int64 v20; // x0

  if ( !a4 || *a4 > 0 )
    return 0;
  v7 = a1;
  if ( !a1 )
  {
    String_58 = 0;
    v9 = 1;
    goto LABEL_9;
  }
  v8 = a1[47];
  if ( v8 == a1[48] - 1 )
  {
    String_58 = 0;
    v9 = 8;
LABEL_9:
    *a4 = v9;
    return String_58;
  }
  v11 = a1[43];
  v13 = v8 + 1;
  String_58 = 0;
  a1[47] = v8 + 1;
  switch ( v11 >> 28 )
  {
    case 0u:
    case 6u:
      goto LABEL_23;
    case 1u:
    case 7u:
    case 0xEu:
      String_58 = 0;
      v9 = 17;
      goto LABEL_9;
    case 2u:
    case 4u:
    case 5u:
      v14 = a1 + 10;
      TableItemByIndex_58 = _res_getTableItemByIndex_58((a1 + 10), v11, v13, a3);
      goto LABEL_14;
    case 3u:
      if ( v11 >> 28 == 3 )
      {
        v16 = v8 + 1;
        goto LABEL_16;
      }
LABEL_23:
      v20 = (a1 + 10);
      return _res_getString_58(v20, v11, a2);
    case 8u:
    case 9u:
      v14 = a1 + 10;
      TableItemByIndex_58 = _res_getArrayItem_58((a1 + 10), v11, v13);
LABEL_14:
      if ( TableItemByIndex_58 >> 28 == 3 )
      {
        v16 = v7[47];
        a1 = v7;
LABEL_16:
        v17 = _ures_getByIndex_58(a1, v16, 0, a4);
        v18 = v17;
        String_58 = 0;
        if ( *a4 > 0 )
          goto LABEL_27;
        if ( v17 )
        {
          String_58 = _res_getString_58((v17 + 5), *(v17 + 43), a2);
          if ( String_58 )
          {
LABEL_27:
            _ures_close_58(v18);
            return String_58;
          }
          v19 = 17;
        }
        else
        {
          String_58 = 0;
          v19 = 1;
        }
        *a4 = v19;
        goto LABEL_27;
      }
      v11 = TableItemByIndex_58;
      v20 = v14;
      return _res_getString_58(v20, v11, a2);
    default:
      return String_58;
  }
}
