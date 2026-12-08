//
// Group: toDeviceLinkSuccesfullNewScreen
// Total functions: 1
//

//----- (0000000000659CA0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'DeviceLinkSuccesfullNewScreen::buttonClicked(__int64 result, __int64 a2)
{
  __int64 Instance; // x0

  if ( *(result + 128) == a2 )
  {
    Instance = GameMain::getInstance();
    return (*(*Instance + 24LL))(Instance);
  }
  return result;
}
