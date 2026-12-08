//
// Group: TicketPacksTimerItem
// Total functions: 1
//

//----- (00000000004983C4) ----------------------------------------------------
__int64 __fastcall TicketPacksTimerItem::update(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 TextFieldByName; // x20
  __int64 ConfData; // x0
  __int64 ActiveEventForSlot; // x0
  _BOOL4 v8; // w8
  _BOOL4 v9; // w9
  bool v10; // w23
  int v11; // w24
  unsigned __int64 v12; // x21
  unsigned __int64 NativeTime; // x0
  int v14; // w24
  void *String; // x21
  __int64 result; // x0
  int v17[4]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v20; // [xsp+38h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(a3, "time_txt");
  if ( !TextFieldByName )
    TextFieldByName = MovieClip::getTextFieldByName(a2, "time_txt");
  ConfData = Shop::getConfData();
  ActiveEventForSlot = LogicConfData::getActiveEventForSlot(ConfData, 7);
  v8 = TextFieldByName != 0;
  v9 = ActiveEventForSlot != 0;
  v10 = v8 && v9;
  if ( v8 && v9 )
  {
    v11 = *(ActiveEventForSlot + 12);
    v12 = *(MessageManager::sm_pInstance + 216);
    NativeTime = xTimer::getNativeTime();
    v14 = v11 - (xTimer::getPassedTimeMs(v12, NativeTime) * 0.001);
    String = StringTable::getString("TID_SHOP_TICKETS_AVAILABLE_FOR");
    String::String(v18, "<TIME>");
    TimeUtil::getTimeString(v14 & ~(v14 >> 31), 1, 0, v17);
    String::replace(String, v18, v17, v19);
    TextField::setText(TextFieldByName, v19);
    String::~String(v19);
    String::~String(v17);
    String::~String(v18);
  }
  result = MovieClip::getMovieClipByName(a3, "timer_bgr");
  if ( result )
    *(result + 8) = v10;
  return result;
}
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
