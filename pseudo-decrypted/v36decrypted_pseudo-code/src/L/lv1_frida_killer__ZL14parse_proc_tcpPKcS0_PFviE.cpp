//
// Group: lv1_frida_killer__ZL14parse_proc_tcpPKcS0_PFviE
// Total functions: 1
//

//----- (000000000092DE84) ----------------------------------------------------
void __fastcall _lv1_frida_killer__ZL14parse_proc_tcpPKcS0_PFviE(__int64 a1, __int64 a2, char a3)
{
  _BYTE *v3; // x8
  int i; // [xsp+44h] [xbp-47Ch]
  char *v5; // [xsp+48h] [xbp-478h]
  _BYTE *v6; // [xsp+68h] [xbp-458h]
  char v7; // [xsp+77h] [xbp-449h]
  char v8; // [xsp+12Bh] [xbp-395h]
  int j; // [xsp+12Ch] [xbp-394h]
  char v10; // [xsp+132h] [xbp-38Eh]
  int v11; // [xsp+138h] [xbp-388h]
  bool v12; // [xsp+13Eh] [xbp-382h]
  __int64 v13; // [xsp+390h] [xbp-130h] BYREF
  int v14; // [xsp+398h] [xbp-128h]
  char v15; // [xsp+39Ch] [xbp-124h]
  __int128 v16; // [xsp+39Dh] [xbp-123h]
  __int128 v17; // [xsp+3ADh] [xbp-113h]
  __int128 v18; // [xsp+3BDh] [xbp-103h]
  __int128 v19; // [xsp+3CDh] [xbp-F3h] BYREF
  char v20; // [xsp+3DDh] [xbp-E3h]
  __int64 v21; // [xsp+488h] [xbp-38h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v19 = 0u;
  v20 = 76;
  qmemcpy(&v19, "li(li(li 9lif?L", 15);
  v18 = xmmword_B99920;
  v17 = xmmword_B99930;
  v16 = xmmword_B99940;
  v15 = 97;
  v14 = 225796476;
  v13 = 0x177E7F696C762869LL;
  for ( i = 1; ; i = 2 )
  {
    if ( i != 1 )
    {
      v11 = 3;
      goto LABEL_4;
    }
    for ( j = 1; ; j = 2 )
    {
      v12 = j + 1 < 3;
      v11 = 4;
LABEL_4:
      if ( v11 - 1 < 3 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      if ( !v12 )
        break;
      v8 = 1;
LABEL_12:
      v10 = v8;
    }
    if ( (v10 & 1) != 0 )
    {
      v5 = &v19 + 15;
      v3 = &v13 + 1;
    }
    else
    {
      v3 = v6;
      if ( (v7 & 1) != 0 )
        JUMPOUT(0x92EBC4);
    }
    *v3 ^= v20;
    v6 = v3 + 1;
    v7 = (a3 * (a3 - 1)) & 1 ^ (v3 + 1 == v5);
  }
}
// 92EBC0: control flows out of bounds to 92EBC4
// 92E0A0: variable 'v12' is possibly undefined
// 92E174: variable 'v5' is possibly undefined
// 92EBD0: variable 'v6' is possibly undefined
// 92EBE0: variable 'v7' is possibly undefined
// 92EBF0: variable 'v10' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 182A00: using guessed type __int64 __fastcall ____strcpy_chk(_QWORD, _QWORD, _QWORD);
// B99920: using guessed type __int128 xmmword_B99920;
// B99930: using guessed type __int128 xmmword_B99930;
// B99940: using guessed type __int128 xmmword_B99940;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
