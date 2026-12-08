//
// Group: lv1_detect_frida_server__ZL14parse_proc_tcpPKcS0_PFviE
// Total functions: 1
//

//----- (00000000002774D8) ----------------------------------------------------
void __fastcall _lv1_detect_frida_server__ZL14parse_proc_tcpPKcS0_PFviE(__int64 a1, __int64 a2, char a3)
{
  _BYTE *v3; // x8
  int i; // [xsp+CCh] [xbp-474h]
  char *v5; // [xsp+D0h] [xbp-470h]
  _BYTE *v6; // [xsp+F0h] [xbp-450h]
  char v7; // [xsp+10Eh] [xbp-432h]
  __int64 v8; // [xsp+410h] [xbp-130h] BYREF
  int v9; // [xsp+418h] [xbp-128h]
  char v10; // [xsp+41Ch] [xbp-124h]
  __int128 v11; // [xsp+41Dh] [xbp-123h]
  __int128 v12; // [xsp+42Dh] [xbp-113h]
  __int128 v13; // [xsp+43Dh] [xbp-103h]
  __int128 v14; // [xsp+44Dh] [xbp-F3h] BYREF
  char v15; // [xsp+45Dh] [xbp-E3h]
  __int64 v16; // [xsp+508h] [xbp-38h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v14 = 0u;
  v15 = 76;
  qmemcpy(&v14, "li(li(li 9lif?L", 15);
  v13 = xmmword_B99920;
  v12 = xmmword_B99930;
  v11 = xmmword_B99940;
  v10 = 97;
  v9 = 225796476;
  v8 = 0x177E7F696C762869LL;
  for ( i = 1; ; i = 2 )
  {
    if ( (i - 0x7FFFFFFF) >= 0x80000003 )
    {
      v3 = v6;
      if ( (v7 & 1) != 0 )
        JUMPOUT(0x277670);
    }
    else
    {
      v5 = &v14 + 15;
      v3 = &v8 + 1;
    }
    *v3 ^= v15;
    v6 = v3 + 1;
    v7 = (a3 * (a3 - 1)) & 1 ^ (v3 + 1 == v5);
  }
}
// 27766C: control flows out of bounds to 277670
// 2776D0: control flows out of bounds to 2776D4
// 277E50: control flows out of bounds to 277E54
// 27784C: variable 'v5' is possibly undefined
// 278348: variable 'v6' is possibly undefined
// 278358: variable 'v7' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99920: using guessed type __int128 xmmword_B99920;
// B99930: using guessed type __int128 xmmword_B99930;
// B99940: using guessed type __int128 xmmword_B99940;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
