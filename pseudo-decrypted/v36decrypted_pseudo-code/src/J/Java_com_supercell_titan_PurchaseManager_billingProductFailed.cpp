//
// Group: Java_com_supercell_titan_PurchaseManager_billingProductFailed
// Total functions: 1
//

//----- (000000000027AA2C) ----------------------------------------------------
void __fastcall Java_com_supercell_titan_PurchaseManager_billingProductFailed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v5; // x21
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-30h] BYREF

  if ( s_pCurrentBilling )
  {
    v5 = *s_pCurrentBilling;
    if ( *s_pCurrentBilling )
    {
      String::String(v10, a1, a3);
      String::String(v9, a1, a4);
      (*(*v5 + 48LL))(v5, v10, v9, a5);
      String::~String(v9);
      String::~String(v10);
    }
  }
}
// 11EE670: using guessed type __int64 s_pCurrentBilling;
