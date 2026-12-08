//
// Group: lv1_frida_killer__ZL15parse_proc_mapsPKcS0_PFviE
// Total functions: 1
//

//----- (000000000043D47C) ----------------------------------------------------
__int64 __fastcall _lv1_frida_killer__ZL15parse_proc_mapsPKcS0_PFviE(
        char *s,
        __int64 a2,
        void (__fastcall *a3)(__int64))
{
  int v5; // w0
  char v6; // w22
  int v7; // w9
  const char *v8; // x20
  int v9; // w8
  __int64 v11; // [xsp+18h] [xbp-188h]
  int v12; // [xsp+1Ch] [xbp-184h]
  unsigned __int8 v13; // [xsp+5Fh] [xbp-141h]
  int j; // [xsp+64h] [xbp-13Ch]
  __int64 v15; // [xsp+68h] [xbp-138h]
  _BYTE *v16; // [xsp+78h] [xbp-128h]
  bool v17; // [xsp+86h] [xbp-11Ah]
  __int64 *v18; // [xsp+90h] [xbp-110h]
  int v19; // [xsp+B4h] [xbp-ECh]
  int i; // [xsp+ECh] [xbp-B4h]
  bool v21; // [xsp+F2h] [xbp-AEh]
  __int64 v22; // [xsp+F8h] [xbp-A8h] BYREF
  int v23; // [xsp+100h] [xbp-A0h] BYREF
  char v24; // [xsp+104h] [xbp-9Ch] BYREF
  char v25; // [xsp+108h] [xbp-98h] BYREF
  char v26; // [xsp+10Ch] [xbp-94h] BYREF
  char v27; // [xsp+110h] [xbp-90h] BYREF
  char v28; // [xsp+118h] [xbp-88h] BYREF
  char v29; // [xsp+11Ch] [xbp-84h] BYREF
  __int64 v30; // [xsp+120h] [xbp-80h] BYREF
  __int64 *v31; // [xsp+128h] [xbp-78h] BYREF
  __int64 v32; // [xsp+130h] [xbp-70h]
  __int64 v33; // [xsp+138h] [xbp-68h]
  int v34; // [xsp+140h] [xbp-60h]
  __int16 v35; // [xsp+144h] [xbp-5Ch]
  char v36; // [xsp+146h] [xbp-5Ah]
  char format[29]; // [xsp+148h] [xbp-58h] BYREF
  __int16 v38; // [xsp+165h] [xbp-3Bh]
  __int64 v39; // [xsp+168h] [xbp-38h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(format, "%p-%p r%c%cp %lx %x:%x %d %n");
  v38 = 7425;
  v5 = __sscanf(
         s,
         format,
         &v31,
         &v30,
         &v29,
         &v28,
         &v27,
         &v26,
         &v25,
         &v24,
         &v23,
         v11,
         &v23,
         &v24,
         &v25,
         &v26,
         &v27,
         &v30,
         &v31);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  v6 = 0;
  if ( v5 == 8 )
  {
    v8 = &s[v23];
    v18 = v31;
    if ( ((a3 * (a3 - 1)) & 1) == (v31 == libg_begin) )
      goto LABEL_10;
    for ( i = 1; i + 1 < 3; i = 2 )
      v21 = v30 == libg_end;
    if ( v21 )
    {
      v6 = 0;
    }
    else
    {
LABEL_10:
      v22 = 0x601006B63617473LL;
      if ( __strstr(v8, &v22) )
      {
        v19 = 1;
        goto LABEL_19;
      }
      v36 = 5;
      v35 = 256;
      v34 = 1986356271;
      v7 = *v8;
      secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
      v6 = 0;
      if ( v7 != 1986356271 )
      {
        v6 = 0;
        if ( v30 - v18 >= 0x10000 )
        {
          v9 = *v18;
          v16 = v18 + 1;
          if ( v9 == 70 )
          {
            if ( *v16 == 82 )
            {
              v33 = 0;
              JUMPOUT(0x43DA88);
            }
          }
          else if ( v9 == 76 )
          {
            for ( j = 1; j + 1 < 3; j = 2 )
            {
              v15 = 2;
              v17 = *v16 == 73;
            }
            if ( v17 && *(v18 + v15) == 66 )
              JUMPOUT(0x43DA10);
          }
          v32 = 0;
          __asm { BR              X8 }
        }
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = v6;
      v12 = 4;
      v19 = 2;
LABEL_19:
      if ( v19 != 1 )
        break;
      v6 = 0;
    }
    if ( v12 - 1 >= 3 )
      break;
    a3(3);
    v6 = 1;
  }
  _ReadStatusReg(TPIDR_EL0);
  return v13;
}
// 43DA0C: control flows out of bounds to 43DA10
// 43D9E0: masking with 0x1 was optimized away because w22.1 <= 0x1
// 43D558: variable 'v11' is possibly undefined
// 43D5C0: variable 'v17' is possibly undefined
// 43D614: variable 'v21' is possibly undefined
// 43D6E8: variable 'v15' is possibly undefined
// 43D968: variable 'v12' is possibly undefined
// 43DAA8: variable 'v13' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// F7D988: using guessed type __int64 *libg_begin;
// 11EF158: using guessed type __int64 libg_end;
