//
// Group: Java_com_supercell_titan_SupercellId_claimShopItemResult
// Total functions: 1
//

//----- (0000000000862CE8) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_claimShopItemResult(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v9[16]; // [xsp+0h] [xbp-50h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v11[16]; // [xsp+20h] [xbp-30h] BYREF

  String::String(v11, a1, a3);
  String::String(v10, a1, a4);
  String::String(v9, a1, a5);
  SupercellIdCallback::claimShopItemResult(a2, v11, v10, v9);
  String::~String(v9);
  String::~String(v10);
  String::~String(v11);
}
