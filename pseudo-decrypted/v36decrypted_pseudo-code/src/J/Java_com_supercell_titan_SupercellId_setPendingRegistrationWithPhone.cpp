//
// Group: Java_com_supercell_titan_SupercellId_setPendingRegistrationWithPhone
// Total functions: 1
//

//----- (00000000001A2B18) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_setPendingRegistrationWithPhone(
        __int64 a1,
        _jobject *a2,
        __int64 a3)
{
  _BYTE v4[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v4, a1, a3);
  SupercellIdCallback::setPendingRegistrationWithPhone(a2, v4);
  String::~String(v4);
}
