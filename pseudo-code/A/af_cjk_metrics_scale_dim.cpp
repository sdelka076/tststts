//
// Group: af_cjk_metrics_scale_dim
// Total functions: 1
//

//----- (0000000000AE5508) ----------------------------------------------------
void __fastcall _af_cjk_metrics_scale_dim(AF_CJKMetrics metrics, AF_Scaler scaler, AF_Dimension dim)
{
  __int64 v3; // x11
  __int64 v4; // x8
  char *v5; // x9
  FT_Long v6; // x19
  __int64 v7; // x20
  char *v8; // x9
  int v9; // w10
  unsigned int *v10; // x22
  unsigned __int64 v11; // x21
  FT_UInt *p_flags; // x23
  FT_Long v13; // x0
  FT_Long v14; // x8
  FT_Long v15; // x0
  FT_UInt v16; // w9
  __int64 v17; // x10
  __int64 v18; // x11
  FT_Long v19; // x0
  FT_Long v20; // x0
  __int64 v21; // x8
  __int64 v22; // x24
  FT_Long v23; // x0
  FT_Long v24; // x0
  FT_UInt v25; // w10
  unsigned __int64 v26; // x8

  v3 = 8;
  v4 = 32;
  if ( dim )
    v3 = 16;
  v5 = metrics + 8456 * dim;
  v6 = *(&scaler->face + v3);
  if ( dim == AF_Dimension_::AF_DIMENSION_HORZ )
    v4 = 24;
  v7 = *(&scaler->face + v4);
  if ( *(v5 + 1065) != v6 || metrics->axis[dim].org_delta != v7 )
  {
    *(v5 + 1065) = v6;
    v8 = metrics + 8456 * dim;
    v9 = *(v8 + 127);
    *(v8 + 1066) = v7;
    *(v8 + 10) = v6;
    *(v8 + 11) = v7;
    if ( v9 )
    {
      v10 = (v8 + 508);
      v11 = 0;
      p_flags = &metrics->axis[dim].blues[0].flags;
      do
      {
        v13 = __FT_MulFix(*(p_flags - 6), v6);
        v14 = *(p_flags - 3);
        *(p_flags - 5) = v13 + v7;
        *(p_flags - 4) = v13 + v7;
        v15 = __FT_MulFix(v14, v6);
        v16 = *p_flags;
        v17 = *(p_flags - 6);
        v18 = *(p_flags - 3);
        *(p_flags - 2) = v15 + v7;
        *(p_flags - 1) = v15 + v7;
        *p_flags = v16 & 0xFFFFFFFE;
        if ( (__FT_MulFix(v17 - v18, v6) + 48) <= 0x60 )
        {
          v19 = (*(p_flags - 5) + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
          *(p_flags - 4) = v19;
          v20 = __FT_DivFix(v19, v6);
          v21 = *(p_flags - 3);
          v22 = v20 - v21;
          if ( v20 - v21 >= 0 )
            v23 = v20 - v21;
          else
            v23 = v21 - v20;
          v24 = __FT_MulFix(v23, v6);
          v25 = *p_flags;
          v26 = (v24 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          if ( v24 < 32 )
            v26 = 0;
          if ( v22 < 0 )
            v26 = -v26;
          *(p_flags - 1) = *(p_flags - 4) - v26;
          *p_flags = v25 | 1;
        }
        ++v11;
        p_flags += 14;
      }
      while ( v11 < *v10 );
    }
  }
}
