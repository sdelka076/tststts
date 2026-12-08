//
// Group: toEsportTournamentsPopup
// Total functions: 2
//

//----- (000000000055AF84) ----------------------------------------------------
_QWORD *__fastcall `non-virtual thunk to'EsportTournamentsPopup::buttonClicked(__int64 a1, __int64 a2)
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

//----- (00000000006F4F64) ----------------------------------------------------
void __fastcall `non-virtual thunk to'EsportTournamentsPopup::setCustomTitleFromWebview(__int64 a1, _DWORD *a2)
{
  EsportTournamentsPopup::setCustomTitleFromWebview(a1 - 336, a2);
}
