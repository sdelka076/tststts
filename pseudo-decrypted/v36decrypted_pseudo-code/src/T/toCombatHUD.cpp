//
// Group: toCombatHUD
// Total functions: 2
//

//----- (00000000001AF0AC) ----------------------------------------------------
void *`non-virtual thunk to'CombatHUD::getAnalyticsName()
{
  return &TITLE_COMBAT_HUD;
}

//----- (0000000000268EE0) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'CombatHUD::buttonClicked(__int64 a1, CustomButton *a2)
{
  return CombatHUD::buttonClicked((a1 - 96), a2);
}
// 2837C0: using guessed type _QWORD CombatHUD::buttonClicked(CombatHUD *__hidden this, CustomButton *);
