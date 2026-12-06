//
// Group: core
// Total functions: 1
//

//----- (0000000000651D70) ----------------------------------------------------
void core()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+75Ch] [xbp-1A4h]

  _ReadStatusReg(TPIDR_EL0);
  if ( v4 )
    v1 = 1;
  else
    v1 = 3;
  v2 = ~v1;
  v3 = (_sub_651DCC & v2) - v0;
  if ( (_sub_651DCC & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 651DC8: unbalanced stack, ignored a potential tail call
// 651D9C: variable 'v4' is possibly undefined
// 651DB0: variable 'v0' is possibly undefined
