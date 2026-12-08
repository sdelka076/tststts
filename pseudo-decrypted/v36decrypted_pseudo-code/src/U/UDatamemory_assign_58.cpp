//
// Group: UDatamemory_assign_58
// Total functions: 1
//

//----- (000000000091C310) ----------------------------------------------------
long double __fastcall _UDatamemory_assign_58(__int64 a1, __int64 a2)
{
  char v2; // w8
  long double result; // q0
  __int128 v4; // q1
  __int64 v5; // x9
  __int128 v6; // q2

  v2 = *(a1 + 24);
  result = *a2;
  v4 = *(a2 + 16);
  v5 = *(a2 + 48);
  v6 = *(a2 + 32);
  *a1 = *a2;
  *(a1 + 16) = v4;
  *(a1 + 48) = v5;
  *(a1 + 32) = v6;
  *(a1 + 24) = v2;
  return result;
}
