//
// Group: Multitouch
// Total functions: 7
//

//----- (00000000002CA698) ----------------------------------------------------
__int64 __fastcall Multitouch::ignoreTouchEvents(__int64 result)
{
  Multitouch::g_isIgnoringTouchEvents = result & 1;
  return result;
}
// 11FBE60: using guessed type char Multitouch::g_isIgnoringTouchEvents;

//----- (0000000000567448) ----------------------------------------------------
__int64 Multitouch::getTouchCount()
{
  if ( Multitouch::g_isIgnoringTouchEvents )
    return 0;
  else
    return InputTouches::getTouchCount();
}
// 11FBE60: using guessed type char Multitouch::g_isIgnoringTouchEvents;

//----- (00000000006175D0) ----------------------------------------------------
__int64 Multitouch::isEnabled()
{
  return 1;
}

//----- (00000000007F05C0) ----------------------------------------------------
__int64 Multitouch::isIgnoreTouchEvents()
{
  return Multitouch::g_isIgnoringTouchEvents;
}
// 11FBE60: using guessed type char Multitouch::g_isIgnoringTouchEvents;

//----- (0000000000864B70) ----------------------------------------------------
__int64 Multitouch::isTouchForceSupported()
{
  return 0;
}

//----- (000000000089D110) ----------------------------------------------------
__int64 __fastcall Multitouch::getTouchWithId(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  *a4 = 0;
  return InputTouches::getTouchWithId(a1, a2, a3, a5);
}

//----- (0000000000977F74) ----------------------------------------------------
__int64 __fastcall Multitouch::getTouch(__int64 result, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  *a4 = 0;
  return InputTouches::getTouch(result, a2, a3);
}
