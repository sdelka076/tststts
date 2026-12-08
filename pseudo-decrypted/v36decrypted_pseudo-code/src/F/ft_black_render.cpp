//
// Group: ft_black_render
// Total functions: 1
//

//----- (0000000000AA2D38) ----------------------------------------------------
int __fastcall _ft_black_render(FT_Raster raster, const FT_Raster_Params *params)
{
  __int16 *source; // x8
  int v3; // w11
  __int64 v4; // x9
  __int64 v5; // x12
  _QWORD *v6; // x10
  int result; // w0
  const FT_Bitmap *target; // x9
  _QWORD *v9; // x12
  __int128 v10; // q0
  __int128 v11; // q1
  __int64 v12; // x8
  __int128 v13; // q0
  __int128 v14; // q1
  void *palette; // x16
  Int v16; // w11
  Byte v17; // w9
  Int v18; // w12
  Int v19; // w10
  __int128 v20; // q0
  __int128 v21; // q0
  __int64 v22; // [xsp+0h] [xbp-47C0h] BYREF
  black_TWorker worker[1]; // [xsp+4000h] [xbp-7C0h] BYREF
  __int64 v24; // [xsp+4798h] [xbp-28h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !raster )
    return 96;
  source = params->source;
  if ( !source )
    return 20;
  v3 = source[1];
  if ( !source[1] )
    return 0;
  v4 = *source;
  if ( v4 < 1 )
    return 0;
  v5 = *(source + 3);
  if ( !v5 )
    return 20;
  v6 = *(source + 1);
  if ( !v6 || *(v5 + 2 * v4 - 2) + 1 != v3 )
    return 20;
  if ( (params->flags & 3) != 0 )
    return 19;
  target = params->target;
  if ( !params->target )
    return 20;
  if ( !target->width || !target->rows )
    return 0;
  if ( !target->buffer )
    return 20;
  if ( v3 >= 1 )
  {
    v9 = &v6[2 * source[1]];
    while ( (*v6 + 0x1000000LL) <= 0x2000000 && (v6[1] + 0x1000000LL) <= 0x2000000 )
    {
      v6 += 2;
      if ( v6 >= v9 )
        goto LABEL_20;
    }
    return 20;
  }
LABEL_20:
  v10 = *source;
  v11 = *(source + 1);
  v12 = *(source + 4);
  *&worker[0].outline.tags = v11;
  *&worker[0].outline.flags = v12;
  *&worker[0].outline.n_contours = v10;
  v13 = *&target->rows;
  v14 = *&target->buffer;
  palette = target->palette;
  worker[0].buff = &v22;
  if ( (v12 & 0x100) != 0 )
    v16 = 12;
  else
    v16 = 6;
  v17 = 2;
  if ( (v12 & 0x100) != 0 )
    v18 = 256;
  else
    v18 = 32;
  if ( (v12 & 0x100) != 0 )
    v19 = 30;
  else
    v19 = 2;
  worker[0].sizeBuff = worker;
  worker[0].target.palette = palette;
  *&worker[0].target.buffer = v14;
  *&worker[0].target.rows = v13;
  worker[0].precision_step = v18;
  worker[0].precision_jitter = v19;
  worker[0].precision_bits = v16;
  worker[0].precision = 1 << v16;
  worker[0].precision_half = (1 << v16) >> 1;
  worker[0].precision_shift = v16 - 6;
  worker[0].scale_shift = v16 - 6;
  if ( (v12 & 8) != 0 )
    goto LABEL_32;
  worker[0].dropOutControl = (v12 >> 2) & 4;
  if ( (v12 & 0x20) == 0 )
  {
    v17 = (v12 >> 2) & 4 | 1;
LABEL_32:
    worker[0].dropOutControl = v17;
  }
  worker[0].second_pass = (v12 & 0x200) == 0;
  *&v20 = _Vertical_Sweep_Span;
  worker[0].Proc_Sweep_Init = _Vertical_Sweep_Init;
  *(&v20 + 1) = _Vertical_Sweep_Drop;
  worker[0].Proc_Sweep_Step = _Vertical_Sweep_Step;
  *&worker[0].Proc_Sweep_Span = v20;
  worker[0].band_top = 0;
  worker[0].band_stack[0].y_min = 0;
  worker[0].band_stack[0].y_max = LOWORD(worker[0].target.rows) - 1;
  worker[0].bWidth = worker[0].target.width;
  worker[0].bTarget = worker[0].target.buffer;
  result = _Render_Single_Pass(worker, 0);
  if ( !result )
  {
    if ( !worker[0].second_pass )
      return 0;
    if ( worker[0].dropOutControl == 2 )
      return 0;
    *&v21 = _Horizontal_Sweep_Span;
    *(&v21 + 1) = _Horizontal_Sweep_Drop;
    worker[0].Proc_Sweep_Init = _Horizontal_Sweep_Init;
    *&worker[0].Proc_Sweep_Span = v21;
    worker[0].Proc_Sweep_Step = _Horizontal_Sweep_Step;
    worker[0].band_top = 0;
    worker[0].band_stack[0].y_min = 0;
    worker[0].band_stack[0].y_max = LOWORD(worker[0].target.width) - 1;
    result = _Render_Single_Pass(worker, 1);
    if ( !result )
      return 0;
  }
  return result;
}
