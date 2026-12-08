//
// Group: lzhamvectorunsignedchar
// Total functions: 1
//

//----- (00000000009B94F0) ----------------------------------------------------
__int64 __fastcall lzham::vector<unsigned char>::insert(__int64 a1, unsigned int a2, const void *a3, unsigned int a4)
{
  int v4; // w24
  unsigned int v9; // w23
  unsigned int v10; // w8

  if ( !a4 )
    return 1;
  v4 = *(a1 + 8);
  v9 = v4 + a4;
  if ( __CFADD__(v4, a4) )
  {
LABEL_7:
    *(a1 + 8) = v9;
    if ( v4 != a2 )
      __memmove((*a1 + a2 + a4), (*a1 + a2), v4 - a2);
    __memcpy((*a1 + a2), a3, a4);
    return 1;
  }
  v10 = *(a1 + 8);
  if ( *(a1 + 12) >= v9 )
  {
LABEL_6:
    __memset((*a1 + v10), 0, v9 - v10);
    goto LABEL_7;
  }
  if ( (lzham::elemental_vector::increase_capacity(
          a1,
          v9,
          1,
          1,
          0,
          &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1)
      & 1) != 0 )
  {
    v10 = *(a1 + 8);
    goto LABEL_6;
  }
  return 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
