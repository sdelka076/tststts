//
// Group: toPurchaseConfirmationPopup
// Total functions: 1
//

//----- (00000000002D5550) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'PurchaseConfirmationPopup::buttonClicked(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x19
  bool v3; // w20
  __int64 InputText; // x0

  v2 = a1 - 12;
  if ( a1[31] == a2 )
  {
    InputText = InputField::getInputText(a1[33]);
    v3 = String::equalsIgnoreCase(InputText, (v2 + 46));
    goto LABEL_6;
  }
  if ( a1[32] == a2 )
    return (*(*v2 + 392LL))(a1 - 12);
  if ( a1[30] != a2 )
  {
    v3 = 0;
LABEL_6:
    (*(*v2 + 392LL))(v2);
    return BillingManager::handlePurchaseConfirmation(BillingManager::sm_pInstance, v3);
  }
  return (*(*a1[33] + 56LL))(a1[33], 1);
}
// 11F0AB8: using guessed type __int64 BillingManager::sm_pInstance;
