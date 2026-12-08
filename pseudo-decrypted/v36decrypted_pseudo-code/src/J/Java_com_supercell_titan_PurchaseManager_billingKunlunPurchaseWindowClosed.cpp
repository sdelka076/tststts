//
// Group: Java_com_supercell_titan_PurchaseManager_billingKunlunPurchaseWindowClosed
// Total functions: 1
//

//----- (000000000090A214) ----------------------------------------------------
void __fastcall Java_com_supercell_titan_PurchaseManager_billingKunlunPurchaseWindowClosed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v8; // x22
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-30h] BYREF

  if ( (g_androidAppStore - 3) < 0x18
    || g_androidAppStore <= 0x28 && ((1LL << g_androidAppStore) & 0x1D3C0000000LL) != 0 )
  {
    if ( s_pCurrentBilling )
    {
      v8 = *s_pCurrentBilling;
      if ( *s_pCurrentBilling )
      {
        String::String(v10, a1, a3);
        String::String(v9, a1, a4);
        (*(*v8 + 64LL))(v8, v10, v9, a5);
        String::~String(v9);
        String::~String(v10);
      }
    }
  }
}
// DEA54C: using guessed type int g_androidAppStore;
// 11EE670: using guessed type __int64 s_pCurrentBilling;
