//
// Group: lv1_frida_killer__ZL18frida_guard_threadPv
// Total functions: 1
//

//----- (0000000000621D68) ----------------------------------------------------
void __fastcall _lv1_frida_killer__ZL18frida_guard_threadPv(unsigned int *a1)
{
  int v2; // [xsp+10h] [xbp-350h]
  unsigned int seconds; // [xsp+14h] [xbp-34Ch]
  char v4[32]; // [xsp+2A0h] [xbp-C0h] BYREF
  __int64 v5; // [xsp+328h] [xbp-38h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(v4, "ro.build.version.release");
  *&v4[25] = 6401;
  ____system_property_get(v4, &lv1_frida_killer__ZZ15android_versionvE9osVersion);
  seconds = *a1;
  if ( (((a1 * (a1 - 1)) & 1) == 0) != *a1 > 0 )
  {
    while ( 1 )
    {
      v2 = 2;
LABEL_6:
      if ( v2 != 1 )
        JUMPOUT(0x621E24);
      __sleep(seconds);
    }
  }
  v2 = 1;
  goto LABEL_6;
}
// 621E20: control flows out of bounds to 621E24
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);
// 11FBC20: using guessed type char lv1_frida_killer__ZZ15android_versionvE9osVersion;
