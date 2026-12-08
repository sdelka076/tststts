//
// Group: Vertical_Sweep_Span
// Total functions: 1
//

//----- (0000000000AA32EC) ----------------------------------------------------
void __fastcall _Vertical_Sweep_Span(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  __int64 precision; // x9
  __int64 v7; // x11
  FT_F26Dot6 v8; // x8
  bool v9; // cc
  FT_F26Dot6 v10; // x9
  FT_F26Dot6 bWidth; // x10
  int v12; // w11
  unsigned int v13; // w9
  int v14; // w21
  int v15; // w12
  int v16; // w8
  int v17; // w22
  unsigned __int8 *v18; // x19
  size_t v19; // x20
  __int64 v20; // x9
  unsigned __int8 v21; // w8

  precision = worker->precision;
  v7 = -precision;
  v8 = ((x1 + precision - 1) & -precision) >> worker->precision_bits;
  if ( (left->flags & 7) == 2
    || (v9 = x2 - x1 - precision <= worker->precision_jitter,
        v10 = ((x1 + precision - 1) & -precision) >> worker->precision_bits,
        !v9) )
  {
    v10 = (v7 & x2) >> worker->precision_bits;
  }
  if ( (v10 & 0x8000000000000000LL) == 0 )
  {
    bWidth = worker->bWidth;
    if ( v8 < bWidth )
    {
      v12 = bWidth - 1;
      if ( v8 <= 0 )
        LODWORD(v8) = 0;
      if ( v10 < bWidth )
        v12 = v10;
      v13 = 0xFFu >> (v8 & 7);
      v14 = -128 >> (v12 & 7);
      v15 = (v8 >> 3);
      v16 = (v12 >> 3) - v15;
      v17 = v16 - 1;
      v18 = &worker->bTarget[worker->traceOfs + v15];
      if ( v16 < 1 )
      {
        v21 = *v18 | v14 & v13;
      }
      else
      {
        *v18++ |= v13;
        if ( v17 >= 1 )
        {
          v19 = (v16 - 2) + 1LL;
          __memset(v18, 255, v19);
          if ( v19 < 2 )
            goto LABEL_22;
          v18 += v19 & 0x1FFFFFFFELL;
          v17 -= v19 & 0xFFFFFFFE;
          v20 = v19 & 0x1FFFFFFFELL;
          do
            v20 -= 2;
          while ( v20 );
          if ( v19 != (v19 & 0x1FFFFFFFELL) )
          {
LABEL_22:
            do
            {
              --v17;
              ++v18;
            }
            while ( v17 > 0 );
          }
        }
        v21 = *v18 | v14;
      }
      *v18 = v21;
    }
  }
}
