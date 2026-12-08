//
// Group: lv1_detect_frida_server__ZL27create_library_guard_threadv
// Total functions: 1
//

//----- (000000000059E5C8) ----------------------------------------------------
void _lv1_detect_frida_server__ZL27create_library_guard_threadv()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+24h] [xbp-1Ch]

  _ReadStatusReg(TPIDR_EL0);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (_sub_59E620 & v2) - v0;
  if ( (_sub_59E620 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 59E61C: unbalanced stack, ignored a potential tail call
// 59E5F0: variable 'v4' is possibly undefined
// 59E604: variable 'v0' is possibly undefined
