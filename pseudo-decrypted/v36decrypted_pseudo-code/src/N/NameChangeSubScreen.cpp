//
// Group: NameChangeSubScreen
// Total functions: 8
//

//----- (00000000001C25F4) ----------------------------------------------------
__int64 __fastcall NameChangeSubScreen::NameChangeSubScreen(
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
  *a1 = off_D65150;
  *(a1 + 96) = &off_D652F8;
  String::String((a1 + 184));
  String::String((a1 + 208));
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6264);
  *(a1 + 200) = 0;
  String::operator=(a1 + 208, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6264);
  String::operator=(a1 + 184, a4);
  *(a1 + 200) = v9;
  String::operator=(a1 + 208, a6);
  return EventTracker::sendEvent(
           &EventTracker::EVENT_LABEL_GAME,
           &EventTracker::EVENT_TYPE_DEVICE_LINKING,
           (a1 + 208),
           v10);
}
// 1C26B4: variable 'v10' is possibly undefined
// 48A538: using guessed type _QWORD EventTracker::sendEvent(EventTracker *__hidden this, const String *, const String *, const String *);
// D65150: using guessed type void (__fastcall *off_D65150[2])(NameChangeSubScreen *__hidden this);
// D652F8: using guessed type __int64 (__fastcall *off_D652F8)(GUIContainer *__hidden this);
// 120AC10: using guessed type String EventTracker::EVENT_TYPE_DEVICE_LINKING;

//----- (000000000041B4F0) ----------------------------------------------------
__int64 __fastcall NameChangeSubScreen::useBack(__int64 a1)
{
  return *(a1 + 200);
}

//----- (000000000043BFE8) ----------------------------------------------------
// Alternative name is '_ZN19NameChangeSubScreenD1Ev'
double __fastcall NameChangeSubScreen::~NameChangeSubScreen(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0

  *a1 = off_D65150;
  v1 = a1 + 184;
  *(a1 + 96) = &off_D652F8;
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6264);
  *(a1 + 200) = 0;
  v3 = String::operator=(a1 + 208, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6264);
  String::~String(v3);
  String::~String(v1);
  return DropGUIContainer::~DropGUIContainer(a1);
}
// D65150: using guessed type void (__fastcall *off_D65150[2])(NameChangeSubScreen *__hidden this);
// D652F8: using guessed type __int64 (__fastcall *off_D652F8)(GUIContainer *__hidden this);

//----- (0000000000467E1C) ----------------------------------------------------
__int64 __fastcall NameChangeSubScreen::NameChangeSubScreen(__int64 a1)
{
  DropGUIContainer::DropGUIContainer(a1);
  *a1 = off_D65150;
  *(a1 + 96) = &off_D652F8;
  String::String((a1 + 184));
  String::String((a1 + 208));
  String::operator=(a1 + 184, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6264);
  *(a1 + 200) = 0;
  return String::operator=(a1 + 208, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6264);
}
// D65150: using guessed type void (__fastcall *off_D65150[2])(NameChangeSubScreen *__hidden this);
// D652F8: using guessed type __int64 (__fastcall *off_D652F8)(GUIContainer *__hidden this);

//----- (0000000000597048) ----------------------------------------------------
__int64 __fastcall NameChangeSubScreen::getTitleTID(__int64 a1)
{
  return a1 + 184;
}

//----- (000000000085BDC4) ----------------------------------------------------
__int64 __fastcall NameChangeSubScreen::setTitleTID(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 184, a2);
}

//----- (000000000092A3C4) ----------------------------------------------------
__int64 __fastcall NameChangeSubScreen::setUseBack(__int64 result, char a2)
{
  *(result + 200) = a2 & 1;
  return result;
}

//----- (0000000000A072DC) ----------------------------------------------------
__int64 NameChangeSubScreen::keyDown()
{
  return 0;
}
