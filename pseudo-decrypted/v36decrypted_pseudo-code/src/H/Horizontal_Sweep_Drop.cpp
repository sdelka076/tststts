//
// Group: Horizontal_Sweep_Drop
// Total functions: 1
//

//----- (0000000000AA45C0) ----------------------------------------------------
void __fastcall _Horizontal_Sweep_Drop(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  __int64 precision; // x15
  int v7; // w9
  FT_F26Dot6 v8; // x11
  FT_F26Dot6 v9; // x12
  FT_F26Dot6 v10; // x10
  UShort flags; // w16
  unsigned __int64 v12; // x17
  FT_F26Dot6 v13; // x14
  Int precision_bits; // w13
  __int64 v15; // x14
  unsigned __int64 v16; // x12
  unsigned __int8 *v17; // x11
  unsigned __int64 v18; // x10
  unsigned __int64 rows; // x11
  __int64 pitch; // x13
  __int64 v21; // x11
  unsigned __int8 *v22; // x9

  precision = worker->precision;
  v7 = y >> 3;
  v8 = (x1 - 1 + precision) & -precision;
  v9 = -precision & x2;
  v10 = v8;
  if ( v8 <= v9 )
  {
    precision_bits = worker->precision_bits;
LABEL_27:
    v18 = v10 >> precision_bits;
    if ( (v18 & 0x8000000000000000LL) == 0 )
    {
      rows = worker->target.rows;
      if ( v18 < rows )
      {
        pitch = worker->target.pitch;
        v21 = (rows - 1);
        v22 = &worker->bTarget[v7 - v18 * pitch];
        if ( pitch > 0 )
          v22 += pitch * v21;
        *v22 |= 0x80u >> (y & 7);
      }
    }
  }
  else if ( v8 == v9 + precision )
  {
    flags = left->flags;
    v12 = -precision & x2;
    switch ( flags & 7 )
    {
      case 0:
        goto LABEL_14;
      case 1:
      case 5:
        if ( left->next == right && left->height <= 0 && ((flags & 0x10) == 0 || x2 - x1 < worker->precision_half)
          || right->next == left && left->start == y && ((flags & 0x20) == 0 || x2 - x1 < worker->precision_half) )
        {
          return;
        }
        v12 = -precision & x2;
        if ( (flags & 7) != 1 )
        {
LABEL_11:
          v13 = x1 - 1 + x2;
          if ( v13 < 0 )
            v13 = x1 + x2;
          v12 = (worker->precision_half + (v13 >> 1)) & -precision;
        }
LABEL_14:
        precision_bits = worker->precision_bits;
        if ( (v12 & 0x8000000000000000LL) == 0 )
        {
          if ( v12 >> precision_bits >= worker->target.rows )
            v10 = -precision & x2;
          else
            v10 = v12;
        }
        v15 = worker->target.pitch;
        if ( v10 == v8 )
          v8 = -precision & x2;
        v16 = v8 >> precision_bits;
        v17 = &worker->bTarget[v7 - (v8 >> precision_bits) * v15];
        if ( v15 >= 1 )
          v17 += (worker->target.rows - 1) * v15;
        if ( (v16 & 0x8000000000000000LL) != 0 || v16 >= worker->target.rows || ((0x80u >> (y & 7)) & *v17) == 0 )
          goto LABEL_27;
        return;
      case 4:
        goto LABEL_11;
      default:
        return;
    }
  }
}
