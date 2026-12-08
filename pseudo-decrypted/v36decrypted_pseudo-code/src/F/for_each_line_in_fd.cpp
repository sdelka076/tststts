//
// Group: for_each_line_in_fd
// Total functions: 1
//

//----- (000000000054E3F8) ----------------------------------------------------
__int64 __fastcall for_each_line_in_fd(int a1, __int64 (__fastcall *a2)(_BYTE *, _BYTE *, __int64), __int64 a3)
{
  ssize_t v6; // x0
  int v7; // w22
  int v8; // w28
  _BYTE *v9; // x23
  _BYTE *v10; // x8
  __int64 v11; // x24
  __int64 v12; // x22
  _BYTE *v13; // x1
  _BYTE *v14; // x24
  int v15; // w8
  _BYTE v17[256]; // [xsp+0h] [xbp-160h] BYREF
  __int64 v18; // [xsp+100h] [xbp-60h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = linux_eabi_syscall(__NR_read, a1, v17, 0x100u);
  v7 = v6;
  if ( v6 >= 1 )
  {
    v8 = v6;
    v9 = v17;
LABEL_4:
    v13 = v17;
    v14 = v9;
    while ( 1 )
    {
      v15 = *v14;
      if ( v15 == 13 || v15 == 10 )
      {
        *v14 = 0;
        if ( v14 > v13 && (a2(v13, v14, a3) & 1) != 0 )
          return 1;
        v13 = v14 + 1;
      }
      --v7;
      ++v14;
      if ( v7 <= 0 )
      {
        v10 = &v9[v8];
        v11 = v10 - v13;
        v12 = v10 - v13;
        ____memmove_chk(v17, v13, v12, 256);
        v9 = &v17[v12];
        v7 = linux_eabi_syscall(__NR_read, a1, &v17[v12], (0x10000000000LL - (v11 << 32)) >> 32);
        v8 = v7;
        if ( v7 <= 0 )
          return 0;
        goto LABEL_4;
      }
    }
  }
  return 0;
}
// 1823A0: using guessed type __int64 __fastcall ____memmove_chk(_QWORD, _QWORD, _QWORD, _QWORD);
