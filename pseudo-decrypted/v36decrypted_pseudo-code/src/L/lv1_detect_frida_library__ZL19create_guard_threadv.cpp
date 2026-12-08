//
// Group: lv1_detect_frida_library__ZL19create_guard_threadv
// Total functions: 1
//

//----- (0000000000416550) ----------------------------------------------------
void _lv1_detect_frida_library__ZL19create_guard_threadv()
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
  v3 = (_sub_4165A8 & v2) - v0;
  if ( (_sub_4165A8 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 4165A4: unbalanced stack, ignored a potential tail call
// 416578: variable 'v4' is possibly undefined
// 41658C: variable 'v0' is possibly undefined
