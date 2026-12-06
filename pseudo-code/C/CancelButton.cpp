//
// Group: CancelButton
// Total functions: 1
//

//----- (0000000000A28680) ----------------------------------------------------
__int64 __fastcall CancelButton::handle(__int64 a1, __int64 a2)
{
  __int64 Instance; // x20
  _BYTE v5[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v6; // [xsp+18h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Instance = GUI::getInstance();
  String::String(v5, "CANCEL");
  GUI::showFloaterTextAtDefaultPos(Instance, v5, -1, 0.0);
  String::~String(v5);
  return (***(a2 + 8))(*(a2 + 8));
}
