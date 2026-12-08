//
// Group: Java_com_supercell_titan_SupercellId_bindAccount
// Total functions: 1
//

//----- (0000000000501750) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_bindAccount(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  _BYTE v13[16]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v14[16]; // [xsp+10h] [xbp-60h] BYREF
  _BYTE v15[16]; // [xsp+20h] [xbp-50h] BYREF
  _BYTE v16[16]; // [xsp+30h] [xbp-40h] BYREF

  String::String(v16, a1, a3);
  String::String(v15, a1, a4);
  String::String(v14, a1, a5);
  String::String(v13, a1, a6);
  SupercellIdCallback::bindAccount(a2, v16, v15, v14, v13, a7 != 0);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  String::~String(v16);
}
