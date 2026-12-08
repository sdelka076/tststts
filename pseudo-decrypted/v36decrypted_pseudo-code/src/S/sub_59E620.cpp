//
// Group: sub_59E620
// Total functions: 1
//

//----- (000000000059E620) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_59E620(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        pthread_t newthread,
        int a14,
        int a15,
        __int64 a16,
        int a17,
        __int64 a18)
{
  pthread_t v19; // [xsp-38h] [xbp-38h] BYREF

  __pthread_create(
    &v19,
    0,
    _lv1_detect_frida_server__ZL26frida_library_guard_threadPv,
    &lv1_detect_frida_server__ZZL27create_library_guard_threadvE6params);
  return __pthread_detach(v19);
}
// 59E670: positive sp value 58 has been found
