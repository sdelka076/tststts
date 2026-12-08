//
// Group: Java_com_supercell_titan_GameApp_nSetAntiCheatStatus
// Total functions: 1
//

//----- (0000000000321A84) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_GameApp_nSetAntiCheatStatus(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  String::format(v5, "=>Java_com_supercell_titan_GameApp_nSetAntiCheatStatus(%d)");
  String::~String(v5);
  return AntiCheat::setAntiCheatStatus(a3);
}
