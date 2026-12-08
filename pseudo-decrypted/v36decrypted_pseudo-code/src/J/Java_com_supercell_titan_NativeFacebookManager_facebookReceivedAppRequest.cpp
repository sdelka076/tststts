//
// Group: Java_com_supercell_titan_NativeFacebookManager_facebookReceivedAppRequest
// Total functions: 1
//

//----- (000000000042E418) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_NativeFacebookManager_facebookReceivedAppRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD v3[4]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v3, a1, a3);
  NativeFacebookConnectionCallback::receivedAppRequest(v3);
  String::~String(v3);
}
