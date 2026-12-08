//
// Group: Horizontal_Sweep_Span
// Total functions: 1
//

//----- (0000000000AA4534) ----------------------------------------------------
void __fastcall _Horizontal_Sweep_Span(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  FT_F26Dot6 precision; // x8
  __int64 v7; // x10
  FT_F26Dot6 v8; // x8
  unsigned __int64 v9; // x8
  unsigned __int64 rows; // x9
  __int64 pitch; // x12
  unsigned __int8 *v12; // x8
  unsigned __int8 *v13; // x9

  precision = worker->precision;
  if ( x2 - x1 < precision )
  {
    v7 = -precision;
    v8 = (x1 + precision - 1) & v7;
    if ( v8 == (v7 & x2) )
    {
      v9 = v8 >> worker->precision_bits;
      if ( (v9 & 0x8000000000000000LL) == 0 )
      {
        rows = worker->target.rows;
        if ( v9 < rows )
        {
          pitch = worker->target.pitch;
          v12 = &worker->bTarget[(y >> 3) - v9 * pitch];
          v13 = &v12[pitch * (rows - 1)];
          if ( pitch > 0 )
            v12 = v13;
          *v12 |= 0x80u >> (y & 7);
        }
      }
    }
  }
}
