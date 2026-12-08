//
// Group: SettingsSubScreen
// Total functions: 4
//

//----- (000000000026C5E8) ----------------------------------------------------
__int64 __fastcall SettingsSubScreen::SettingsSubScreen(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x20
  __int64 v4; // x0

  v3 = a1;
  DropGUIContainer::DropGUIContainer(a1);
  *v3 = off_D33310;
  v3[12] = &off_D334B8;
  v3 += 23;
  String::String(v3);
  v4 = String::operator=(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8839);
  return String::operator=(v4, a2);
}
// D33310: using guessed type void (__fastcall *off_D33310[2])(SettingsSubScreen *__hidden this);
// D334B8: using guessed type __int64 (__fastcall *off_D334B8)(GUIContainer *__hidden this);

//----- (00000000002D48C0) ----------------------------------------------------
__int64 __fastcall SettingsSubScreen::SettingsSubScreen(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // x20
  __int64 v6; // x0

  v5 = a1;
  DropGUIContainer::DropGUIContainer(a1, a2, a3);
  *v5 = off_D33310;
  v5[12] = &off_D334B8;
  v5 += 23;
  String::String(v5);
  v6 = String::operator=(v5, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8839);
  return String::operator=(v6, a4);
}
// D33310: using guessed type void (__fastcall *off_D33310[2])(SettingsSubScreen *__hidden this);
// D334B8: using guessed type __int64 (__fastcall *off_D334B8)(GUIContainer *__hidden this);

//----- (00000000005FEC44) ----------------------------------------------------
void __fastcall SettingsSubScreen::screenShown(__int64 a1)
{
  const String *v1; // x19
  const String *v2; // x4
  String v3; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = (a1 + 184);
  if ( *(a1 + 184) )
  {
    String::String(&v3, "ScreenShown");
    EventTracker::sendEvent(&EventTracker::EVENT_LABEL_GAME, &EventTracker::EVENT_TYPE_NEWS, v1, &v3, v2);
    String::~String(&v3);
  }
}
// 5FEC94: variable 'v2' is possibly undefined
// 2A8424: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *, const String *);
// 11F2E88: using guessed type String EventTracker::EVENT_TYPE_NEWS;

//----- (000000000075B954) ----------------------------------------------------
// Alternative name is '_ZN17SettingsSubScreenD1Ev'
double __fastcall SettingsSubScreen::~SettingsSubScreen(_QWORD *a1)
{
  __int64 v2; // x0

  *a1 = off_D33310;
  a1[12] = &off_D334B8;
  v2 = String::operator=((a1 + 23), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_8839);
  String::~String(v2);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D33310: using guessed type void (__fastcall *off_D33310[2])(SettingsSubScreen *__hidden this);
// D334B8: using guessed type __int64 (__fastcall *off_D334B8)(GUIContainer *__hidden this);
