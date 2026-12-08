//
// Group: Write_CVT_Stretched
// Total functions: 1
//

//----- (0000000000AB68F0) ----------------------------------------------------
void __fastcall _Write_CVT_Stretched(TT_ExecContext exc, FT_ULong idx, FT_F26Dot6 value)
{
  FT_Long ratio; // x8
  int y; // w8
  int x; // w9
  int x_ratio; // w10
  int y_ratio; // w12
  int v11; // w13
  unsigned int v12; // w14
  int v13; // w10
  unsigned int v14; // w9
  int v15; // w14
  bool v16; // cf
  int v17; // w10
  unsigned int v18; // w9
  int v19; // w9
  FT_Fixed v20; // x0
  unsigned int v21; // w9
  int v22; // w14
  unsigned int v23; // w10
  int v24; // w9
  unsigned int v25; // w8
  int v26; // w11
  unsigned int v27; // w10
  int v28; // w8
  unsigned int v29; // w9
  int v30; // w8

  ratio = exc->tt_metrics.ratio;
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
        v11 = x_ratio ^ x;
        if ( x_ratio < 0 )
          x_ratio = -x_ratio;
        if ( x < 0 )
          x = -x;
        v12 = HIWORD(x_ratio);
        v13 = x_ratio * x;
        v14 = v12 * x;
        v15 = (v14 << 16) | 0x2000;
        v16 = __CFADD__(v15, v13);
        v17 = v15 + v13;
        v18 = HIWORD(v14);
        if ( v16 )
          ++v18;
        v19 = __PAIR64__(v18, v17) >> 14;
        if ( v11 < 0 )
          v19 = -v19;
        v20 = v19;
        if ( y_ratio >= 0 )
          v21 = y_ratio;
        else
          v21 = -y_ratio;
        v22 = y_ratio ^ y;
        if ( y < 0 )
          y = -y;
        v23 = HIWORD(v21);
        v24 = v21 * y;
        v25 = v23 * y;
        v26 = (v25 << 16) | 0x2000;
        v27 = HIWORD(v25);
        v28 = v26 + v24;
        if ( __CFADD__(v26, v24) )
          v29 = v27 + 1;
        else
          v29 = v27;
        v30 = __PAIR64__(v29, v28) >> 14;
        if ( v22 < 0 )
          v30 = -v30;
        ratio = __FT_Hypot(v20, v30);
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
  exc->cvt[idx] = __FT_DivFix(value, ratio);
}
