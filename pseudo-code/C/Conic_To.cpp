//
// Group: Conic_To
// Total functions: 1
//

//----- (0000000000AA4B68) ----------------------------------------------------
Bool __fastcall _Conic_To(black_PWorker worker, Long cx, Long cy, Long x, Long y)
{
  TPoint v5; // q0
  TPoint *arcs; // x22
  Long v7; // x20
  TPoint *v9; // x9
  Long v10; // x8
  Long v11; // x27
  Long v12; // x10
  Long v13; // x12
  Long v14; // x11
  TPoint *v15; // x9
  Long v16; // t1
  Long v17; // x12
  __int64 v18; // x11
  __int64 v19; // x12
  __int64 v20; // x8
  __int64 v21; // x10
  TStates state; // w12
  TStates v23; // w9
  __int64 precision; // x10
  Long v25; // x10
  Long precision_half; // x11
  PProfile v27; // x13
  TProfile *v28; // x12
  __int64 v29; // x14
  UShort flags; // w14
  __int16 v31; // w15
  __int64 *v32; // x14
  __int64 *p_X; // x13
  TProfile *top; // x12
  PProfile cProfile; // x12
  UShort dropOutControl; // w13
  UShort v37; // w10
  Long minY; // x3
  Long maxY; // x4
  TPoint *arc; // x28
  Long v41; // x9
  Long v42; // x10
  _BOOL4 fresh; // w25
  Bool v44; // w0
  FT_Error v46; // w8

  v5 = *&worker->lastX;
  arcs = worker->arcs;
  v7 = x;
  v9 = worker->arcs;
  worker->arcs[1].x = cx;
  worker->arcs[1].y = cy;
  worker->arcs[0].x = x;
  worker->arcs[0].y = y;
  worker->arc = worker->arcs;
  worker->arcs[2] = v5;
  while ( 1 )
  {
    v10 = v9[2].y;
    v11 = v9->y;
    v12 = v9[1].y;
    if ( v10 <= v11 )
      v13 = v9[2].y;
    else
      v13 = v9->y;
    if ( v10 <= v11 )
      v14 = v9->y;
    else
      v14 = v9[2].y;
    if ( v12 < v13 || v12 > v14 )
    {
      v16 = v9[2].x;
      v15 = v9 + 2;
      v17 = v15[-1].x;
      v15[2].x = v16;
      v15[2].y = v10;
      v18 = (v17 + v16) / 2;
      v19 = (v17 + v7) / 2;
      v15[-1].x = v19;
      v20 = (v12 + v10) / 2;
      v21 = (v11 + v12) / 2;
      v15[1].x = v18;
      v15[1].y = v20;
      v15[-1].y = v21;
      v15->x = (v19 + v18) / 2;
      v15->y = (v21 + v20) / 2;
      worker->arc = v15;
      goto LABEL_13;
    }
    if ( v10 == v11 )
    {
      worker->arc = v9 - 2;
      goto LABEL_13;
    }
    state = worker->state;
    v23 = v10 < v11 ? TStates_::Ascending_State : TStates_::Descending_State;
    if ( state != v23 )
      break;
LABEL_46:
    minY = worker->minY;
    maxY = worker->maxY;
    if ( v10 >= v11 )
    {
      arc = worker->arc;
      v41 = -arc[1].y;
      v42 = -arc[2].y;
      arc->y = -arc->y;
      arc[1].y = v41;
      arc[2].y = v42;
      fresh = worker->fresh;
      v44 = _Bezier_Up(worker, 2, _Split_Conic, -maxY, -minY);
      if ( fresh && !worker->fresh )
        worker->cProfile->start = -worker->cProfile->start;
      arc->y = -arc->y;
      if ( v44 )
        return 1;
    }
    else if ( _Bezier_Up(worker, 2, _Split_Conic, minY, maxY) )
    {
      return 1;
    }
LABEL_13:
    v9 = worker->arc;
    if ( v9 < arcs )
    {
      worker->lastX = v7;
      worker->lastY = v11;
      return 0;
    }
    v7 = v9->x;
  }
  precision = worker->precision;
  if ( v10 < v11 )
  {
    v25 = ((v10 + precision - 1) & -precision) - v10;
    precision_half = worker->precision_half;
    if ( state )
      goto LABEL_21;
LABEL_30:
    if ( !worker->fProfile )
    {
LABEL_35:
      top = worker->top;
      p_X = &top[1].X;
      worker->cProfile = top;
      worker->fProfile = top;
      worker->top = &top[1].X;
LABEL_36:
      if ( p_X >= worker->maxBuff )
        goto LABEL_55;
      cProfile = worker->cProfile;
      cProfile->height = 0;
      cProfile->start = 0;
      cProfile->link = 0;
      cProfile->offset = p_X;
      cProfile->next = 0;
      dropOutControl = worker->dropOutControl;
      cProfile->flags = dropOutControl;
      if ( v10 >= v11 )
      {
        if ( v25 >= precision_half )
        {
          v37 = dropOutControl | 0x10;
          goto LABEL_42;
        }
      }
      else
      {
        cProfile->flags = dropOutControl | 8;
        if ( v25 >= precision_half )
        {
          v37 = dropOutControl | 0x28;
LABEL_42:
          cProfile->flags = v37;
        }
      }
      if ( !worker->gProfile )
        worker->gProfile = cProfile;
      worker->state = v23;
      *&worker->fresh = 1;
      goto LABEL_46;
    }
LABEL_31:
    p_X = worker->top;
    goto LABEL_36;
  }
  v25 = v10 & (precision - 1);
  precision_half = worker->precision_half;
  if ( state == TStates_::Unknown_State )
    goto LABEL_30;
LABEL_21:
  v27 = worker->cProfile;
  v28 = worker->top;
  v29 = v28 - v27->offset;
  if ( v29 >= 0 )
  {
    if ( v29 )
    {
      v27->height = v29 >> 3;
      if ( v25 >= precision_half )
      {
        flags = v27->flags;
        if ( (flags & 8) != 0 )
          v31 = 16;
        else
          v31 = 32;
        v27->flags = flags | v31;
      }
      v32 = &v28[1].X;
      worker->cProfile = v28;
      worker->top = &v28[1].X;
      v28->height = 0;
      v28->offset = &v28[1].X;
      v27->next = v28;
      ++worker->num_Profs;
    }
    else
    {
      v32 = worker->top;
    }
    if ( v32 >= worker->maxBuff )
    {
LABEL_55:
      v46 = 98;
      goto LABEL_57;
    }
    worker->joint = 0;
    if ( !worker->fProfile )
      goto LABEL_35;
    goto LABEL_31;
  }
  v46 = 99;
LABEL_57:
  worker->error = v46;
  return 1;
}
