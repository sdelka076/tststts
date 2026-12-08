//
// Group: lv1_detect_frida_library__ZL23create_detection_threadv
// Total functions: 1
//

//----- (00000000001C394C) ----------------------------------------------------
__int64 _lv1_detect_frida_library__ZL23create_detection_threadv()
{
  __int64 result; // x0
  int i; // [xsp+8h] [xbp-18h]
  pthread_t newthread[2]; // [xsp+10h] [xbp-10h] BYREF

  newthread[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  for ( i = 1; i + 1 < 3; i = 2 )
  {
    __pthread_create(
      newthread,
      0,
      _lv1_detect_frida_library__ZL18frida_guard_threadPv,
      &lv1_detect_frida_library__ZZL23create_detection_threadvE6params);
    result = __pthread_detach(newthread[0]);
  }
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
