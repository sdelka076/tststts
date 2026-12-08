//
// Group: lv1_detect_frida_server__ZL18frida_guard_threadPv
// Total functions: 1
//

//----- (000000000086C230) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_server__ZL18frida_guard_threadPv(_DWORD *a1)
{
  int v2; // w8
  __int64 v3; // x22
  __int64 v4; // x10
  ssize_t v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  int v9; // w0
  int v10; // w8
  ssize_t v11; // x0
  int v12; // w0
  char v14; // w0
  int k; // [xsp+Ch] [xbp-3C4h]
  __int64 *v16; // [xsp+10h] [xbp-3C0h]
  char v17; // [xsp+1Eh] [xbp-3B2h]
  int j; // [xsp+24h] [xbp-3ACh]
  bool v19; // [xsp+32h] [xbp-39Eh]
  int i; // [xsp+38h] [xbp-398h]
  bool v21; // [xsp+4Bh] [xbp-385h]
  int m; // [xsp+58h] [xbp-378h]
  bool v23; // [xsp+5Eh] [xbp-372h]
  char v24; // [xsp+EFh] [xbp-2E1h]
  int ii; // [xsp+F0h] [xbp-2E0h]
  char v26; // [xsp+F7h] [xbp-2D9h]
  int jj; // [xsp+10Ch] [xbp-2C4h]
  int v28; // [xsp+15Ch] [xbp-274h]
  void *v29; // [xsp+1D0h] [xbp-200h]
  int n; // [xsp+1F4h] [xbp-1DCh]
  int v31; // [xsp+208h] [xbp-1C8h]
  bool v32; // [xsp+22Ah] [xbp-1A6h]
  __int128 v33; // [xsp+230h] [xbp-1A0h] BYREF
  struct pollfd v34; // [xsp+240h] [xbp-190h] BYREF
  int v35; // [xsp+24Ch] [xbp-184h] BYREF
  __int128 v36; // [xsp+250h] [xbp-180h] BYREF
  __int128 v37; // [xsp+270h] [xbp-160h] BYREF
  __int128 v38; // [xsp+280h] [xbp-150h] BYREF
  __int128 v39; // [xsp+290h] [xbp-140h] BYREF
  __int64 v40; // [xsp+2A8h] [xbp-128h]
  __int64 v41; // [xsp+2B8h] [xbp-118h]
  int v42; // [xsp+2C8h] [xbp-108h]
  int v43; // [xsp+2CCh] [xbp-104h]
  _WORD v44[4]; // [xsp+2D0h] [xbp-100h] BYREF
  char v45[16]; // [xsp+2D8h] [xbp-F8h] BYREF
  __int64 v46; // [xsp+2E8h] [xbp-E8h] BYREF
  char v47; // [xsp+2F0h] [xbp-E0h]
  char file[24]; // [xsp+2F8h] [xbp-D8h] BYREF
  char v49[32]; // [xsp+310h] [xbp-C0h] BYREF
  __int64 v50; // [xsp+350h] [xbp-80h] BYREF
  __int16 v51; // [xsp+358h] [xbp-78h]
  __int64 v52; // [xsp+360h] [xbp-70h] BYREF
  int v53; // [xsp+368h] [xbp-68h]
  __int16 v54; // [xsp+36Ch] [xbp-64h]
  char v55; // [xsp+36Eh] [xbp-62h]
  __int128 v56; // [xsp+36Fh] [xbp-61h]
  int v57; // [xsp+37Fh] [xbp-51h]
  __int16 v58; // [xsp+383h] [xbp-4Dh]
  char v59; // [xsp+385h] [xbp-4Bh]
  struct sockaddr v60; // [xsp+388h] [xbp-48h] BYREF
  __int64 v61; // [xsp+398h] [xbp-38h]

  v61 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(v49, "ro.build.version.release");
  *&v49[25] = 6401;
  ____system_property_get(v49, &lv1_detect_frida_server__ZZ15android_versionvE9osVersion);
  v16 = (a1 + 4);
  while ( 1 )
  {
    for ( i = 1; i + 1 < 3; i = 2 )
      v21 = *a1 > 0;
    if ( v21 )
      JUMPOUT(0x86C3EC);
    if ( lv1_detect_frida_server__ZZ15android_versionvE9osVersion > 0x38u
      || (((a1 * (a1 - 1)) & 1) == 0) == (lv1_detect_frida_server__ZZ15android_versionvE9osVersion == 49) )
    {
      break;
    }
    v33 = xmmword_B995C0;
    v14 = for_each_line_in_file(&v33, _lv1_detect_frida_server__ZL14parse_proc_tcpPKcS0_PFviE, *v16);
    if ( (v14 & 1) != 0 )
      goto LABEL_62;
    file[16] = 15;
    strcpy(file, "/proc/net/unix");
    file[15] = 1;
    if ( (for_each_line_in_file(file, _lv1_detect_frida_server__ZL15parse_proc_unixPKcS0_PFviE, *v16) & 1) != 0 )
      goto LABEL_62;
LABEL_68:
    for ( j = 1; j + 1 < 3; j = 2 )
      v19 = a1[2] == 0;
    if ( !v19 )
      (*v16)(6);
    __sleep(a1[1]);
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  }
  for ( k = 2; ; k = 1 )
  {
    for ( m = 3; m - 1 < 3; m = 4 )
    {
      if ( k == 1 )
        v2 = 2;
      else
        v2 = 1;
      v23 = v2 == 1;
    }
    if ( !v23 )
      break;
    v3 = *v16;
    v31 = linux_eabi_syscall(__NR_socket, 2, 1, 0);
    v43 = v31;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( (v31 & 0x80000000) == 0 )
    {
      for ( n = 1; n + 1 < 3; n = 2 )
      {
        v35 = 1;
        v12 = linux_eabi_syscall(__NR_setsockopt, v31, 6, 1, &v35, 4u);
        *&v60.sa_data[6] = 0;
        *&v60.sa_family = 0x100007FA2690002LL;
        v29 = ___Znam(1024);
        v32 = linux_eabi_syscall(__NR_connect, v31, &v60, 0x10u) == -1;
      }
      if ( v32 )
        goto LABEL_27;
      __sendto(v43, &lv1_detect_frida_server__str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17909, 1u, 0, 0, 0);
      v46 = 0x1000A0D48545541LL;
      v47 = 7;
      __sendto(v43, &v46, 6u, 0, 0, 0);
      v34.fd = v43;
      v34.events = 1;
      v36 = xmmword_B995D0;
      v28 = linux_eabi_syscall(__NR_ppoll, &v34, 1u, &v36, 0);
      if ( ((v28 & (v28 ^ 1) | (v28 - 1) & (v28 ^ 0xFFFFFFFE)) & 0x80000000) != 0 )
        goto LABEL_27;
      v5 = __recvfrom(v43, v29, 0x400u, 0, 0, 0);
      if ( v5 == -1 )
        goto LABEL_27;
      *(v29 + v5) = 0;
      *v45 = 0x1005443454A4552LL;
      v45[8] = 7;
      if ( __strncmp(v29, v45, 6u) )
      {
        v40 = 0;
        JUMPOUT(0x86C9EC);
      }
      for ( ii = 3; ; ii = 4 )
      {
        for ( jj = 1; ; jj = 2 )
        {
          v10 = jj == 1 ? 2 : 1;
          if ( v10 == 1 )
            break;
          if ( ii - 1 >= 3 )
          {
            if ( (v26 & 1) != 0 )
            {
              v59 = 36;
              v52 = 0x4F4E412048545541LL;
              v53 = 1330469198;
              v54 = 21333;
              v55 = 32;
              v56 = xmmword_B995E0;
              v57 = 168636723;
              v58 = 256;
              __sendto(v43, &v52, 0x23u, 0, 0, 0);
              v34.fd = v43;
              v34.events = 1;
              v37 = xmmword_B995D0;
              if ( linux_eabi_syscall(__NR_ppoll, &v34, 1u, &v37, 0) + 0x80000000 >= 0x80000001 )
              {
                v11 = __recvfrom(v43, v29, 0x400u, 0, 0, 0);
                if ( v11 != -1 )
                {
                  *(v29 + v11) = 0;
                  v44[2] = 1025;
                  strcpy(v44, "OK ");
                  if ( !((__PAIR64__(((v3 * (v3 - 1)) & 1) == 0, __strncmp(v29, v44, 3u)) - 1) >> 32) )
                  {
                    v50 = 0xA0D4E49474542LL;
                    v51 = 2049;
                    __sendto(v43, &v50, 7u, 0, 0, 0);
                    __sendto(v43, &lv1_detect_frida_server__ZL14strHostSession, 0x8Bu, 0, 0, 0);
                    v34.fd = v43;
                    v34.events = 1;
                    v39 = xmmword_B995D0;
                    v9 = linux_eabi_syscall(__NR_ppoll, &v34, 1u, &v39, 0);
                    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = v43;
                    if ( v9 >= 1 )
                    {
                      __recvfrom(v43, v29, 0x400u, 0, 0, 0);
                      __sendto(v43, &lv1_detect_frida_server__ZL18strTransportBroker, 0x97u, 0, 0, 0);
                      v34.fd = v43;
                      v34.events = 1;
                      v38 = xmmword_B995D0;
                      if ( linux_eabi_syscall(__NR_ppoll, &v34, 1u, &v38, 0) >= 1 )
                      {
                        v6 = 3;
                        if ( v42 )
                          v6 = 1;
                        v7 = ~v6;
                        v8 = (&loc_86C7EC & v7) - v4;
                        if ( (&loc_86C7EC & v7) == 0 )
                          v8 -= v4;
                        __asm { BR              X9 }
                      }
                    }
                  }
                }
              }
            }
LABEL_27:
            v41 = 0;
            __asm { BR              X8 }
          }
          v24 = 1;
        }
        v26 = v24;
      }
    }
    v17 = 0;
  }
  if ( (v17 & 1) == 0 )
    goto LABEL_68;
LABEL_62:
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 86C3E8: control flows out of bounds to 86C3EC
// 86C2D0: variable 'v19' is possibly undefined
// 86C2E0: variable 'v23' is possibly undefined
// 86C48C: variable 'v32' is possibly undefined
// 86C4C0: variable 'v26' is possibly undefined
// 86C4CC: variable 'v29' is possibly undefined
// 86C5F0: variable 'v24' is possibly undefined
// 86C7D0: variable 'v4' is possibly undefined
// 86CEFC: variable 'v21' is possibly undefined
// 86CF74: variable 'v17' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1817A0: using guessed type __int64 __fastcall ____system_property_get(_QWORD, _QWORD);
// B995C0: using guessed type __int128 xmmword_B995C0;
// B995D0: using guessed type __int128 xmmword_B995D0;
// B995E0: using guessed type __int128 xmmword_B995E0;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 11F2DE8: using guessed type char lv1_detect_frida_server__ZZ15android_versionvE9osVersion;
