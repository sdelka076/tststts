//
// Group: lv1_detect_frida_server__ZL15parse_proc_mapsPKcS0_PFviE
// Total functions: 1
//

//----- (00000000001A4718) ----------------------------------------------------
__int64 __fastcall _lv1_detect_frida_server__ZL15parse_proc_mapsPKcS0_PFviE(
        char *s,
        __int64 a2,
        void (__fastcall *a3)(__int64))
{
  int v6; // w8
  __int64 v7; // x8
  int v8; // w10
  bool v9; // zf
  int v10; // w8
  char *v11; // x20
  unsigned int v12; // w21
  char v13[8]; // [xsp+20h] [xbp-130h] BYREF
  int v14; // [xsp+28h] [xbp-128h]
  int v15; // [xsp+2Ch] [xbp-124h]
  int v16; // [xsp+30h] [xbp-120h]
  char v17; // [xsp+37h] [xbp-119h]
  int v18; // [xsp+38h] [xbp-118h]
  char v19; // [xsp+3Eh] [xbp-112h]
  char v20; // [xsp+3Fh] [xbp-111h]
  int v21; // [xsp+40h] [xbp-110h]
  int i; // [xsp+44h] [xbp-10Ch]
  bool v23; // [xsp+4Ah] [xbp-106h]
  bool v24; // [xsp+4Bh] [xbp-105h]
  int v25; // [xsp+4Ch] [xbp-104h]
  int j; // [xsp+50h] [xbp-100h]
  bool v27; // [xsp+56h] [xbp-FAh]
  bool v28; // [xsp+57h] [xbp-F9h]
  int v29; // [xsp+58h] [xbp-F8h]
  int n; // [xsp+5Ch] [xbp-F4h]
  __int64 *v31; // [xsp+60h] [xbp-F0h]
  __int64 v32; // [xsp+68h] [xbp-E8h]
  __int64 v33; // [xsp+70h] [xbp-E0h]
  __int64 v34; // [xsp+78h] [xbp-D8h]
  bool v35; // [xsp+86h] [xbp-CAh]
  bool v36; // [xsp+87h] [xbp-C9h]
  int v37; // [xsp+88h] [xbp-C8h]
  int k; // [xsp+8Ch] [xbp-C4h]
  __int64 v39; // [xsp+90h] [xbp-C0h]
  __int64 v40; // [xsp+98h] [xbp-B8h]
  bool v41; // [xsp+A6h] [xbp-AAh]
  bool v42; // [xsp+A7h] [xbp-A9h]
  int v43; // [xsp+A8h] [xbp-A8h]
  int m; // [xsp+ACh] [xbp-A4h]
  __int64 v45; // [xsp+B0h] [xbp-A0h]
  bool v46; // [xsp+BAh] [xbp-96h]
  bool v47; // [xsp+BBh] [xbp-95h]
  int v48; // [xsp+BCh] [xbp-94h]
  int v49; // [xsp+C0h] [xbp-90h] BYREF
  char v50; // [xsp+C4h] [xbp-8Ch] BYREF
  char v51; // [xsp+C8h] [xbp-88h] BYREF
  char v52; // [xsp+CCh] [xbp-84h] BYREF
  char v53; // [xsp+D0h] [xbp-80h] BYREF
  char v54; // [xsp+D8h] [xbp-78h] BYREF
  char v55; // [xsp+DCh] [xbp-74h] BYREF
  __int64 v56; // [xsp+E0h] [xbp-70h] BYREF
  __int64 *v57; // [xsp+E8h] [xbp-68h] BYREF
  __int64 v58; // [xsp+F0h] [xbp-60h]
  __int64 v59; // [xsp+F8h] [xbp-58h]
  int v60; // [xsp+100h] [xbp-50h]
  __int16 v61; // [xsp+104h] [xbp-4Ch]
  char v62; // [xsp+106h] [xbp-4Ah]
  char format[29]; // [xsp+108h] [xbp-48h] BYREF
  __int16 v64; // [xsp+125h] [xbp-2Bh]
  __int64 v65; // [xsp+128h] [xbp-28h]

  v65 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strcpy(format, "%p-%p r%c%cp %lx %x:%x %d %n");
  v64 = 7425;
  v16 = __sscanf(s, format, &v57, &v56, &v55, &v54, &v53, &v52, &v51, &v50, &v49);
  v15 = 8;
  v14 = v16 - 8;
  if ( v16 == 8 )
  {
    v58 = 0;
    JUMPOUT(0x1A4AA8);
  }
  v18 = 3;
LABEL_40:
  v21 = v18;
  v23 = v18 - 1 < 3;
  for ( i = 1; ; i = 2 )
  {
    v25 = i;
    if ( i == 1 )
      v10 = 2;
    else
      v10 = 1;
    if ( v10 == 1 )
    {
      v19 = v17;
      v18 = 4;
      goto LABEL_40;
    }
    v24 = v23;
    if ( !v23 )
      break;
    v17 = 0;
  }
  v20 = v19;
  v12 = 0;
  if ( (v19 & 1) == 0 )
    goto LABEL_3;
  v11 = &s[v49];
  v31 = v57;
  if ( (((a3 * (a3 - 1)) & 1) == 0) != (v57 == libg_begin) )
    goto LABEL_5;
  for ( j = 1; ; j = 2 )
  {
    v29 = j;
    if ( j != 1 )
      break;
    v27 = v56 == libg_end;
  }
  v28 = v27;
  if ( v27 )
  {
    v12 = 0;
  }
  else
  {
LABEL_5:
    *v13 = 0x601006B63617473LL;
    if ( __strstr(v11, v13) )
    {
      v12 = 0;
    }
    else
    {
      v62 = 5;
      v61 = 256;
      v60 = 1986356271;
      v12 = 0;
      if ( *v11 != 1986356271 )
      {
        v12 = 0;
        if ( v56 - v31 >= 0x10000 )
        {
          v7 = 0;
          do
          {
            v34 = v7;
            v8 = *(v31 + v7++);
            if ( v8 == 70 )
            {
              if ( ((a3 * (a3 - 1)) & 1) == (*(v31 + v7) == 82) )
              {
                v7 = v34 + 2;
              }
              else
              {
                v7 = v34 + 3;
                if ( *(v31 + v34 + 2) == 73 )
                {
                  if ( ((a3 * (a3 - 1)) & 1) == (*(v31 + v7) == 68) )
                  {
                    v7 = v34 + 4;
                  }
                  else
                  {
                    v7 = v34 + 5;
                    if ( *(v31 + v34 + 4) == 65 )
                    {
                      v39 = v34 + 6;
                      v9 = *(v31 + v7) == 95;
                      v7 = v34 + 6;
                      if ( v9 )
                      {
                        for ( k = 1; ; k = 2 )
                        {
                          v43 = k;
                          if ( k != 1 )
                            break;
                          v40 = v34 + 7;
                          v41 = *(v31 + v39) == 65;
                        }
                        v7 = v40;
                        v42 = v41;
                        if ( v41 )
                        {
                          for ( m = 3; ; m = 4 )
                          {
                            v48 = m;
                            if ( m - 1 >= 3 )
                              break;
                            v45 = v34 + 8;
                            v46 = *(v31 + v40) == 71;
                          }
                          v7 = v45;
                          v47 = v46;
                          if ( v46 )
                          {
                            v12 = 1;
                            a3(1);
                            break;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else if ( v8 == 76 )
            {
              v32 = v34 + 2;
              v9 = *(v31 + v7) == 73;
              v7 = v34 + 2;
              if ( v9 )
              {
                for ( n = 2; ; n = 1 )
                {
                  v37 = n;
                  v6 = n == 1 ? 2 : 1;
                  if ( v6 != 1 )
                    break;
                  v33 = v34 + 3;
                  v35 = *(v31 + v32) == 66;
                }
                v7 = v33;
                v36 = v35;
                if ( v35 )
                {
                  v7 = v34 + 4;
                  if ( *(v31 + v33) == 70 )
                  {
                    if ( *(v31 + v7) == 82 )
                    {
                      v7 = v34 + 6;
                      if ( *(v31 + v34 + 5) == 73 )
                      {
                        if ( *(v31 + v7) == 68 )
                        {
                          v7 = v34 + 8;
                          if ( ((a3 * (a3 - 1)) & 1) != (*(v31 + v34 + 7) == 65) )
                          {
                            v59 = 0;
                            __asm { BR              X8 }
                          }
                        }
                        else
                        {
                          v7 = v34 + 7;
                        }
                      }
                    }
                    else
                    {
                      v7 = v34 + 5;
                    }
                  }
                }
              }
            }
            v12 = 0;
          }
          while ( v7 < 16376 );
        }
      }
    }
  }
LABEL_3:
  _ReadStatusReg(TPIDR_EL0);
  return v12;
}
// F7D988: using guessed type __int64 *libg_begin;
// 11EF158: using guessed type __int64 libg_end;
