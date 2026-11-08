//
// Group: AssetValidationUtil
// Total functions: 1
//

//----- (000000000071C19C) ----------------------------------------------------
__int64 __fastcall AssetValidationUtil::validate(__int64 a1)
{
  _QWORD v2[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( ResourceManager::doesFileExist(a1 + 24, 0) )
    return 1;
  String::format(v2, "File not found '%s'!");
  Debugger::error(v2);
  String::~String(v2);
  return 0;
}
