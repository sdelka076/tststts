//
// Group: TimedOfferTimerItem
// Total functions: 3
//

//----- (0000000000195844) ----------------------------------------------------
// Alternative name is '_ZN19TimedOfferTimerItemD1Ev'
__int64 __fastcall TimedOfferTimerItem::~TimedOfferTimerItem(__int64 result)
{
  *(result + 8) = 0;
  *result = off_D626F0;
  *(result + 16) = 0;
  return result;
}
// D626F0: using guessed type void (__fastcall *off_D626F0[2])(TimedOfferTimerItem *__hidden this);

//----- (000000000063DB38) ----------------------------------------------------
__int64 __fastcall TimedOfferTimerItem::update(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 TextFieldByName; // x20
  __int64 v7; // x8
  unsigned __int64 v8; // x22
  unsigned __int64 NativeTime; // x0
  void *String; // x21
  int v11; // w0
  char v12; // w22
  __int64 result; // x0
  int v14[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v17; // [xsp+38h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(a3, "time_txt");
  if ( TextFieldByName || (TextFieldByName = MovieClip::getTextFieldByName(a2, "time_txt")) != 0 )
  {
    v7 = 256;
    if ( *(a1 + 8) != 3 )
      v7 = 264;
    v8 = *(MessageManager::sm_pInstance + v7);
    NativeTime = xTimer::getNativeTime();
    LODWORD(v8) = *(*(a1 + 16) + 8LL) - (xTimer::getPassedTimeMs(v8, NativeTime) * 0.001);
    String = StringTable::getString("TID_SHOP_OFFER_COUNTDOWN");
    String::String(v15, "<TIME>");
    v11 = v8 & ~(v8 >> 31);
    v12 = 1;
    TimeUtil::getTimeString(v11, 1, 0, v14);
    String::replace(String, v15, v14, v16);
    TextField::setText(TextFieldByName, v16);
    String::~String(v16);
    String::~String(v14);
    String::~String(v15);
  }
  else
  {
    v12 = 0;
  }
  result = MovieClip::getMovieClipByName(a3, "timer_bgr");
  if ( result )
    *(result + 8) = v12;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000008C2860) ----------------------------------------------------
// Alternative name is '_ZN19TimedOfferTimerItemC1EiP10TimedOffer'
__int64 __fastcall TimedOfferTimerItem::TimedOfferTimerItem(__int64 result, int a2, __int64 a3)
{
  *(result + 8) = a2;
  *result = off_D626F0;
  *(result + 16) = a3;
  return result;
}
// D626F0: using guessed type void (__fastcall *off_D626F0[2])(TimedOfferTimerItem *__hidden this);
