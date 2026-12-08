//
// Group: FT_MulFix
// Total functions: 2
//

//----- (0000000000180880) ----------------------------------------------------
// attributes: thunk
FT_Long __fastcall __FT_MulFix(FT_Long a_, FT_Long b_)
{
  return _FT_MulFix(a_, b_);
}

//----- (0000000000A81CF0) ----------------------------------------------------
FT_Long __fastcall _FT_MulFix(FT_Long a_, FT_Long b_)
{
  return (b_ * a_ + ((b_ * a_) >> 63) + 0x8000) >> 16;
}
