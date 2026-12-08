//
// Group: Java_com_supercell_titan_PurchaseManager_billingSetMarketplace
// Total functions: 1
//

//----- (00000000004007CC) ----------------------------------------------------
void __fastcall Java_com_supercell_titan_PurchaseManager_billingSetMarketplace(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x19
  _BYTE v4[16]; // [xsp+0h] [xbp-30h] BYREF
  _BYTE v5[16]; // [xsp+10h] [xbp-20h] BYREF

  if ( s_pCurrentBilling )
  {
    String::String(v5, a1, a3);
    v3 = s_pCurrentBilling;
    String::String(v4, v5);
    String::operator=(v3 + 16, v4);
    String::~String(v4);
    String::~String(v5);
  }
}
// 11EE670: using guessed type __int64 s_pCurrentBilling;
