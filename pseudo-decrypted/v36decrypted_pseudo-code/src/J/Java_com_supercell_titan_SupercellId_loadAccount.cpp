//
// Group: Java_com_supercell_titan_SupercellId_loadAccount
// Total functions: 1
//

//----- (00000000006B81EC) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_loadAccount(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  _BYTE v11[16]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v12[16]; // [xsp+10h] [xbp-50h] BYREF
  _BYTE v13[16]; // [xsp+20h] [xbp-40h] BYREF

  String::String(v13, a1, a3);
  String::String(v12, a1, a4);
  String::String(v11, a1, a5);
  SupercellIdCallback::loadAccount(a2, v13, v12, v11, a6 != 0);
  String::~String(v11);
  String::~String(v12);
  String::~String(v13);
}
