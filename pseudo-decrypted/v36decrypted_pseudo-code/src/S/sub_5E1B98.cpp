//
// Group: sub_5E1B98
// Total functions: 1
//

//----- (00000000005E1B98) ----------------------------------------------------
void _sub_5E1B98()
{
  lv1_frida_killer__ZL9suspended = 1;
  __pthread_mutex_lock(&lv1_frida_killer__ZL20thread_suspend_mutex);
  __pthread_mutex_unlock(&lv1_frida_killer__ZL20thread_suspend_mutex);
  JUMPOUT(0x5E1B74);
}
// 5E1BC4: control flows out of bounds to 5E1B74
// 11F9B48: using guessed type pthread_mutex_t lv1_frida_killer__ZL20thread_suspend_mutex;
