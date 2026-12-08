//
// Group: Java_com_supercell_titan_SupercellId_setPendingLoginWithPhone
// Total functions: 1
//

//----- (00000000003AB340) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_setPendingLoginWithPhone(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        char a4)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v6, a1, a3);
  SupercellIdCallback::setPendingLoginWithPhone(a2, v6, a4 != 0);
  String::~String(v6);
}
