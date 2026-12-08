//
// Group: ucharstrenum_unext
// Total functions: 1
//

//----- (0000000000504E10) ----------------------------------------------------
__int64 __fastcall ucharstrenum_unext(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x19

  v2 = *(a1 + 56);
  if ( v2 >= *(a1 + 60) )
    return 0;
  v3 = *(a1 + 8);
  *(a1 + 56) = v2 + 1;
  v4 = *(v3 + 8 * v2);
  if ( a2 )
    *a2 = _u_strlen_58(*(v3 + 8 * v2));
  return v4;
}
