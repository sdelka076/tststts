//
// Group: u_charsToUChars_58
// Total functions: 1
//

//----- (0000000000962150) ----------------------------------------------------
unsigned __int64 __fastcall _u_charsToUChars_58(unsigned __int64 result, uint16x8_t *a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int8 *v5; // x8
  __int64 v6; // x8
  uint16x8_t *v7; // x11
  unsigned __int64 *v8; // x12
  __int64 v9; // x13
  uint8x8_t v10; // d0
  uint8x8_t v11; // d1
  unsigned __int16 v12; // t1

  v3 = (a3 - 1);
  if ( a3 >= 1 )
  {
    v4 = v3 + 1;
    if ( (v3 + 1) < 0x10 )
    {
      v5 = result;
      goto LABEL_10;
    }
    v6 = v3 + 1;
    if ( result + v6 > a2 && a2->n128_u64 + 2 * v6 > result )
    {
      v5 = result;
      do
      {
LABEL_10:
        v12 = *v5++;
        --a3;
        a2->n128_u16[0] = v12;
        a2 = (a2 + 2);
      }
      while ( a3 > 0 );
      return result;
    }
    v7 = a2 + 1;
    v5 = (result + (v4 & 0x1FFFFFFF0LL));
    a2 = (a2 + 2 * (v4 & 0x1FFFFFFF0LL));
    a3 -= v4 & 0xFFFFFFF0;
    v8 = (result + 8);
    v9 = v4 & 0x1FFFFFFF0LL;
    do
    {
      v10.n64_u64[0] = *(v8 - 1);
      v11.n64_u64[0] = *v8;
      v9 -= 16;
      v8 += 2;
      v7[-1] = vmovl_u8(v10);
      *v7 = vmovl_u8(v11);
      v7 += 2;
    }
    while ( v9 );
    if ( v4 != (v4 & 0x1FFFFFFF0LL) )
      goto LABEL_10;
  }
  return result;
}
