//
// Group: Current_Ppem_Stretched
// Total functions: 1
//

//----- (0000000000AB6708) ----------------------------------------------------
FT_Long __fastcall _Current_Ppem_Stretched(TT_ExecContext exc)
{
  FT_Long ratio; // x1
  FT_Long ppem; // x19
  int y; // w8
  int x; // w9
  int x_ratio; // w10
  int y_ratio; // w12
  int v8; // w13
  unsigned int v9; // w14
  int v10; // w10
  unsigned int v11; // w9
  int v12; // w14
  bool v13; // cf
  int v14; // w10
  unsigned int v15; // w9
  int v16; // w9
  FT_Fixed v17; // x0
  unsigned int v18; // w9
  int v19; // w14
  unsigned int v20; // w10
  int v21; // w9
  unsigned int v22; // w8
  int v23; // w11
  unsigned int v24; // w10
  int v25; // w8
  unsigned int v26; // w9
  int v27; // w8

  ratio = exc->tt_metrics.ratio;
  ppem = exc->tt_metrics.ppem;
  if ( !ratio )
  {
    y = exc->GS.projVector.y;
    if ( exc->GS.projVector.y )
    {
      x = exc->GS.projVector.x;
      if ( exc->GS.projVector.x )
      {
        x_ratio = exc->tt_metrics.x_ratio;
        y_ratio = exc->tt_metrics.y_ratio;
        v8 = x_ratio ^ x;
        if ( x_ratio < 0 )
          x_ratio = -x_ratio;
        if ( x < 0 )
          x = -x;
        v9 = HIWORD(x_ratio);
        v10 = x_ratio * x;
        v11 = v9 * x;
        v12 = (v11 << 16) | 0x2000;
        v13 = __CFADD__(v12, v10);
        v14 = v12 + v10;
        v15 = HIWORD(v11);
        if ( v13 )
          ++v15;
        v16 = __PAIR64__(v15, v14) >> 14;
        if ( v8 < 0 )
          v16 = -v16;
        v17 = v16;
        if ( y_ratio >= 0 )
          v18 = y_ratio;
        else
          v18 = -y_ratio;
        v19 = y_ratio ^ y;
        if ( y < 0 )
          y = -y;
        v20 = HIWORD(v18);
        v21 = v18 * y;
        v22 = v20 * y;
        v23 = (v22 << 16) | 0x2000;
        v24 = HIWORD(v22);
        v25 = v23 + v21;
        if ( __CFADD__(v23, v21) )
          v26 = v24 + 1;
        else
          v26 = v24;
        v27 = __PAIR64__(v26, v25) >> 14;
        if ( v19 < 0 )
          v27 = -v27;
        ratio = __FT_Hypot(v17, v27);
      }
      else
      {
        ratio = exc->tt_metrics.y_ratio;
      }
    }
    else
    {
      ratio = exc->tt_metrics.x_ratio;
    }
    exc->tt_metrics.ratio = ratio;
  }
  return __FT_MulFix(ppem, ratio);
}
