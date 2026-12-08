//
// Group: u_memset_58
// Total functions: 1
//

//----- (0000000000259648) ----------------------------------------------------
int16x8_t *__fastcall _u_memset_58(int16x8_t *result, unsigned __int16 a2, int a3)
{
  unsigned __int64 v3; // x8
  __int64 v4; // x9
  unsigned __int64 v5; // x10
  int16x8_t *v6; // x9
  int16x8_t v7; // q0
  int16x8_t *v8; // x12
  unsigned __int64 v9; // x13

  if ( a3 >= 1 )
  {
    v3 = result->n128_u64 + 2 * a3;
    v4 = result->n128_i64 + 2;
    if ( v3 > result->n128_u64 + 2 )
      v4 = result + 2 * a3;
    v5 = ((v4 + ~result) >> 1) + 1;
    v6 = result;
    if ( v5 < 0x10 )
      goto LABEL_11;
    v7 = vdupq_n_s16(a2);
    v6 = (result + 2 * (v5 & 0xFFFFFFFFFFFFFFF0LL));
    v8 = result + 1;
    v9 = v5 & 0xFFFFFFFFFFFFFFF0LL;
    do
    {
      v8[-1] = v7;
      *v8 = v7;
      v9 -= 16LL;
      v8 += 2;
    }
    while ( v9 );
    if ( v5 != (v5 & 0xFFFFFFFFFFFFFFF0LL) )
    {
LABEL_11:
      do
      {
        v6->n128_u16[0] = a2;
        v6 = (v6 + 2);
      }
      while ( v6 < v3 );
    }
  }
  return result;
}
