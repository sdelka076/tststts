//
// Group: gray_hline
// Total functions: 1
//

//----- (0000000000AB0444) ----------------------------------------------------
void __fastcall _gray_hline(gray_PWorker worker, TCoord x, TCoord y, TArea area, TCoord acount)
{
  TArea v6; // w10
  int v7; // w1
  FT_SpanFunc render_span; // x10
  unsigned int v9; // w10
  unsigned __int8 *v10; // x0
  _WORD v11[2]; // [xsp+0h] [xbp-20h] BYREF
  char v12; // [xsp+4h] [xbp-1Ch]
  __int64 v13; // [xsp+8h] [xbp-18h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = area >> 9;
  if ( area < 0 )
    v6 = -v6;
  if ( (worker->outline.flags & 2) != 0 )
  {
    v9 = v6 & 0x1FF;
    if ( v9 < 0x101 )
    {
      if ( v9 == 256 )
        v7 = 255;
      else
        v7 = v9;
      render_span = worker->render_span;
      if ( render_span )
        goto LABEL_8;
    }
    else
    {
      v7 = 512 - v9;
      render_span = worker->render_span;
      if ( render_span )
      {
LABEL_8:
        v11[0] = x;
        v11[1] = acount;
        v12 = v7;
        render_span(y, 1, v11, worker->render_span_data);
        return;
      }
    }
  }
  else
  {
    if ( v6 >= 255 )
      v7 = 255;
    else
      v7 = v6;
    render_span = worker->render_span;
    if ( render_span )
      goto LABEL_8;
  }
  v10 = &worker->target.origin[x - worker->target.pitch * y];
  switch ( acount )
  {
    case 0:
      return;
    case 1:
      goto LABEL_23;
    case 2:
      goto LABEL_22;
    case 3:
      goto LABEL_21;
    case 4:
      goto LABEL_20;
    case 5:
      goto LABEL_19;
    case 6:
      goto LABEL_18;
    case 7:
      *v10++ = v7;
LABEL_18:
      *v10++ = v7;
LABEL_19:
      *v10++ = v7;
LABEL_20:
      *v10++ = v7;
LABEL_21:
      *v10++ = v7;
LABEL_22:
      *v10++ = v7;
LABEL_23:
      *v10 = v7;
      break;
    default:
      __memset(v10, v7, acount);
      break;
  }
}
