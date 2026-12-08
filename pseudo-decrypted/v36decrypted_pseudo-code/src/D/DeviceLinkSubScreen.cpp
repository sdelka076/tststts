//
// Group: DeviceLinkSubScreen
// Total functions: 7
//

//----- (00000000004187CC) ----------------------------------------------------
// Alternative name is '_ZN19DeviceLinkSubScreenD1Ev'
double __fastcall DeviceLinkSubScreen::~DeviceLinkSubScreen(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0

  *a1 = off_D2EED8;
  v1 = a1 + 184;
  *(a1 + 96) = &off_D2F080;
  String::operator=(a1 + 184, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_878);
  *(a1 + 200) = 0;
  v3 = String::operator=(a1 + 208, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_878);
  String::~String(v3);
  String::~String(v1);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D2EED8: using guessed type void (__fastcall *off_D2EED8[2])(DeviceLinkSubScreen *__hidden this);
// D2F080: using guessed type __int64 (__fastcall *off_D2F080)(GUIContainer *__hidden this);

//----- (0000000000426784) ----------------------------------------------------
__int64 __fastcall DeviceLinkSubScreen::useBack(__int64 a1)
{
  return *(a1 + 200);
}

//----- (000000000048C360) ----------------------------------------------------
void __fastcall DeviceLinkSubScreen::poppedBack(const String *a1)
{
  const String *v1; // x19
  const String *v2; // x4
  String v3; // [xsp+8h] [xbp-28h] BYREF
  __int64 v4; // [xsp+18h] [xbp-18h]

  v1 = a1 + 13;
  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(&v3, "back");
  EventTracker::sendEvent(&EventTracker::EVENT_LABEL_GAME, &EventTracker::EVENT_TYPE_DEVICE_LINKING, v1, &v3, v2);
  String::~String(&v3);
}
// 48C3A8: variable 'v2' is possibly undefined
// 2A8424: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *, const String *);
// 120AC10: using guessed type String EventTracker::EVENT_TYPE_DEVICE_LINKING;

//----- (00000000005391A8) ----------------------------------------------------
__int64 __fastcall DeviceLinkSubScreen::DeviceLinkSubScreen(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  char v9; // w25
  const String *v10; // x3

  v9 = a5 & 1;
  DropGUIContainer::DropGUIContainer(a1, a2, a3);
  *a1 = off_D2EED8;
  *(a1 + 96) = &off_D2F080;
  String::String((a1 + 184));
  String::String((a1 + 208));
  String::operator=(a1 + 184, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_878);
  *(a1 + 200) = 0;
  String::operator=(a1 + 208, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_878);
  String::operator=(a1 + 184, a4);
  *(a1 + 200) = v9;
  String::operator=(a1 + 208, a6);
  return EventTracker::sendEvent(
           &EventTracker::EVENT_LABEL_GAME,
           &EventTracker::EVENT_TYPE_DEVICE_LINKING,
           (a1 + 208),
           v10);
}
// 539268: variable 'v10' is possibly undefined
// 48A538: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *);
// D2EED8: using guessed type void (__fastcall *off_D2EED8[2])(DeviceLinkSubScreen *__hidden this);
// D2F080: using guessed type __int64 (__fastcall *off_D2F080)(GUIContainer *__hidden this);
// 120AC10: using guessed type String EventTracker::EVENT_TYPE_DEVICE_LINKING;

//----- (000000000075D488) ----------------------------------------------------
__int64 __fastcall DeviceLinkSubScreen::setTitleTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (000000000095EE90) ----------------------------------------------------
__int64 __fastcall DeviceLinkSubScreen::getTitleTID(__int64 a1)
{
  return a1 + 184;
}

//----- (0000000000A614E8) ----------------------------------------------------
__int64 DeviceLinkSubScreen::keyDown()
{
  return 0;
}
