//
// Group: utrace_setLevel_58
// Total functions: 1
//

//----- (0000000000956A3C) ----------------------------------------------------
__int64 __fastcall _utrace_setLevel_58(__int64 result)
{
  int v1; // w9
  int v2; // w8

  if ( result < 0 )
    v1 = -1;
  else
    v1 = result;
  if ( v1 >= 9 )
    v2 = 9;
  else
    v2 = v1;
  utrace_level_58 = v2;
  return result;
}
// 11F2FC0: using guessed type int utrace_level_58;
