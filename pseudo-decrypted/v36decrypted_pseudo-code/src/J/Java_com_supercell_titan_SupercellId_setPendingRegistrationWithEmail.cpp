//
// Group: Java_com_supercell_titan_SupercellId_setPendingRegistrationWithEmail
// Total functions: 1
//

//----- (0000000000360018) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_setPendingRegistrationWithEmail(
        __int64 a1,
        _jobject *a2,
        __int64 a3,
        char a4)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v6, a1, a3);
  SupercellIdCallback::setPendingRegistrationWithEmail(a2, v6, a4 != 0);
  String::~String(v6);
}
