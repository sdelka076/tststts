//
// Group: ures_getByIndex_58
// Total functions: 1
//

//----- (000000000062534C) ----------------------------------------------------
_QWORD *__fastcall _ures_getByIndex_58(__int64 a1, signed int a2, __int64 a3, int *a4)
{
  _QWORD *v4; // x19
  unsigned int v8; // w1
  unsigned int v9; // w8
  unsigned int TableItemByIndex_58; // w0
  int v12; // w8
  unsigned int ArrayItem_58; // w0
  const char *v15[2]; // [xsp+10h] [xbp-40h] BYREF

  v4 = a3;
  v15[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v15[0] = 0;
  if ( !a4 || *a4 > 0 )
    return v4;
  if ( !a1 )
  {
    v12 = 1;
    goto LABEL_12;
  }
  if ( a2 < 0 || *(a1 + 192) <= a2 )
  {
    v12 = 2;
LABEL_12:
    *a4 = v12;
    return v4;
  }
  v8 = *(a1 + 172);
  v9 = v8 >> 28;
  if ( v8 >> 28 != 15 )
  {
    if ( ((1 << v9) & 0x40C3) != 0 )
    {
      return _ures_copyResb_58(a3, a1, a4);
    }
    else
    {
      if ( ((1 << v9) & 0x34) != 0 )
      {
        TableItemByIndex_58 = _res_getTableItemByIndex_58(a1 + 40, v8, a2, v15);
        return init_resb_result((a1 + 40), TableItemByIndex_58, v15[0], a2, *(a1 + 8), a1, 0, v4, a4);
      }
      if ( ((1 << v9) & 0x300) != 0 )
      {
        ArrayItem_58 = _res_getArrayItem_58(a1 + 40, v8, a2);
        return init_resb_result((a1 + 40), ArrayItem_58, 0, a2, *(a1 + 8), a1, 0, v4, a4);
      }
    }
  }
  return v4;
}
