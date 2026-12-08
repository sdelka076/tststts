//
// Group: toBrawlTVWaitingPopup
// Total functions: 1
//

//----- (00000000002991CC) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'BrawlTVWaitingPopup::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  if ( *(result + 240) == a2 )
  {
    v2 = BrawlTvManager::sm_pInstance;
    if ( !BrawlTvManager::sm_pInstance )
    {
      v2 = ___Znwm(0x14u);
      BrawlTvManager::BrawlTvManager(v2);
      BrawlTvManager::sm_pInstance = v2;
    }
    return BrawlTvManager::switchOff(v2);
  }
  return result;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;
