//
// Group: Java_com_supercell_titan_SupercellId_avatarImageData
// Total functions: 1
//

//----- (000000000052DA18) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_SupercellId_avatarImageData(
        __int64 a1,
        _jobject *a2,
        _jarray *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  _BYTE v12[16]; // [xsp+0h] [xbp-40h] BYREF

  String::String(v12, a1, a7);
  SupercellIdCallback::avatarImageData(a2, a3, a4, a5, a6, v12);
  String::~String(v12);
}
