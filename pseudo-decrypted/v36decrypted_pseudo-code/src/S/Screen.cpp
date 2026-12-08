//
// Group: Screen
// Total functions: 18
//

//----- (0000000000278960) ----------------------------------------------------
float Screen::getNativeScaleFactor()
{
  __int64 v0; // x19

  v0 = AndroidMain::s_instance;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  return *(v0 + 40);
}
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (00000000003179AC) ----------------------------------------------------
__int64 __fastcall Screen::setSafeMarginBottom(__int64 result)
{
  ScreenProperties::g_safeMarginBottom = result;
  return result;
}
// E1C7C0: using guessed type int ScreenProperties::g_safeMarginBottom;

//----- (0000000000361F70) ----------------------------------------------------
void __fastcall Screen::setScreenMode(__int64 a1)
{
  titan::com::supercell::titan::GameApp::setDisplayMode(*(a1 + 12));
}

//----- (000000000049CED0) ----------------------------------------------------
__int64 __fastcall Screen::setSafeMarginTop(__int64 result)
{
  ScreenProperties::g_safeMarginTop = result;
  return result;
}
// DA03DC: using guessed type int ScreenProperties::g_safeMarginTop;

//----- (000000000056A87C) ----------------------------------------------------
__int64 Screen::getSafeMarginRight()
{
  return ScreenProperties::g_safeMarginRight & ~(ScreenProperties::g_safeMarginRight >> 31);
}
// D8C014: using guessed type int ScreenProperties::g_safeMarginRight;

//----- (00000000005EF274) ----------------------------------------------------
float Screen::getPhysicalDpiY()
{
  return *&ScreenProperties::mYDpi;
}
// 105BB14: using guessed type int ScreenProperties::mYDpi;

//----- (000000000060D1B0) ----------------------------------------------------
float Screen::getProjectionRotationAngle()
{
  return 0.0;
}

//----- (0000000000623200) ----------------------------------------------------
float Screen::getPhysicalDpiX()
{
  return *&ScreenProperties::mXDpi;
}
// DF2DE0: using guessed type int ScreenProperties::mXDpi;

//----- (0000000000659F90) ----------------------------------------------------
__int64 Screen::getHeight()
{
  return ScreenProperties::mHeight;
}
// 11F7768: using guessed type int ScreenProperties::mHeight;

//----- (000000000065C154) ----------------------------------------------------
__int64 Screen::getSafeMarginTop()
{
  return ScreenProperties::g_safeMarginTop & ~(ScreenProperties::g_safeMarginTop >> 31);
}
// DA03DC: using guessed type int ScreenProperties::g_safeMarginTop;

//----- (0000000000713168) ----------------------------------------------------
__int64 __fastcall Screen::setSafeMarginLeft(__int64 result)
{
  ScreenProperties::g_safeMarginLeft = result;
  return result;
}
// D98A76: using guessed type unsigned __int16 index1[5216];
// D9B488: using guessed type int ScreenProperties::g_safeMarginLeft;

//----- (00000000007BC4DC) ----------------------------------------------------
__int64 Screen::getWidth()
{
  return ScreenProperties::mWidth;
}
// 11F030C: using guessed type int ScreenProperties::mWidth;

//----- (00000000007F93B4) ----------------------------------------------------
float Screen::getDisplayFactor()
{
  return Screen::getHeight() * 0.0013021;
}

//----- (000000000085FD40) ----------------------------------------------------
__int64 Screen::getSafeMarginBottom()
{
  return ScreenProperties::g_safeMarginBottom & ~(ScreenProperties::g_safeMarginBottom >> 31);
}
// E1C7C0: using guessed type int ScreenProperties::g_safeMarginBottom;

//----- (0000000000860B88) ----------------------------------------------------
__int64 Screen::getDpiClass()
{
  __int64 v0; // x20
  unsigned int v1; // w19
  float v2; // s0
  float v3; // s0

  v0 = AndroidMain::s_instance;
  v1 = ScreenProperties::mDpiClass;
  if ( !AndroidMain::s_instance )
  {
    v0 = ___Znwm(0xA0u);
    AndroidMain::AndroidMain(v0);
    AndroidMain::s_instance = v0;
  }
  v2 = *(v0 + 40);
  if ( v2 > 0.0 )
  {
    v3 = v2 * v1;
    if ( v3 >= 450.0 )
    {
      return 480;
    }
    else if ( v3 >= 290.0 )
    {
      return 320;
    }
    else if ( v3 >= 210.0 )
    {
      return 240;
    }
    else if ( v3 >= 150.0 )
    {
      return 160;
    }
    else
    {
      return 120;
    }
  }
  return v1;
}
// 106162C: using guessed type int ScreenProperties::mDpiClass;
// 11FBE58: using guessed type __int64 AndroidMain::s_instance;

//----- (00000000008B82A4) ----------------------------------------------------
float Screen::getScreenRotationAngle()
{
  return 0.0;
}

//----- (00000000008F4EC0) ----------------------------------------------------
__int64 Screen::getSafeMarginLeft()
{
  return ScreenProperties::g_safeMarginLeft & ~(ScreenProperties::g_safeMarginLeft >> 31);
}
// D9B488: using guessed type int ScreenProperties::g_safeMarginLeft;

//----- (0000000000946F70) ----------------------------------------------------
__int64 __fastcall Screen::setSafeMarginRight(__int64 result)
{
  ScreenProperties::g_safeMarginRight = result;
  return result;
}
// D8C014: using guessed type int ScreenProperties::g_safeMarginRight;
