//
// Group: toOfferPurchaseQuestionPopup
// Total functions: 1
//

//----- (0000000000686778) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'OfferPurchaseQuestionPopup::buttonClicked(__int64 a1, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x0

  v2 = (a1 - 96);
  if ( *(a1 + 272) == a2 && (OfferPurchaseQuestionPopup::purchaseButtonTapped(a1 - 96) & 1) != 0 )
  {
    v3 = v2[48];
    if ( v3 )
      (*(*v3 + 392LL))(v3);
  }
  return (*(*v2 + 392LL))(v2);
}
