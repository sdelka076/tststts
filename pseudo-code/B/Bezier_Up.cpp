//
// Group: Bezier_Up
// Total functions: 1
//

//----- (0000000000AA54EC) ----------------------------------------------------
Bool __fastcall _Bezier_Up(black_PWorker worker, Int degree, TSplitter splitter, Long miny, Long maxy)
{
  TPoint *arc; // x22
  __int64 *top; // x23
  __int64 v8; // x24
  Long y; // x8
  Long v10; // x11
  Long v11; // x21
  __int64 precision; // x9
  Long v14; // x11
  Long v15; // x25
  __int64 v16; // x8
  TPoint *v17; // x0
  Long v18; // x9
  TPoint *v19; // x28
  Long v20; // x8
  __int64 v21; // x9
  __int64 x; // x11
  bool v24; // zf

  arc = worker->arc;
  top = worker->top;
  v8 = degree;
  y = arc[degree].y;
  if ( y > maxy || (v10 = arc->y, v11 = miny, v10 < miny) )
  {
Fin:
    worker->top = top;
    worker->arc = &arc[-v8];
    return 0;
  }
  precision = worker->precision;
  v14 = v10 & -precision;
  if ( v14 <= maxy )
    v15 = v14;
  else
    v15 = maxy;
  if ( y >= miny )
  {
    v24 = (y & (precision - 1)) == 0;
    v16 = (y + precision - 1) & -precision;
    if ( v24 )
    {
      if ( worker->joint )
      {
        --top;
        worker->joint = 0;
      }
      v11 = v16 + precision;
      *top++ = arc[degree].x;
      if ( !worker->fresh )
        goto LABEL_9;
    }
    else
    {
      v11 = v16;
      if ( !worker->fresh )
        goto LABEL_9;
    }
    goto LABEL_8;
  }
  v16 = miny;
  if ( worker->fresh )
  {
LABEL_8:
    worker->cProfile->start = v16 >> worker->precision_bits;
    worker->fresh = 0;
  }
LABEL_9:
  if ( v15 < v11 )
    goto Fin;
  if ( &top[((v15 - v11) >> worker->precision_bits) + 1] < worker->maxBuff )
  {
    v17 = arc;
    while ( 1 )
    {
      worker->joint = 0;
      v18 = v17->y;
      if ( v18 <= v11 )
      {
        if ( v18 == v11 )
        {
          worker->joint = 1;
          *top++ = v17->x;
          v11 += worker->precision;
        }
        v17 -= v8;
        if ( v11 > v15 )
        {
LABEL_22:
          arc = worker->arc;
          goto Fin;
        }
      }
      else
      {
        v19 = &v17[v8];
        v20 = v19->y;
        v21 = v18 - v20;
        if ( v21 >= worker->precision_step )
        {
          (splitter)();
          v17 = v19;
          if ( v11 > v15 )
            goto LABEL_22;
        }
        else
        {
          x = v17->x;
          v17 -= v8;
          *top++ = (x - v19->x) * (v11 - v20) / v21 + v19->x;
          v11 += worker->precision;
          if ( v11 > v15 )
            goto LABEL_22;
        }
      }
      if ( v17 < arc )
        goto LABEL_22;
    }
  }
  worker->top = top;
  worker->error = 98;
  return 1;
}
