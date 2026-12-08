//
// Group: toChatOptionsPopup
// Total functions: 1
//

//----- (0000000000768918) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'ChatOptionsPopup::buttonClicked(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x19
  __int64 Instance; // x0
  __int64 HomeScreen; // x0
  __int64 v7; // x0
  __int64 result; // x0
  __int64 (__fastcall *v9)(_QWORD *); // x1

  v4 = (a1 - 96);
  Instance = HomeMode::getInstance();
  HomeScreen = HomeMode::getHomeScreen(Instance);
  HomeScreen::closeCustomPopovers(HomeScreen, 0);
  v7 = GUI::getInstance();
  result = GUI::fadeOutPopover(v7);
  if ( *(a1 + 88) == a2 )
  {
    v9 = *(*v4 + 392LL);
    return v9(v4);
  }
  if ( v4[24] == a2 )
  {
    v9 = *(*v4 + 456LL);
    return v9(v4);
  }
  if ( v4[25] == a2 )
  {
    v9 = *(*v4 + 464LL);
    return v9(v4);
  }
  return result;
}
