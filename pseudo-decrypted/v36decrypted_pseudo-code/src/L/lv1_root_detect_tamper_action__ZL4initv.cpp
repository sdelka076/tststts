//
// Group: lv1_root_detect_tamper_action__ZL4initv
// Total functions: 1
//

//----- (0000000000894CF8) ----------------------------------------------------
void _lv1_root_detect_tamper_action__ZL4initv()
{
  __int64 v0; // x11
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+A8h] [xbp-158h]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_894D58 & v2) - v0;
  if ( (_sub_894D58 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 894D54: unbalanced stack, ignored a potential tail call
// 894D28: variable 'v4' is possibly undefined
// 894D3C: variable 'v0' is possibly undefined
