//
// Group: lv1_detect_frida_library__ZL14parse_proc_tcpPKcS0_PFviE
// Total functions: 1
//

//----- (0000000000872534) ----------------------------------------------------
void _lv1_detect_frida_library__ZL14parse_proc_tcpPKcS0_PFviE()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // [xsp+2F8h] [xbp-208h]
  __int128 v5; // [xsp+40Dh] [xbp-F3h] BYREF
  char v6; // [xsp+41Dh] [xbp-E3h]
  __int64 v7; // [xsp+4C8h] [xbp-38h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = 0u;
  v6 = 76;
  qmemcpy(&v5, "li(li(li 9lif?L", 15);
  v1 = 3;
  if ( v4 )
    v1 = 1;
  v2 = ~v1;
  v3 = (&loc_87334C & v2) - v0;
  if ( (&loc_87334C & v2) == 0 )
    v3 -= v0;
  __asm { BR              X9 }
}
// 87331C: variable 'v4' is possibly undefined
// 873330: variable 'v0' is possibly undefined
// B99920: using guessed type __int128 xmmword_B99920;
// B99930: using guessed type __int128 xmmword_B99930;
// B99940: using guessed type __int128 xmmword_B99940;
