//
// Group: LzmaDec_Allocate
// Total functions: 1
//

//----- (0000000000642E2C) ----------------------------------------------------
__int64 __fastcall _LzmaDec_Allocate(__int64 a1, unsigned __int8 *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // w23
  unsigned int v5; // w22
  unsigned int v7; // w24
  unsigned int v8; // w25
  unsigned int v11; // w21
  __int64 v12; // x0
  __int64 v13; // x0

  if ( a3 < 5 )
    return 4;
  v4 = *a2;
  v5 = *(a2 + 1) <= 0x1000u ? 4096 : *(a2 + 1);
  if ( v4 > 0xE0 )
    return 4;
  v7 = *a2 % 9u;
  v8 = v4 / 9 % 5;
  v11 = (768 << (v8 + v7)) + 1846;
  if ( *(a1 + 16) && v11 == *(a1 + 104)
    || ((*(a4 + 8))(a4), *(a1 + 16) = 0, v12 = (*a4)(a4, 2LL * v11), *(a1 + 16) = v12, *(a1 + 104) = v11, v12) )
  {
    if ( *(a1 + 24) && *(a1 + 56) == v5
      || ((*(a4 + 8))(a4), *(a1 + 24) = 0, v13 = (*a4)(a4, v5), (*(a1 + 24) = v13) != 0) )
    {
      *(a1 + 56) = v5;
      *a1 = v7;
      *(a1 + 4) = v8;
      *(a1 + 8) = v4 / 0x2D;
      *(a1 + 12) = v5;
      return 0;
    }
    (*(a4 + 8))(a4, *(a1 + 16));
    *(a1 + 16) = 0;
  }
  return 2;
}
