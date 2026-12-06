//
// Group: ChineseRegulation
// Total functions: 2
//

//----- (00000000002D5074) ----------------------------------------------------
bool ChineseRegulation::isChineseLanguage()
{
  bool v0; // w19
  _QWORD v2[3]; // [xsp+8h] [xbp-28h] BYREF

  v2[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( Settings::sm_pInstance )
  {
    Settings::getSelectedLanguage(v2);
    v0 = String::equalsIgnoreCase(v2, "CN");
    String::~String(v2);
  }
  else
  {
    return 0;
  }
  return v0;
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;

//----- (000000000070EDF4) ----------------------------------------------------
__int64 ChineseRegulation::showChineseRegulation()
{
  __int64 result; // x0
  __int64 ClientGlobalsCSVRow; // x19
  bool BooleanValue; // w19
  bool v3; // w19
  _BYTE v4[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v5[16]; // [xsp+18h] [xbp-38h] BYREF
  _QWORD v6[3]; // [xsp+28h] [xbp-28h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (LogicDataTables::isLoaded() & 1) != 0 )
  {
    if ( !*(LogicDataTables::getClientGlobals() + 1431) )
      return 0;
  }
  else
  {
    String::String(v5, "CHINA_REGULATIONS_ENABLED");
    ClientGlobalsCSVRow = GameMain::getClientGlobalsCSVRow(v5);
    String::~String(v5);
    if ( ClientGlobalsCSVRow )
    {
      String::String(v4, "BooleanValue");
      BooleanValue = CSVRow::getBooleanValue(ClientGlobalsCSVRow, v4, 0);
      String::~String(v4);
      result = 0;
      if ( !BooleanValue )
        return result;
    }
  }
  if ( (LogicVersion::isChinaVersion() & 1) != 0 || (LogicDefines::isChineseBuild() & 1) != 0 )
    return 1;
  result = Settings::sm_pInstance;
  if ( Settings::sm_pInstance )
  {
    Settings::getSelectedLanguage(v6);
    v3 = String::equalsIgnoreCase(v6, "CN");
    String::~String(v6);
    return v3;
  }
  return result;
}
// 11F4C30: using guessed type __int64 Settings::sm_pInstance;
