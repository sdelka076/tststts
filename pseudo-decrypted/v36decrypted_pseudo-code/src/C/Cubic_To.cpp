//
// Group: Cubic_To
// Total functions: 1
//

//----- (0000000000AA4EC4) ----------------------------------------------------
Bool __fastcall _Cubic_To(black_PWorker worker, Long cx1, Long cy1, Long cx2, Long cy2, Long x, Long y)
{
  TPoint v7; // q0
  TPoint *arcs; // x22
  Long v9; // x20
  TPoint *v11; // x9
  Long v12; // x8
  Long v13; // x27
  Long v14; // x10
  Long v15; // x11
  Long v16; // x12
  Long v17; // x14
  Long v18; // x15
  Long v19; // x13
  TPoint *v20; // x9
  Long v21; // t1
  Long v22; // x11
  Long v23; // x13
  __int64 v24; // x10
  __int64 v25; // x11
  Long v26; // x14
  Long v27; // x15
  __int64 v28; // x10
  __int64 v29; // x8
  Long v30; // x11
  __int64 v31; // x13
  __int64 v32; // x14
  __int64 v33; // x12
  __int64 v34; // x11
  __int64 v35; // x10
  __int64 v36; // x13
  __int64 v37; // x11
  TStates state; // w12
  TStates v39; // w9
  __int64 precision; // x10
  Long v41; // x10
  Long precision_half; // x11
  PProfile v43; // x13
  TProfile *v44; // x12
  __int64 v45; // x14
  UShort flags; // w14
  __int16 v47; // w15
  __int64 *v48; // x14
  __int64 *p_X; // x13
  TProfile *top; // x12
  PProfile cProfile; // x12
  UShort dropOutControl; // w13
  UShort v53; // w10
  Long minY; // x3
  Long maxY; // x4
  TPoint *arc; // x28
  Long v57; // x9
  Long v58; // x10
  Long v59; // x8
  _BOOL4 fresh; // w25
  Bool v61; // w0
  FT_Error v63; // w8

  v7 = *&worker->lastX;
  arcs = worker->arcs;
  v9 = x;
  v11 = worker->arcs;
  worker->arcs[2].x = cx1;
  worker->arcs[2].y = cy1;
  worker->arcs[1].x = cx2;
  worker->arcs[1].y = cy2;
  worker->arcs[0].x = x;
  worker->arcs[0].y = y;
  worker->arc = worker->arcs;
  worker->arcs[3] = v7;
  while ( 1 )
  {
    v12 = v11[3].y;
    v13 = v11->y;
    v14 = v11[2].y;
    v15 = v11[1].y;
    if ( v12 > v13 )
      v16 = v11[3].y;
    else
      v16 = v11->y;
    if ( v12 > v13 )
      v17 = v11->y;
    else
      v17 = v11[3].y;
    if ( v14 <= v15 )
      v18 = v11[2].y;
    else
      v18 = v11[1].y;
    if ( v14 <= v15 )
      v19 = v11[1].y;
    else
      v19 = v11[2].y;
    if ( v18 < v17 || v19 > v16 )
    {
      v21 = v11[3].x;
      v20 = v11 + 3;
      v22 = v15 + 1;
      v23 = v12 + v14;
      v24 = v22 + v14;
      v25 = (v22 + v13) >> 1;
      v26 = v20[-2].x;
      v27 = v20[-1].x;
      v28 = (v24 >> 1) + 1;
      v20[3].x = v21;
      v20[3].y = v12;
      v20[-2].y = v25;
      v29 = v28 + v25;
      v30 = v26 + 1;
      v31 = (v23 + 1) >> 1;
      v32 = (v26 + 1 + v9) >> 1;
      v33 = (v21 + v27 + 1) >> 1;
      v34 = ((v30 + v27) >> 1) + 1;
      v35 = v28 + v31;
      v20[2].x = v33;
      v20[2].y = v31;
      v36 = v34 + v32;
      v29 >>= 1;
      v35 >>= 1;
      v37 = (v34 + v33) >> 1;
      v20[-1].y = v29;
      v20[-1].x = v36 >> 1;
      v20[1].x = v37;
      v20[1].y = v35;
      v20[-2].x = v32;
      v20->x = (v37 + (v36 >> 1) + 1) >> 1;
      v20->y = (v35 + v29 + 1) >> 1;
      worker->arc = v20;
      goto LABEL_19;
    }
    if ( v12 == v13 )
    {
      worker->arc = v11 - 3;
      goto LABEL_19;
    }
    state = worker->state;
    v39 = v12 <= v13 ? TStates_::Ascending_State : TStates_::Descending_State;
    if ( state != v39 )
      break;
LABEL_52:
    minY = worker->minY;
    maxY = worker->maxY;
    if ( v12 > v13 )
    {
      arc = worker->arc;
      v57 = arc[1].y;
      v58 = arc[2].y;
      arc->y = -arc->y;
      v59 = arc[3].y;
      arc[1].y = -v57;
      arc[2].y = -v58;
      arc[3].y = -v59;
      fresh = worker->fresh;
      v61 = _Bezier_Up(worker, 3, _Split_Cubic, -maxY, -minY);
      if ( fresh && !worker->fresh )
        worker->cProfile->start = -worker->cProfile->start;
      arc->y = -arc->y;
      if ( v61 )
        return 1;
    }
    else if ( _Bezier_Up(worker, 3, _Split_Cubic, minY, maxY) )
    {
      return 1;
    }
LABEL_19:
    v11 = worker->arc;
    if ( v11 < arcs )
    {
      worker->lastX = v9;
      worker->lastY = v13;
      return 0;
    }
    v9 = v11->x;
  }
  precision = worker->precision;
  if ( v12 <= v13 )
  {
    v41 = ((v12 + precision - 1) & -precision) - v12;
    precision_half = worker->precision_half;
    if ( state )
      goto LABEL_27;
LABEL_36:
    if ( !worker->fProfile )
    {
LABEL_41:
      top = worker->top;
      p_X = &top[1].X;
      worker->cProfile = top;
      worker->fProfile = top;
      worker->top = &top[1].X;
LABEL_42:
      if ( p_X >= worker->maxBuff )
        goto LABEL_61;
      cProfile = worker->cProfile;
      cProfile->height = 0;
      cProfile->start = 0;
      cProfile->link = 0;
      cProfile->offset = p_X;
      cProfile->next = 0;
      dropOutControl = worker->dropOutControl;
      cProfile->flags = dropOutControl;
      if ( v12 > v13 )
      {
        if ( v41 >= precision_half )
        {
          v53 = dropOutControl | 0x10;
          goto LABEL_48;
        }
      }
      else
      {
        cProfile->flags = dropOutControl | 8;
        if ( v41 >= precision_half )
        {
          v53 = dropOutControl | 0x28;
LABEL_48:
          cProfile->flags = v53;
        }
      }
      if ( !worker->gProfile )
        worker->gProfile = cProfile;
      worker->state = v39;
      *&worker->fresh = 1;
      goto LABEL_52;
    }
LABEL_37:
    p_X = worker->top;
    goto LABEL_42;
  }
  v41 = v12 & (precision - 1);
  precision_half = worker->precision_half;
  if ( state == TStates_::Unknown_State )
    goto LABEL_36;
LABEL_27:
  v43 = worker->cProfile;
  v44 = worker->top;
  v45 = v44 - v43->offset;
  if ( v45 >= 0 )
  {
    if ( v45 )
    {
      v43->height = v45 >> 3;
      if ( v41 >= precision_half )
      {
        flags = v43->flags;
        if ( (flags & 8) != 0 )
          v47 = 16;
        else
          v47 = 32;
        v43->flags = flags | v47;
      }
      v48 = &v44[1].X;
      worker->cProfile = v44;
      worker->top = &v44[1].X;
      v44->height = 0;
      v44->offset = &v44[1].X;
      v43->next = v44;
      ++worker->num_Profs;
    }
    else
    {
      v48 = worker->top;
    }
    if ( v48 >= worker->maxBuff )
    {
LABEL_61:
      v63 = 98;
      goto LABEL_63;
    }
    worker->joint = 0;
    if ( !worker->fProfile )
      goto LABEL_41;
    goto LABEL_37;
  }
  v63 = 99;
LABEL_63:
  worker->error = v63;
  return 1;
}
