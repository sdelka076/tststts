//
// Group: lv1_detect_frida_library__ZL18frida_guard_threadPv
// Total functions: 1
//

//----- (00000000001B7260) ----------------------------------------------------
void __fastcall _lv1_detect_frida_library__ZL18frida_guard_threadPv(unsigned int *a1)
{
  unsigned int seconds; // [xsp+34h] [xbp-38Ch]
  char v3; // [xsp+47h] [xbp-379h]
  char v4[32]; // [xsp+300h] [xbp-C0h] BYREF
  __int64 v5; // [xsp+388h] [xbp-38h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(v4, "ro.build.version.release");
  *&v4[25] = 6401;
  ____system_property_get(v4, &lv1_detect_frida_library__ZZ15android_versionvE9osVersion);
  seconds = *a1;
  v3 = (a1 * (a1 - 1)) & 1 ^ (*a1 > 0);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  if ( (v3 & 1) != 0 )
    __sleep(seconds);
  JUMPOUT(0x1B7360);
}
// 1B735C: control flows out of bounds to 1B7360
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11EEFA0: using guessed type char lv1_detect_frida_library__ZZ15android_versionvE9osVersion;
