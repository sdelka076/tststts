//
// Group: lv1_detect_frida_server__ZL23create_detection_threadv
// Total functions: 1
//

//----- (0000000000529BA0) ----------------------------------------------------
__int64 _lv1_detect_frida_server__ZL23create_detection_threadv()
{
  int v0; // w8
  __int64 result; // x0
  int i; // [xsp+8h] [xbp-18h]
  pthread_t newthread[2]; // [xsp+10h] [xbp-10h] BYREF

  newthread[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  for ( i = 2; ; i = 1 )
  {
    v0 = i == 1 ? 2 : 1;
    if ( v0 != 1 )
      break;
    __pthread_create(
      newthread,
      0,
      _lv1_detect_frida_server__ZL18frida_guard_threadPv,
      &lv1_detect_frida_server__ZZL23create_detection_threadvE6params);
    result = __pthread_detach(newthread[0]);
  }
  _ReadStatusReg(TPIDR_EL0);
  return result;
}
