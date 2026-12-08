//
// Group: Java_com_supercell_titan_GameApp_logDebuggerException
// Total functions: 1
//

//----- (00000000006D7AF4) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_logDebuggerException(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v3[16]; // [xsp+0h] [xbp-10h] BYREF

  String::String(v3, a1, a3);
  Debugger::warning();
  String::~String(v3);
}
