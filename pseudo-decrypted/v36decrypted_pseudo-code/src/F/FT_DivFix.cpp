//
// Group: FT_DivFix
// Total functions: 2
//

//----- (0000000000182280) ----------------------------------------------------
// attributes: thunk
FT_Long __fastcall __FT_DivFix(FT_Long a_, FT_Long b_)
{
  return _FT_DivFix(a_, b_);
}

//----- (0000000000A81D04) ----------------------------------------------------
FT_Long __fastcall _FT_DivFix(FT_Long a_, FT_Long b_)
{
  int v2; // w8
  unsigned __int64 v3; // x9
  FT_Long v4; // x10
  FT_Long v5; // x9

  if ( a_ < 0 )
    v2 = -1;
  else
    v2 = 1;
  if ( b_ >= 0 )
    v3 = b_;
  else
    v3 = -b_;
  if ( b_ < 0 )
    v2 = -v2;
  if ( v3 )
  {
    if ( a_ >= 0 )
      v4 = a_;
    else
      v4 = -a_;
    v5 = ((v3 >> 1) + (v4 << 16)) / v3;
  }
  else
  {
    v5 = 0x7FFFFFFF;
  }
  if ( v2 >= 0 )
    return v5;
  else
    return -v5;
}
