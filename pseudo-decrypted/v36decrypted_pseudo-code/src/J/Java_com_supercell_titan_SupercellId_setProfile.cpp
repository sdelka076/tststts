//
// Group: Java_com_supercell_titan_SupercellId_setProfile
// Total functions: 1
//

//----- (0000000000644680) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_setProfile(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v10[16]; // [xsp+10h] [xbp-30h] BYREF

  String::String(v10, a1, a3);
  String::String(v9, a1, a4);
  SupercellIdCallback::setProfile(a2, v10, v9, a5);
  String::~String(v9);
  String::~String(v10);
}
