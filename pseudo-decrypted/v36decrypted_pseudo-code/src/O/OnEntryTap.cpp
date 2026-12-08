//
// Group: OnEntryTap
// Total functions: 1
//

//----- (0000000000A04E34) ----------------------------------------------------
__int64 __fastcall OnEntryTap::handle(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 Instance; // x21
  const char *v6; // [xsp+0h] [xbp-40h]
  _QWORD v7[3]; // [xsp+8h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(*(a2 + 24) + 8LL);
  Instance = GUI::getInstance();
  LogicData::getName(v3);
  String::format(v7, "TAPPED: %s", v6);
  GUI::showFloaterTextAtDefaultPos(Instance, v7, -1, 0.0);
  String::~String(v7);
  return (***(a2 + 8))(*(a2 + 8));
}
// A04E8C: variable 'v6' is possibly undefined
