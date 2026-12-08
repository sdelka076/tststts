//
// Group: sub_4165D8
// Total functions: 1
//

//----- (00000000004165D8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4165D8(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        pthread_t newthread,
        int a14,
        int a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19)
{
  pthread_t v20; // [xsp-40h] [xbp-40h] BYREF

  __pthread_create(
    &v20,
    0,
    _lv1_detect_frida_library__ZL18frida_guard_threadPv,
    &lv1_detect_frida_library__ZZL19create_guard_threadvE6params);
  return __pthread_detach(v20);
}
// 41661C: positive sp value 60 has been found
