//
// Group: utf8TextClone
// Total functions: 1
//

//----- (00000000006C4D80) ----------------------------------------------------
_OWORD *__fastcall utf8TextClone(__int64 a1, unsigned __int64 a2, unsigned __int8 a3, int *a4)
{
  int v4; // w22
  _OWORD *v7; // x19
  size_t v8; // x22
  void *v9; // x0
  void *v10; // x23
  int v11; // w8

  v4 = a3;
  v7 = shallowTextClone(a1, a2, a4);
  if ( v4 && *a4 <= 0 )
  {
    v8 = (((*(*(a2 + 56) + 24LL))(a2) << 32) + 0x100000000LL) >> 32;
    v9 = _uprv_malloc_58(v8);
    if ( v9 )
    {
      v10 = v9;
      __memcpy(v9, *(a2 + 72), v8);
      v11 = *(v7 + 2);
      *(v7 + 9) = v10;
      *(v7 + 2) = v11 | 0x20;
    }
    else
    {
      *a4 = 7;
    }
  }
  return v7;
}
