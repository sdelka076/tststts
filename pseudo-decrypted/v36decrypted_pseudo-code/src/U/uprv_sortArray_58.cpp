//
// Group: uprv_sortArray_58
// Total functions: 1
//

//----- (00000000007CACE8) ----------------------------------------------------
void __fastcall _uprv_sortArray_58(
        __int64 a1,
        int a2,
        int a3,
        __int64 (__fastcall *a4)(__int64, size_t, size_t),
        __int64 a5,
        char a6,
        int *a7)
{
  _BYTE *v13; // x25
  int v14; // w8
  _BYTE *v15; // x0
  _BYTE v16[208]; // [xsp+8h] [xbp-2C8h] BYREF
  _BYTE v17[408]; // [xsp+D8h] [xbp-1F8h] BYREF
  __int64 v18; // [xsp+270h] [xbp-60h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a7 && *a7 <= 0 )
  {
    if ( !a4 || a3 < 1 || a2 < 0 || a1 == 0 && a2 > 0 )
    {
      v14 = 1;
    }
    else
    {
      if ( a2 < 2 )
        return;
      if ( a2 < 9 || a6 )
      {
        if ( a3 <= 200 )
        {
          _doInsertionSort(a1, a2, a3, a4, a5, v16);
          return;
        }
        v15 = _uprv_malloc_58(a3);
        if ( v15 )
        {
          v13 = v15;
          _doInsertionSort(a1, a2, a3, a4, a5, v15);
          goto LABEL_21;
        }
      }
      else
      {
        v13 = v17;
        if ( a3 < 201 || (v13 = _uprv_malloc_58(2 * a3)) != 0 )
        {
          _subQuickSort(a1, 0, a2, a3, a4, a5, v13, &v13[a3]);
          if ( v13 == v17 )
            return;
LABEL_21:
          _uprv_free_58(v13);
          return;
        }
      }
      v14 = 7;
    }
    *a7 = v14;
  }
}
