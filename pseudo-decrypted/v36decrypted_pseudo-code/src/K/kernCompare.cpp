//
// Group: kernCompare
// Total functions: 1
//

//----- (000000000023F8C0) ----------------------------------------------------
__int64 __fastcall kernCompare(int *a1, _DWORD *a2)
{
  int v2; // w9
  __int64 result; // x0

  v2 = *a1;
  result = (*a1 - *a2);
  if ( v2 == *a2 )
    return (a1[1] - a2[1]);
  return result;
}
