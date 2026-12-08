//
// Group: LookToRead_CreateVTable
// Total functions: 1
//

//----- (0000000000491FD0) ----------------------------------------------------
_QWORD *__fastcall _LookToRead_CreateVTable(_QWORD *result, int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD *, unsigned __int64 *); // x8

  v2 = _LookToRead_Look_Lookahead;
  if ( !a2 )
    v2 = _LookToRead_Look_Exact;
  *result = v2;
  result[1] = _LookToRead_Skip;
  result[2] = _LookToRead_Read;
  result[3] = _LookToRead_Seek;
  return result;
}
