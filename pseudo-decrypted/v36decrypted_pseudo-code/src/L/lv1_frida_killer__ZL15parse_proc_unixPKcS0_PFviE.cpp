//
// Group: lv1_frida_killer__ZL15parse_proc_unixPKcS0_PFviE
// Total functions: 1
//

//----- (00000000008ED228) ----------------------------------------------------
__int64 __fastcall _lv1_frida_killer__ZL15parse_proc_unixPKcS0_PFviE(unsigned __int64 a1, __int64 a2)
{
  _ReadStatusReg(TPIDR_EL0);
  if ( a2 - 15 > a1 )
    JUMPOUT(0x8ED294);
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 8ED290: control flows out of bounds to 8ED294
