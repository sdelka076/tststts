//
// Group: Line_To
// Total functions: 1
//

//----- (0000000000AA4770) ----------------------------------------------------
Bool __fastcall _Line_To(black_PWorker worker, Long x, Long y)
{
  TStates state; // w8
  Long v7; // x8
  __int64 v8; // x9
  __int64 v9; // x11
  TProfile *v10; // x10
  Long lastY; // x10
  PProfile cProfile; // x8
  TProfile *top; // x11
  __int64 v14; // x12
  Long precision_half; // x9
  Long v16; // x10
  UShort flags; // w12
  __int16 v18; // w13
  PLong p_X; // x12
  Long v20; // x2
  PProfile v21; // x8
  TProfile *v22; // x11
  __int64 v23; // x12
  Long v24; // x9
  Long v25; // x10
  UShort v26; // w12
  __int16 v27; // w13
  PLong v28; // x12
  Int precision; // w10
  signed __int64 v30; // x9
  TProfile *v31; // x11
  FT_Error v32; // w8
  Long v33; // x12
  __int64 v34; // x13
  PProfile v35; // x11
  __int16 v36; // w8
  PLong v37; // x13
  PProfile v38; // x14
  UShort dropOutControl; // w9
  PLong maxBuff; // x13
  PProfile fProfile; // x14
  __int16 v42; // w9
  PProfile v43; // x12
  UShort v44; // w8
  _BOOL4 fresh; // w22
  Bool v46; // w0

  state = worker->state;
  if ( state == TStates_::Descending_State )
  {
    lastY = worker->lastY;
    if ( lastY >= y )
    {
LABEL_67:
      fresh = worker->fresh;
      v46 = _Line_Up(worker, worker->lastX, -lastY, x, -y, -worker->maxY, -worker->minY);
      if ( fresh && !worker->fresh )
        worker->cProfile->start = -worker->cProfile->start;
      if ( !v46 )
        goto LABEL_71;
      return 1;
    }
    cProfile = worker->cProfile;
    top = worker->top;
    v14 = top - cProfile->offset;
    if ( v14 >= 0 )
    {
      precision_half = worker->precision_half;
      v16 = ((lastY + worker->precision - 1) & -worker->precision) - lastY;
      if ( v14 )
      {
        cProfile->height = v14 >> 3;
        if ( v16 >= precision_half )
        {
          flags = cProfile->flags;
          if ( (flags & 8) != 0 )
            v18 = 16;
          else
            v18 = 32;
          cProfile->flags = flags | v18;
        }
        p_X = &top[1].X;
        worker->cProfile = top;
        worker->top = &top[1].X;
        top->height = 0;
        top->offset = &top[1].X;
        cProfile->next = top;
        ++worker->num_Profs;
        cProfile = top++;
      }
      else
      {
        p_X = worker->top;
      }
      maxBuff = worker->maxBuff;
      if ( p_X < maxBuff )
      {
        fProfile = worker->fProfile;
        worker->joint = 0;
        if ( !fProfile )
        {
          p_X = &top[1].X;
          cProfile = top;
          worker->cProfile = top;
          worker->fProfile = top;
          worker->top = &top[1].X;
        }
        if ( p_X < maxBuff )
        {
          cProfile->height = 0;
          cProfile->start = 0;
          cProfile->link = 0;
          cProfile->offset = p_X;
          cProfile->next = 0;
          if ( v16 < precision_half )
            v42 = 8;
          else
            v42 = 40;
          cProfile->flags = v42 | worker->dropOutControl;
          if ( !worker->gProfile )
            worker->gProfile = cProfile;
          goto LABEL_56;
        }
      }
      goto LABEL_72;
    }
    goto LABEL_28;
  }
  if ( state == TStates_::Ascending_State )
  {
    v20 = worker->lastY;
    if ( v20 <= y )
      goto LABEL_57;
    v21 = worker->cProfile;
    v22 = worker->top;
    v23 = v22 - v21->offset;
    if ( v23 >= 0 )
    {
      v24 = worker->precision_half;
      v25 = v20 & (worker->precision - 1);
      if ( v23 )
      {
        v21->height = v23 >> 3;
        if ( v25 >= v24 )
        {
          v26 = v21->flags;
          if ( (v26 & 8) != 0 )
            v27 = 16;
          else
            v27 = 32;
          v21->flags = v26 | v27;
        }
        v28 = &v22[1].X;
        worker->cProfile = v22;
        worker->top = &v22[1].X;
        v22->height = 0;
        v22->offset = &v22[1].X;
        v21->next = v22;
        ++worker->num_Profs;
        v21 = v22++;
      }
      else
      {
        v28 = worker->top;
      }
      v37 = worker->maxBuff;
      if ( v28 >= v37 )
        goto LABEL_72;
      v38 = worker->fProfile;
      worker->joint = 0;
      if ( !v38 )
      {
        v28 = &v22[1].X;
        v21 = v22;
        worker->cProfile = v22;
        worker->fProfile = v22;
        worker->top = &v22[1].X;
      }
      if ( v28 >= v37 )
        goto LABEL_72;
      v21->height = 0;
      v21->start = 0;
      v21->link = 0;
      v21->offset = v28;
      v21->next = 0;
      if ( v25 < v24 )
        dropOutControl = worker->dropOutControl;
      else
        dropOutControl = worker->dropOutControl | 0x10;
      v21->flags = dropOutControl;
      if ( !worker->gProfile )
        worker->gProfile = v21;
LABEL_66:
      lastY = worker->lastY;
      worker->state = TStates_::Descending_State;
      worker->fresh = 1;
      worker->joint = 0;
      goto LABEL_67;
    }
LABEL_28:
    v32 = 99;
LABEL_73:
    worker->error = v32;
    return 1;
  }
  if ( state )
    goto LABEL_71;
  v7 = worker->lastY;
  if ( v7 >= y )
  {
    if ( v7 > y )
    {
      precision = worker->precision;
      v30 = worker->precision_half;
      v31 = worker->top;
      if ( !worker->fProfile )
      {
        worker->cProfile = v31;
        worker->fProfile = v31++;
        worker->top = &v31->X;
      }
      if ( v31 >= worker->maxBuff )
        goto LABEL_72;
      v43 = worker->cProfile;
      v43->height = 0;
      v43->start = 0;
      v43->link = 0;
      v43->offset = &v31->X;
      v43->next = 0;
      if ( (v7 & (precision - 1)) >= v30 )
        v44 = worker->dropOutControl | 0x10;
      else
        v44 = worker->dropOutControl;
      v43->flags = v44;
      if ( !worker->gProfile )
        worker->gProfile = v43;
      goto LABEL_66;
    }
LABEL_71:
    worker->lastX = x;
    worker->lastY = y;
    return 0;
  }
  v9 = worker->precision;
  v8 = worker->precision_half;
  v10 = worker->top;
  if ( !worker->fProfile )
  {
    worker->cProfile = v10;
    worker->fProfile = v10++;
    worker->top = &v10->X;
  }
  if ( v10 >= worker->maxBuff )
  {
LABEL_72:
    v32 = 98;
    goto LABEL_73;
  }
  v33 = v7 + v9;
  v34 = -v9;
  v35 = worker->cProfile;
  v35->height = 0;
  v35->start = 0;
  v35->link = 0;
  v35->offset = &v10->X;
  v35->next = 0;
  if ( ((v33 - 1) & v34) - v7 >= v8 )
    v36 = 40;
  else
    v36 = 8;
  v35->flags = v36 | worker->dropOutControl;
  if ( !worker->gProfile )
    worker->gProfile = v35;
LABEL_56:
  v20 = worker->lastY;
  worker->state = TStates_::Ascending_State;
  worker->fresh = 1;
  worker->joint = 0;
LABEL_57:
  if ( !_Line_Up(worker, worker->lastX, v20, x, y, worker->minY, worker->maxY) )
    goto LABEL_71;
  return 1;
}
