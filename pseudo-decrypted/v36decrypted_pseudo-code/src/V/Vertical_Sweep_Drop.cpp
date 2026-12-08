//
// Group: Vertical_Sweep_Drop
// Total functions: 1
//

//----- (0000000000AA3438) ----------------------------------------------------
void __fastcall _Vertical_Sweep_Drop(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  __int64 precision; // x13
  FT_F26Dot6 v7; // x9
  FT_F26Dot6 v8; // x10
  FT_F26Dot6 v9; // x8
  UShort flags; // w14
  unsigned __int64 v11; // x15
  FT_F26Dot6 v12; // x12
  Int precision_bits; // w11
  __int64 v14; // x9
  __int64 v15; // x8
  Long v16; // x9

  precision = worker->precision;
  v7 = (x1 - 1 + precision) & -precision;
  v8 = -precision & x2;
  v9 = v7;
  if ( v7 <= v8 )
  {
    precision_bits = worker->precision_bits;
LABEL_25:
    v15 = v9 >> precision_bits;
    if ( (v15 & 0x8000000000000000LL) == 0 && v15 < worker->bWidth )
    {
      v16 = worker->traceOfs + (v15 << 45 >> 48);
      worker->bTarget[v16] |= 0x80u >> (v15 & 7);
    }
  }
  else if ( v7 == v8 + precision )
  {
    flags = left->flags;
    v11 = -precision & x2;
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
        v11 = -precision & x2;
        if ( (flags & 7) != 1 )
        {
LABEL_11:
          v12 = x1 - 1 + x2;
          if ( v12 < 0 )
            v12 = x1 + x2;
          v11 = (worker->precision_half + (v12 >> 1)) & -precision;
        }
LABEL_14:
        precision_bits = worker->precision_bits;
        if ( (v11 & 0x8000000000000000LL) == 0 )
        {
          if ( (v11 >> precision_bits) >= worker->bWidth )
            v9 = -precision & x2;
          else
            v9 = v11;
        }
        if ( v9 == v7 )
          v7 = -precision & x2;
        v14 = v7 >> precision_bits;
        if ( v14 < 0
          || v14 >= worker->bWidth
          || ((0x80u >> (v14 & 7)) & worker->bTarget[worker->traceOfs + (v14 << 45 >> 48)]) == 0 )
        {
          goto LABEL_25;
        }
        return;
      case 4:
        goto LABEL_11;
      default:
        return;
    }
  }
}
