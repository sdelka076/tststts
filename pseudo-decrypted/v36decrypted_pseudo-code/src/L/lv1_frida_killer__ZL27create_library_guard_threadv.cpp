//
// Group: lv1_frida_killer__ZL27create_library_guard_threadv
// Total functions: 1
//

//----- (0000000000459CE8) ----------------------------------------------------
void _lv1_frida_killer__ZL27create_library_guard_threadv()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+34h] [xbp-1Ch]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_459D40 & v2) - v0;
  if ( (_sub_459D40 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 459D3C: unbalanced stack, ignored a potential tail call
// 459D10: variable 'v4' is possibly undefined
// 459D24: variable 'v0' is possibly undefined
