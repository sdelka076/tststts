//
// Group: ulocimp_toBcpKey_58
// Total functions: 1
//

//----- (0000000000601548) ----------------------------------------------------
__int64 __fastcall _ulocimp_toBcpKey_58(__int64 a1)
{
  __int64 result; // x0

  if ( !init() )
    return 0;
  result = _uhash_get_58(gLocExtKeyMap, a1);
  if ( result )
    return *(result + 8);
  return result;
}
// 120A890: using guessed type char **gLocExtKeyMap;
