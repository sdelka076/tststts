//
// Group: lzhamvectorlzhamadaptive_bit_model
// Total functions: 1
//

//----- (00000000009BE760) ----------------------------------------------------
long double __fastcall lzham::vector<lzham::adaptive_bit_model>::object_mover(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  __int64 v3; // x8
  unsigned __int64 v4; // x11
  _WORD *v5; // x9
  __int16 *v6; // x10
  __int16 *v7; // x8
  __int16 v8; // t1
  unsigned __int64 v9; // x10
  long double *v10; // x13
  long double *v11; // x14
  unsigned __int64 v12; // x15
  long double result; // q0
  long double v14; // q1

  v3 = 2LL * a3;
  if ( v3 )
  {
    v4 = ((v3 - 2) >> 1) + 1;
    if ( v4 < 0x10 || a2 + v3 > a1 && a1 + v3 > a2 )
    {
      v5 = a1;
      v6 = a2;
LABEL_6:
      v7 = (a2 + v3);
      do
      {
        v8 = *v6++;
        *v5++ = v8;
      }
      while ( v7 != v6 );
      return result;
    }
    v9 = 2 * (v4 & 0xFFFFFFFFFFFFFFF0LL);
    v10 = (a2 + 16);
    v5 = (a1 + v9);
    v6 = (a2 + v9);
    v11 = (a1 + 16);
    v12 = v4 & 0xFFFFFFFFFFFFFFF0LL;
    do
    {
      result = *(v10 - 1);
      v14 = *v10;
      v12 -= 16LL;
      v10 += 2;
      *(v11 - 1) = result;
      *v11 = v14;
      v11 += 2;
    }
    while ( v12 );
    if ( v4 != (v4 & 0xFFFFFFFFFFFFFFF0LL) )
      goto LABEL_6;
  }
  return result;
}
