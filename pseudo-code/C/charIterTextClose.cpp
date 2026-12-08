//
// Group: charIterTextClose
// Total functions: 1
//

//----- (00000000005C48A4) ----------------------------------------------------
__int64 __fastcall charIterTextClose(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 96);
  if ( result )
    result = (*(*result + 8LL))(result);
  *(a1 + 96) = 0;
  return result;
}
