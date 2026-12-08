//
// Group: resample_row_generic
// Total functions: 1
//

//----- (00000000008B1608) ----------------------------------------------------
int8x16_t *__fastcall resample_row_generic(int8x16_t *result, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // x8
  int8x16_t *v6; // x13
  int8x16_t *v7; // x14
  const char *v8; // x15
  __int64 v9; // x17
  __int64 v10; // x16
  char *v11; // x17
  int8x16_t v12; // q0
  int8x16_t *v13; // x16
  __int64 v14; // x17

  if ( a4 >= 1 && a5 >= 1 )
  {
    v5 = 0;
    v6 = result + 1;
    v7 = result;
    do
    {
      v8 = (a2 + v5);
      if ( a5 >= 0x20 && (result->n128_u64 + v5 * a5 >= v5 + a2 + 1 || v8 >= result + v5 * a5 + a5) )
      {
        v12 = vld1q_dup_s8(v8);
        v13 = v6;
        v14 = a5 & 0xFFFFFFE0;
        do
        {
          v13[-1] = v12;
          *v13 = v12;
          v14 -= 32;
          v13 += 2;
        }
        while ( v14 );
        v9 = a5 & 0xFFFFFFE0;
        if ( v9 == a5 )
          goto LABEL_4;
      }
      else
      {
        v9 = 0;
      }
      v10 = a5 - v9;
      v11 = v7 + v9;
      do
      {
        --v10;
        *v11++ = *v8;
      }
      while ( v10 );
LABEL_4:
      ++v5;
      v6 = (v6 + a5);
      v7 = (v7 + a5);
    }
    while ( v5 != a4 );
  }
  return result;
}
