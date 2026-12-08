//
// Group: lv1_detect_frida_server__ZL22thread_control_handleriP7siginfoPv
// Total functions: 1
//

//----- (000000000059277C) ----------------------------------------------------
__int64 _lv1_detect_frida_server__ZL22thread_control_handleriP7siginfoPv()
{
  __int64 result; // x0
  int i; // [xsp+8h] [xbp-8h]

  for ( i = 1; i + 1 < 3; i = 2 )
  {
    lv1_detect_frida_server__ZL9suspended = 1;
    __pthread_mutex_lock(&lv1_detect_frida_server__ZL20thread_suspend_mutex);
    result = __pthread_mutex_unlock(&lv1_detect_frida_server__ZL20thread_suspend_mutex);
  }
  return result;
}
// 11EEF60: using guessed type pthread_mutex_t lv1_detect_frida_server__ZL20thread_suspend_mutex;
// 11F72D8: using guessed type char lv1_detect_frida_server__ZL9suspended;
