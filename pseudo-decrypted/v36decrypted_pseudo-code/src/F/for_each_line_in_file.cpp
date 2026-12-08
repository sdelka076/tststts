//
// Group: for_each_line_in_file
// Total functions: 1
//

//----- (00000000007625B8) ----------------------------------------------------
__int64 __fastcall for_each_line_in_file(char *file, __int64 (__fastcall *a2)(_BYTE *, _BYTE *, __int64), __int64 a3)
{
  int v5; // w0
  int v6; // w21
  int v7; // w22
  ssize_t v8; // x0
  int v9; // w23
  int v10; // w28
  _BYTE *v11; // x24
  _BYTE *v12; // x8
  __int64 v13; // x25
  __int64 v14; // x23
  _BYTE *v15; // x1
  _BYTE *v16; // x25
  int v17; // w8
  int v18; // w0
  int v20; // w0
  _BYTE v21[256]; // [xsp+0h] [xbp-160h] BYREF
  __int64 v22; // [xsp+100h] [xbp-60h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = __openat(-100, file, 0, 0);
  if ( (v5 & 0x80000000) == 0 )
  {
    v6 = v5;
    v7 = v5;
    v8 = linux_eabi_syscall(__NR_read, v5, v21, 0x100u);
    v9 = v8;
    if ( v8 >= 1 )
    {
      v10 = v8;
      v11 = v21;
LABEL_5:
      v15 = v21;
      v16 = v11;
      while ( 1 )
      {
        v17 = *v16;
        if ( v17 == 13 || v17 == 10 )
        {
          *v16 = 0;
          if ( v16 > v15 && (a2(v15, v16, a3) & 1) != 0 )
          {
            v18 = linux_eabi_syscall(__NR_close, v6);
            return 1;
          }
          v15 = v16 + 1;
        }
        --v9;
        ++v16;
        if ( v9 <= 0 )
        {
          v12 = &v11[v10];
          v13 = v12 - v15;
          v14 = v12 - v15;
          ____memmove_chk(v21, v15, v14, 256);
          v11 = &v21[v14];
          v9 = linux_eabi_syscall(__NR_read, v7, &v21[v14], (0x10000000000LL - (v13 << 32)) >> 32);
          v10 = v9;
          if ( v9 <= 0 )
            break;
          goto LABEL_5;
        }
      }
    }
    v20 = linux_eabi_syscall(__NR_close, v6);
  }
  return 0;
}
// 1823A0: using guessed type __int64 __fastcall ____memmove_chk(_QWORD, _QWORD, _QWORD, _QWORD);
