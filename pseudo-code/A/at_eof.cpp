//
// Group: at_eof
// Total functions: 1
//

//----- (00000000003A69B0) ----------------------------------------------------
__int64 __fastcall at_eof(__int64 a1)
{
  __int64 result; // x0

  if ( !*(a1 + 16) )
    return *(a1 + 184) >= *(a1 + 192);
  result = (*(a1 + 32))(*(a1 + 40));
  if ( !result )
    return result;
  return !*(a1 + 48) || *(a1 + 184) >= *(a1 + 192);
}
