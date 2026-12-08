//
// Group: ures_getNextResource_58
// Total functions: 1
//

//----- (0000000000705E00) ----------------------------------------------------
_QWORD *__fastcall _ures_getNextResource_58(__int64 a1, _QWORD *a2, int *a3)
{
  int v7; // w8
  unsigned int v8; // w1
  int v9; // w2
  unsigned int v10; // w8
  unsigned int TableItemByIndex_58; // w0
  unsigned int ArrayItem_58; // w0
  const char *v14[2]; // [xsp+10h] [xbp-40h] BYREF

  v14[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14[0] = 0;
  if ( a3 && *a3 <= 0 )
  {
    if ( a1 )
    {
      v7 = *(a1 + 188);
      if ( v7 == *(a1 + 192) - 1 )
      {
        *a3 = 8;
      }
      else
      {
        v8 = *(a1 + 172);
        v9 = v7 + 1;
        *(a1 + 188) = v7 + 1;
        v10 = v8 >> 28;
        if ( v8 >> 28 != 15 )
        {
          if ( ((1 << v10) & 0x40C3) != 0 )
            return _ures_copyResb_58(a2, a1, a3);
          if ( ((1 << v10) & 0x34) != 0 )
          {
            TableItemByIndex_58 = _res_getTableItemByIndex_58(a1 + 40, v8, v9, v14);
            return init_resb_result((a1 + 40), TableItemByIndex_58, v14[0], *(a1 + 188), *(a1 + 8), a1, 0, a2, a3);
          }
          else
          {
            if ( ((1 << v10) & 0x300) == 0 )
              return a2;
            ArrayItem_58 = _res_getArrayItem_58(a1 + 40, v8, v9);
            return init_resb_result((a1 + 40), ArrayItem_58, 0, *(a1 + 188), *(a1 + 8), a1, 0, a2, a3);
          }
        }
      }
    }
    else
    {
      *a3 = 1;
    }
  }
  return a2;
}
