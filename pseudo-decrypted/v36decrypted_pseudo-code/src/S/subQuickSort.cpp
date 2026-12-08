//
// Group: subQuickSort
// Total functions: 1
//

//----- (00000000003F9694) ----------------------------------------------------
__int64 __fastcall _subQuickSort(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 (__fastcall *a5)(__int64, size_t, size_t),
        __int64 a6,
        void *a7,
        void *a8)
{
  size_t v8; // x24
  __int64 v12; // x22
  __int64 v13; // x28
  __int64 v14; // x27
  size_t v15; // x26
  int v16; // w0
  __int64 v17; // x23
  size_t v18; // x26
  __int64 result; // x0
  int v20; // w8
  void *v21; // x26
  __int64 v23; // [xsp+10h] [xbp-80h]
  unsigned int v24; // [xsp+1Ch] [xbp-74h]
  size_t v26; // [xsp+28h] [xbp-68h]
  __int64 v27; // [xsp+30h] [xbp-60h]

  v8 = a4;
  v12 = a3;
  v13 = a2;
  v27 = -a4;
  v26 = a4;
  while ( v13 + 9 < v12 )
  {
    __memcpy(a7, (a1 + ((v13 + v12 + (v13 + v12 < 0)) >> 1) * v8), v8);
    v23 = v13;
    v24 = v12;
    do
    {
      v14 = (v13 << 32) - 0x100000000LL;
      v15 = a1 + v8 * v13;
      do
      {
        v16 = a5(a6, v15, a7);
        v14 += 0x100000000LL;
        v13 = (v13 + 1);
        v15 += v8;
      }
      while ( v16 < 0 );
      v17 = v12 << 32;
      v18 = a1 + v8 * (v12 - 1LL);
      do
      {
        result = a5(a6, a7, v18);
        v12 = (v12 - 1);
        v17 -= 0x100000000LL;
        v18 += v27;
      }
      while ( (result & 0x80000000) != 0 );
      v20 = v13 - 1;
      if ( v13 - 1 >= v12 + 1 )
      {
        v13 = v20;
        v12 = (v12 + 1);
LABEL_7:
        v8 = v26;
        continue;
      }
      if ( v20 >= v12 )
        goto LABEL_7;
      v8 = v26;
      __memcpy(a8, (a1 + (v14 >> 32) * v26), v26);
      v21 = (a1 + (v17 >> 32) * v26);
      __memcpy((a1 + (v14 >> 32) * v26), v21, v26);
      result = __memcpy(v21, a8, v26);
    }
    while ( v13 < v12 );
    if ( v12 - v23 >= (v24 - v13) )
    {
      if ( v13 < (v24 - 1) )
        result = _subQuickSort(a1, v13);
      v13 = v23;
    }
    else
    {
      if ( v23 < v12 - 1 )
        result = _subQuickSort(a1, v23);
      v12 = v24;
    }
    if ( v13 >= v12 - 1 )
      return result;
  }
  return _doInsertionSort(a1 + v13 * v8, v12 - v13, a4, a5, a6, a7);
}
