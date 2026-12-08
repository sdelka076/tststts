//
// Group: unistrTextClose
// Total functions: 1
//

//----- (0000000000592498) ----------------------------------------------------
__int64 __fastcall unistrTextClose(__int64 result)
{
  __int64 v1; // x19

  if ( (*(result + 8) & 0x20) != 0 )
  {
    v1 = result;
    result = *(result + 72);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(v1 + 72) = 0;
  }
  return result;
}
