//
// Group: Write_CVT
// Total functions: 1
//

//----- (0000000000AB6B28) ----------------------------------------------------
void __fastcall _Write_CVT(TT_ExecContext exc, FT_ULong idx, FT_F26Dot6 value)
{
  exc->cvt[idx] = value;
}
