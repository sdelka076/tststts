//
// Group: toDeviceLinkInfoScreen
// Total functions: 1
//

//----- (000000000093E384) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'DeviceLinkInfoScreen::buttonClicked(__int64 result, __int64 a2)
{
  __int64 Instance; // x0
  __int64 DeviceLinkWindow; // x0

  if ( *(result + 128) == a2 )
  {
    Instance = GUI::getInstance();
    DeviceLinkWindow = GUI::getDeviceLinkWindow(Instance);
    return (*(*DeviceLinkWindow + 392LL))(DeviceLinkWindow);
  }
  return result;
}
