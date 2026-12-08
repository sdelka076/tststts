//
// Group: lv1_frida_killer__ZL15sigsegv_handleriP7siginfoPv
// Total functions: 1
//

//----- (000000000074BAD4) ----------------------------------------------------
__int64 __fastcall _lv1_frida_killer__ZL15sigsegv_handleriP7siginfoPv(
        void *a1,
        void *a2,
        void *a3,
        void *a4,
        void *a5,
        void *a6,
        void *a7)
{
  _ReadStatusReg(TPIDR_EL0);
  return _sub_74BB10(a1, a2, a3, a4, a5, a6, a7);
}
