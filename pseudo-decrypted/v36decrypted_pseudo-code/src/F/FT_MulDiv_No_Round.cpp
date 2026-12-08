//
// Group: FT_MulDiv_No_Round
// Total functions: 2
//

//----- (0000000000180F30) ----------------------------------------------------
// attributes: thunk
FT_Long __fastcall __FT_MulDiv_No_Round(FT_Long a_, FT_Long b_, FT_Long c_)
{
  return _FT_MulDiv_No_Round(a_, b_, c_);
}

//----- (0000000000A81CA0) ----------------------------------------------------
FT_Long __fastcall _FT_MulDiv_No_Round(FT_Long a_, FT_Long b_, FT_Long c_)
{
  int v3; // w8
  unsigned __int64 v4; // x9
  FT_Long v5; // x10
  FT_Long v6; // x11
  FT_Long v7; // x9

  if ( a_ < 0 )
    v3 = -1;
  else
    v3 = 1;
  if ( b_ < 0 )
    v3 = -v3;
  if ( c_ >= 0 )
    v4 = c_;
  else
    v4 = -c_;
  if ( c_ < 0 )
    v3 = -v3;
  if ( v4 )
  {
    if ( b_ >= 0 )
      v5 = b_;
    else
      v5 = -b_;
    if ( a_ >= 0 )
      v6 = a_;
    else
      v6 = -a_;
    v7 = v5 * v6 / v4;
  }
  else
  {
    v7 = 0x7FFFFFFF;
  }
  if ( v3 >= 0 )
    return v7;
  else
    return -v7;
}
