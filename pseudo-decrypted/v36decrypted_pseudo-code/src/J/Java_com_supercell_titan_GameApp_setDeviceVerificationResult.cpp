//
// Group: Java_com_supercell_titan_GameApp_setDeviceVerificationResult
// Total functions: 1
//

//----- (00000000009152BC) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_setDeviceVerificationResult(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5)
{
  _BYTE v7[16]; // [xsp+0h] [xbp-20h] BYREF

  String::String(v7, a1, a5);
  Application::setDeviceVerificationResult(a3 != 0, a4 != 0, v7);
  String::~String(v7);
}
