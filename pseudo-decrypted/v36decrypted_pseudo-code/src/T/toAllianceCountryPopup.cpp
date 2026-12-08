//
// Group: toAllianceCountryPopup
// Total functions: 1
//

//----- (0000000000876E8C) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'AllianceCountryPopup::buttonClicked(__int64 a1, __int64 a2)
{
  void *v4; // x0
  __int64 v5; // x8
  void *v6; // x19
  void *Name; // x0

  v4 = ___Znwm(0x10u);
  v5 = *(a2 + 336);
  v6 = v4;
  Name = LogicData::getName(v5);
  String::String(v6, Name);
  (***(a1 + 136))(*(a1 + 136), v6);
  String::~String(v6);
  ___ZdlPv(v6);
  return (*(*(a1 - 96) + 400LL))(a1 - 96);
}
