//
// Group: u_forDigit_58
// Total functions: 1
//

//----- (0000000000262C3C) ----------------------------------------------------
__int64 __fastcall _u_forDigit_58(int a1, char a2)
{
  __int64 result; // x0

  result = 0;
  if ( (a2 - 2) <= 0x22u && a2 > a1 )
  {
    if ( a1 > 9 )
      return (a1 + 87);
    else
      return (a1 + 48);
  }
  return result;
}
