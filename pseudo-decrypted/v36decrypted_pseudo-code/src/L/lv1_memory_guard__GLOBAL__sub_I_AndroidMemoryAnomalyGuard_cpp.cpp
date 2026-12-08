//
// Group: lv1_memory_guard__GLOBAL__sub_I_AndroidMemoryAnomalyGuard_cpp
// Total functions: 1
//

//----- (0000000000187708) ----------------------------------------------------
void _lv1_memory_guard__GLOBAL__sub_I_AndroidMemoryAnomalyGuard_cpp()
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
  v3 = (_sub_187760 & v2) - v0;
  if ( (_sub_187760 & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 18775C: unbalanced stack, ignored a potential tail call
// 187730: variable 'v4' is possibly undefined
// 187744: variable 'v0' is possibly undefined
