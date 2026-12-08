//
// Group: Read_CVT_Stretched
// Total functions: 1
//

//----- (0000000000AB67F8) ----------------------------------------------------
FT_F26Dot6 __fastcall _Read_CVT_Stretched(TT_ExecContext exc, FT_ULong idx)
{
  FT_Long ratio; // x1
  FT_Long v4; // x20
  int y; // w8
  int x; // w9
  int x_ratio; // w10
  int y_ratio; // w12
  int v10; // w13
  unsigned int v11; // w14
  int v12; // w10
  unsigned int v13; // w9
  int v14; // w14
  bool v15; // cf
  int v16; // w10
  unsigned int v17; // w9
  int v18; // w9
  FT_Fixed v19; // x0
  unsigned int v20; // w9
  int v21; // w14
  unsigned int v22; // w10
  int v23; // w9
  unsigned int v24; // w8
  int v25; // w11
  unsigned int v26; // w10
  int v27; // w8
  unsigned int v28; // w9
  int v29; // w8

  ratio = exc->tt_metrics.ratio;
  v4 = exc->cvt[idx];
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
        v10 = x_ratio ^ x;
        if ( x_ratio < 0 )
          x_ratio = -x_ratio;
        if ( x < 0 )
          x = -x;
        v11 = HIWORD(x_ratio);
        v12 = x_ratio * x;
        v13 = v11 * x;
        v14 = (v13 << 16) | 0x2000;
        v15 = __CFADD__(v14, v12);
        v16 = v14 + v12;
        v17 = HIWORD(v13);
        if ( v15 )
          ++v17;
        v18 = __PAIR64__(v17, v16) >> 14;
        if ( v10 < 0 )
          v18 = -v18;
        v19 = v18;
        if ( y_ratio >= 0 )
          v20 = y_ratio;
        else
          v20 = -y_ratio;
        v21 = y_ratio ^ y;
        if ( y < 0 )
          y = -y;
        v22 = HIWORD(v20);
        v23 = v20 * y;
        v24 = v22 * y;
        v25 = (v24 << 16) | 0x2000;
        v26 = HIWORD(v24);
        v27 = v25 + v23;
        if ( __CFADD__(v25, v23) )
          v28 = v26 + 1;
        else
          v28 = v26;
        v29 = __PAIR64__(v28, v27) >> 14;
        if ( v21 < 0 )
          v29 = -v29;
        ratio = __FT_Hypot(v19, v29);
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
  return __FT_MulFix(v4, ratio);
}
