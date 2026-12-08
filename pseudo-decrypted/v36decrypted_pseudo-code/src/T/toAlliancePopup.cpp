//
// Group: toAlliancePopup
// Total functions: 1
//

//----- (00000000003F38D8) ----------------------------------------------------
_QWORD *__fastcall `non-virtual thunk to'AlliancePopup::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  _QWORD *result; // x0

  v2 = *(a1 + 88);
  result = (a1 - 96);
  if ( v2 == a2 )
    return (*(*result + 392LL))(result);
  if ( result[24] == a2 )
    return (*(*result + 456LL))(result);
  if ( result[25] == a2 )
    return (*(*result + 464LL))(result);
  return result;
}
