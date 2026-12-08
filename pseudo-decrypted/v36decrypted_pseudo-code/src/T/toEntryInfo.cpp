//
// Group: toEntryInfo
// Total functions: 2
//

//----- (000000000029DDF4) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'EntryInfo::itemTapped(__int64 a1)
{
  __int64 Instance; // x0

  (*(*(a1 - 368) + 536LL))(a1 - 368);
  Instance = HomeMode::getInstance();
  return HomeMode::closeCustomPopovers(Instance, 1);
}

//----- (00000000008F3388) ----------------------------------------------------
void __fastcall `non-virtual thunk to'EntryInfo::buttonClicked(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  EntryInfo::buttonClicked(a1 - 96, a2, a3, a4, a5, a6, a7, a8);
}
