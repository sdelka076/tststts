//
// Group: LookToRead_Look_Lookahead
// Total functions: 1
//

//----- (000000000066E584) ----------------------------------------------------
__int64 __fastcall _LookToRead_Look_Lookahead(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // x8
  __int64 result; // x0

  v6 = *(a1 + 48) - *(a1 + 40);
  if ( v6 || (v6 = *a3) == 0 )
  {
    result = 0;
  }
  else
  {
    *(a1 + 40) = 0;
    result = (**(a1 + 32))();
    v6 = 0x4000;
    *(a1 + 48) = 0x4000;
  }
  if ( v6 < *a3 )
    *a3 = v6;
  *a2 = a1 + *(a1 + 40) + 56;
  return result;
}
