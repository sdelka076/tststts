//
// Group: lv1_detect_frida_library__ZL27create_library_guard_threadv
// Total functions: 1
//

//----- (00000000001B8B4C) ----------------------------------------------------
__int64 _lv1_detect_frida_library__ZL27create_library_guard_threadv()
{
  __int64 result; // x0
  int i; // [xsp+8h] [xbp-18h]
  pthread_t newthread[2]; // [xsp+10h] [xbp-10h] BYREF

  newthread[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  for ( i = 3; i - 1 <= 2; i = 4 )
  {
    __pthread_create(
      newthread,
      0,
      _lv1_detect_frida_library__ZL26frida_library_guard_threadPv,
      &lv1_detect_frida_library__ZZL27create_library_guard_threadvE6params);
    result = __pthread_detach(newthread[0]);
  }
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
