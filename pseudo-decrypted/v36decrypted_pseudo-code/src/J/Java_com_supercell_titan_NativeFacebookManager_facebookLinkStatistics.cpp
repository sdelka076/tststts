//
// Group: Java_com_supercell_titan_NativeFacebookManager_facebookLinkStatistics
// Total functions: 1
//

//----- (00000000002C7BE8) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_NativeFacebookManager_facebookLinkStatistics(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        __int64 a5)
{
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v7, a1, a5);
  NativeFacebookConnectionCallback::facebookLinkStatistics(a3 != 0, a4, v7);
  String::~String(v7);
}
