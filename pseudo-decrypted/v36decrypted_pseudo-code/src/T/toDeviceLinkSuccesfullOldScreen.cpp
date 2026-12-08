//
// Group: toDeviceLinkSuccesfullOldScreen
// Total functions: 1
//

//----- (0000000000250D28) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'DeviceLinkSuccesfullOldScreen::buttonClicked(__int64 result, __int64 a2)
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
