//
// Group: Java_com_supercell_titan_PurchaseManager_billingProductBought
// Total functions: 1
//

//----- (000000000086AAF4) ----------------------------------------------------
void __fastcall Java_com_supercell_titan_PurchaseManager_billingProductBought(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // x20
  _BYTE v15[16]; // [xsp+0h] [xbp-90h] BYREF
  _BYTE v16[16]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v17[16]; // [xsp+20h] [xbp-70h] BYREF
  _BYTE v18[16]; // [xsp+30h] [xbp-60h] BYREF
  _BYTE v19[16]; // [xsp+40h] [xbp-50h] BYREF

  if ( s_pCurrentBilling )
  {
    v8 = *s_pCurrentBilling;
    if ( *s_pCurrentBilling )
    {
      String::String(v19, a1, a4);
      String::String(v18, a1, a3);
      String::String(v17, a1, a5);
      String::String(v16, a1, a6);
      String::String(v15, a1, a7);
      (*(*v8 + 32LL))(v8, v18, v19, v17, v16, v15, a8 == 1);
      String::~String(v15);
      String::~String(v16);
      String::~String(v17);
      String::~String(v18);
      String::~String(v19);
    }
  }
}
// 11EE670: using guessed type __int64 s_pCurrentBilling;
