//
// Group: Java_com_supercell_titan_PurchaseManager_billingProductCanceled
// Total functions: 1
//

//----- (000000000073F3CC) ----------------------------------------------------
void __fastcall Java_com_supercell_titan_PurchaseManager_billingProductCanceled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  if ( s_pCurrentBilling )
  {
    v3 = *s_pCurrentBilling;
    if ( *s_pCurrentBilling )
    {
      String::String(v4, a1, a3);
      (*(*v3 + 40LL))(v3, v4);
      String::~String(v4);
    }
  }
}
// 11EE670: using guessed type __int64 s_pCurrentBilling;
