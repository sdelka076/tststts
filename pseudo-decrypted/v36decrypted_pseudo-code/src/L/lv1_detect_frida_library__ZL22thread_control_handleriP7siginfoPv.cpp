//
// Group: lv1_detect_frida_library__ZL22thread_control_handleriP7siginfoPv
// Total functions: 1
//

//----- (0000000000445648) ----------------------------------------------------
__int64 _lv1_detect_frida_library__ZL22thread_control_handleriP7siginfoPv()
{
  __int64 result; // x0
  int i; // [xsp+8h] [xbp-8h]

  for ( i = 3; i - 1 <= 2; i = 4 )
  {
    lv1_detect_frida_library__ZL9suspended = 1;
    __pthread_mutex_lock(&lv1_detect_frida_library__ZL20thread_suspend_mutex);
    result = __pthread_mutex_unlock(&lv1_detect_frida_library__ZL20thread_suspend_mutex);
  }
  return result;
}
// 11F35C8: using guessed type pthread_mutex_t lv1_detect_frida_library__ZL20thread_suspend_mutex;
// 11F9B20: using guessed type char lv1_detect_frida_library__ZL9suspended;
