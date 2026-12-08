//
// Group: LogicVersion
// Total functions: 14
//

//----- (00000000001C5674) ----------------------------------------------------
void *LogicVersion::getUnityAdsID()
{
  if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
    return &GOOGLE_TESTID;
  else
    return &APPLE_TESTID;
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000002CED54) ----------------------------------------------------
__int64 __fastcall LogicVersion::getMajor(unsigned int a1)
{
  return (a1 >> 20) & 0x3FF;
}

//----- (00000000002E4C98) ----------------------------------------------------
__int64 LogicVersion::isNdaClub()
{
  return 0;
}

//----- (000000000053FAF0) ----------------------------------------------------
__int64 LogicVersion::isLoadtest()
{
  return 0;
}

//----- (0000000000557854) ----------------------------------------------------
__int64 LogicVersion::isChinaVersion()
{
  return 0;
}

//----- (0000000000689FF8) ----------------------------------------------------
__int64 LogicVersion::isStage()
{
  return 0;
}

//----- (0000000000696170) ----------------------------------------------------
__int64 LogicVersion::isDev()
{
  return 0;
}

//----- (00000000006EA684) ----------------------------------------------------
__int64 LogicVersion::isProd()
{
  return 1;
}

//----- (000000000085DE10) ----------------------------------------------------
__int64 __fastcall LogicVersion::getMinor(unsigned int a1)
{
  return (a1 >> 10) & 0x3FF;
}

//----- (000000000086DF50) ----------------------------------------------------
__int64 LogicVersion::isDeveloperBuild()
{
  return 0;
}

//----- (000000000087A8DC) ----------------------------------------------------
__int64 LogicVersion::isIntegration()
{
  return 0;
}

//----- (0000000000891910) ----------------------------------------------------
void __usercall LogicVersion::getVersionString(_QWORD *a1@<X8>, int a2, int a3, int a4)
{
  String::format(a1, "%d.%d.%d", a2, a3, a4);
}

//----- (00000000008D0944) ----------------------------------------------------
__int64 LogicVersion::getEnvironment()
{
  return 3;
}

//----- (0000000000917000) ----------------------------------------------------
__int64 __fastcall LogicVersion::getBuild(__int16 a1)
{
  return a1 & 0x3FF;
}
