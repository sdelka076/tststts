//
// Group: Java_com_supercell_titan_SupercellId_completeClaimShopItemResult
// Total functions: 1
//

//----- (00000000005662C0) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_completeClaimShopItemResult(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF

  String::String(v8, a1, a3);
  String::String(v7, a1, a4);
  SupercellIdCallback::completeClaimShopItemResult(a2, v8, v7);
  String::~String(v7);
  String::~String(v8);
}
