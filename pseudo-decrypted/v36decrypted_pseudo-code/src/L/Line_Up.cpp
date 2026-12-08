//
// Group: Line_Up
// Total functions: 1
//

//----- (0000000000AA5270) ----------------------------------------------------
Bool __fastcall _Line_Up(black_PWorker worker, Long x1, Long y1, Long x2, Long y2, Long miny, Long maxy)
{
  FT_Long v7; // x20
  Bool result; // w0
  __int64 v12; // x23
  Long v13; // x21
  FT_Long v14; // x22
  FT_Long v15; // x0
  Int precision_bits; // w9
  int v17; // w8
  Long v18; // x25
  int v19; // w26
  __int64 v20; // x23
  PLong top; // x8
  _BOOL4 fresh; // w8
  int v23; // w25
  int v24; // w24
  FT_Long precision; // x0
  FT_Long v26; // x0
  FT_Long v27; // x23
  __int64 v28; // x8
  __int64 *v29; // x9
  FT_Long v30; // x0
  __int64 v31; // x11
  __int64 v32; // x11

  v7 = y2 - y1;
  result = 0;
  if ( y2 - y1 >= 1 && y2 >= miny )
  {
    v12 = maxy;
    if ( y1 <= maxy )
    {
      v13 = x1;
      v14 = x2 - x1;
      if ( miny <= y1 )
      {
        precision_bits = worker->precision_bits;
        v18 = y1 >> worker->precision_bits;
        v17 = (worker->precision - 1) & y1;
        if ( y2 <= maxy )
          goto LABEL_6;
      }
      else
      {
        v15 = __FT_MulDiv(x2 - x1, miny - y1, y2 - y1);
        precision_bits = worker->precision_bits;
        v17 = 0;
        v13 += v15;
        v18 = miny >> worker->precision_bits;
        if ( y2 <= v12 )
        {
LABEL_6:
          v12 = y2;
          v19 = (worker->precision - 1) & y2;
          goto LABEL_9;
        }
      }
      v19 = 0;
LABEL_9:
      v20 = v12 >> precision_bits;
      if ( v17 < 1 )
      {
        if ( worker->joint )
        {
          top = worker->top;
          worker->joint = 0;
          worker->top = top - 1;
        }
      }
      else
      {
        if ( v18 == v20 )
          return 0;
        v13 += __FT_MulDiv(v14, worker->precision - v17, v7);
        LODWORD(v18) = v18 + 1;
      }
      fresh = worker->fresh;
      worker->joint = v19 == 0;
      if ( fresh )
      {
        worker->cProfile->start = v18;
        worker->fresh = 0;
      }
      v23 = v20 - v18;
      v24 = v23 + 1;
      if ( &worker->top[v23 + 1] >= worker->maxBuff )
      {
        worker->error = 98;
        return 1;
      }
      precision = worker->precision;
      if ( v14 < 1 )
      {
        v27 = -v14;
        v30 = __FT_MulDiv_No_Round(precision, -v14, v7);
        v14 = worker->precision;
        v26 = -v30;
        v28 = -1;
        v29 = worker->top;
        if ( v23 < 0 )
        {
LABEL_25:
          worker->top = v29;
          return 0;
        }
      }
      else
      {
        v26 = __FT_MulDiv_No_Round(precision, v14, v7);
        v27 = worker->precision;
        v28 = 1;
        v29 = worker->top;
        if ( v23 < 0 )
          goto LABEL_25;
      }
      v31 = -v7;
      do
      {
        v32 = v31 + v14 * v27 % v7;
        --v24;
        *v29++ = v13;
        v13 += v26 + (v28 & ~(v32 >> 63));
        v31 = v32 - (v7 & ~(v32 >> 63));
      }
      while ( v24 > 0 );
      goto LABEL_25;
    }
  }
  return result;
}
