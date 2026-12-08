//
// Group: MiniOfferTimerItem
// Total functions: 3
//

//----- (00000000002A1014) ----------------------------------------------------
__int64 __fastcall MiniOfferTimerItem::update(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 TextFieldByName; // x20
  int v7; // w22
  unsigned __int64 v8; // x21
  unsigned __int64 NativeTime; // x0
  int v10; // w22
  void *String; // x21
  int v12; // w0
  char v13; // w22
  __int64 result; // x0
  int v15[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v18; // [xsp+38h] [xbp-38h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(a3, "time_txt");
  if ( TextFieldByName || (TextFieldByName = MovieClip::getTextFieldByName(a2, "time_txt")) != 0 )
  {
    v7 = *(*(a1 + 8) + 32LL);
    v8 = *(MessageManager::sm_pInstance + 248);
    NativeTime = xTimer::getNativeTime();
    v10 = v7 - (xTimer::getPassedTimeMs(v8, NativeTime) * 0.001);
    String = StringTable::getString("TID_SHOP_NEW_DAILY_OFFERS_AVAILABLE_IN");
    String::String(v16, "<TIME>");
    v12 = v10 & ~(v10 >> 31);
    v13 = 1;
    TimeUtil::getTimeString(v12, 1, 0, v15);
    String::replace(String, v16, v15, v17);
    TextField::setText(TextFieldByName, v17);
    String::~String(v17);
    String::~String(v15);
    String::~String(v16);
  }
  else
  {
    v13 = 0;
  }
  result = MovieClip::getMovieClipByName(a3, "timer_bgr");
  if ( result )
    *(result + 8) = v13;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000044D184) ----------------------------------------------------
// Alternative name is '_ZN18MiniOfferTimerItemD1Ev'
_QWORD *__fastcall MiniOfferTimerItem::~MiniOfferTimerItem(_QWORD *result)
{
  *result = off_D6D728;
  result[1] = 0;
  return result;
}
// D6D728: using guessed type void (__fastcall *off_D6D728[2])(MiniOfferTimerItem *__hidden this);

//----- (00000000008688C0) ----------------------------------------------------
// Alternative name is '_ZN18MiniOfferTimerItemC1EP16LogicOfferBundle'
_QWORD *__fastcall MiniOfferTimerItem::MiniOfferTimerItem(_QWORD *result, __int64 a2)
{
  *result = off_D6D728;
  result[1] = a2;
  return result;
}
// D6D728: using guessed type void (__fastcall *off_D6D728[2])(MiniOfferTimerItem *__hidden this);
