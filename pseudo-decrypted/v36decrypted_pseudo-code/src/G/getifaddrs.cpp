//
// Group: getifaddrs
// Total functions: 1
//

//----- (0000000000455E3C) ----------------------------------------------------
__int64 __fastcall getifaddrs(_QWORD *a1)
{
  int v2; // w0
  int v3; // w21
  ssize_t v4; // x0
  ssize_t v5; // x0
  unsigned __int64 v6; // x22
  _QWORD *v7; // x19
  __int64 *v8; // x25
  ssize_t v9; // x0
  unsigned int *v10; // x26
  unsigned __int64 v11; // x8
  __int64 v12; // x8
  int v13; // w9
  __int64 v14; // x27
  unsigned __int16 *v15; // x28
  __int64 v16; // x8
  unsigned __int64 v17; // x8
  __int64 v18; // x0
  __int64 *v19; // x24
  _QWORD *v20; // x21
  void *v21; // x0
  void *v22; // x0
  void *v23; // x0
  _QWORD *v24; // x20
  void *v25; // x0
  void *v26; // x0
  void *v27; // x0
  _QWORD *v29; // x20
  void *v30; // x0
  void *v31; // x0
  void *v32; // x0
  _BYTE v33[4096]; // [xsp+0h] [xbp-1070h] BYREF
  _QWORD v34[4]; // [xsp+1000h] [xbp-70h] BYREF

  v2 = __socket(16, 3, 0);
  if ( v2 < 0 )
    return 0xFFFFFFFFLL;
  v3 = v2;
  v34[1] = 0;
  v34[2] = 0;
  v34[0] = 0x101001600000018LL;
  v4 = __sendto(v2, v34, 0x18u, 0, 0, 0);
  if ( v4 != LODWORD(v34[0]) || (v5 = __recvfrom(v3, v33, 0x1000u, 0, 0, 0), v5 <= 0) )
  {
    __close(v3);
    return 0xFFFFFFFFLL;
  }
  v6 = v5;
  v7 = 0;
  v8 = 0;
  if ( v5 >= 0x10 )
    goto LABEL_7;
LABEL_5:
  while ( 1 )
  {
    v9 = __recvfrom(v3, v33, 0x1000u, 0, 0, 0);
    v6 = v9;
    if ( v9 <= 0 )
      break;
    if ( v9 >= 0x10 )
    {
LABEL_7:
      v10 = v33;
      while ( 1 )
      {
        v11 = *v10;
        if ( v11 < 0x10 || v6 < v11 )
          break;
        v13 = *(v10 + 2);
        switch ( v13 )
        {
          case 20:
            v14 = v11 - 24;
            if ( (v11 - 24) >= 4 )
            {
              v15 = (v10 + 6);
              while ( 1 )
              {
                v17 = *v15;
                if ( v17 < 4 || v14 < v17 )
                {
LABEL_8:
                  LODWORD(v11) = *v10;
                  goto LABEL_9;
                }
                if ( v15[1] == 1 && (*(v10 + 16) | 8) == 0xA )
                {
                  v18 = ___Znwm(0x28u);
                  v19 = v18;
                  *v18 = 0u;
                  *(v18 + 16) = 0u;
                  *(v18 + 32) = 0;
                  if ( v8 )
                    *v8 = v18;
                  else
                    v7 = v18;
                  if ( populate_ifaddrs(v18, v10 + 16, (v15 + 2), *v15 - 4LL) )
                  {
                    if ( v7 )
                    {
                      do
                      {
                        v21 = v7[1];
                        if ( v21 )
                          ___ZdaPv(v21);
                        v22 = v7[3];
                        if ( v22 )
                          ___ZdlPv(v22);
                        v23 = v7[4];
                        if ( v23 )
                          ___ZdlPv(v23);
                        v20 = *v7;
                        ___ZdlPv(v7);
                        v7 = v20;
                      }
                      while ( v20 );
                    }
                    *a1 = 0;
                    return 0xFFFFFFFFLL;
                  }
                  LODWORD(v17) = *v15;
                  v8 = v19;
                }
                v16 = (v17 + 3) & 0x1FFFC;
                v14 -= v16;
                v15 = (v15 + v16);
                if ( v14 <= 3 )
                  goto LABEL_8;
              }
            }
            break;
          case 2:
            __close(v3);
            if ( v7 )
            {
              do
              {
                v25 = v7[1];
                if ( v25 )
                  ___ZdaPv(v25);
                v26 = v7[3];
                if ( v26 )
                  ___ZdlPv(v26);
                v27 = v7[4];
                if ( v27 )
                  ___ZdlPv(v27);
                v24 = *v7;
                ___ZdlPv(v7);
                v7 = v24;
              }
              while ( v24 );
            }
            return 0xFFFFFFFFLL;
          case 3:
            *a1 = v7;
            __close(v3);
            return 0;
        }
LABEL_9:
        v12 = (v11 + 3) & 0xFFFFFFFC;
        v6 -= v12;
        v10 = (v10 + v12);
        if ( v6 <= 0xF )
          goto LABEL_5;
      }
    }
  }
  __close(v3);
  if ( v7 )
  {
    do
    {
      v30 = v7[1];
      if ( v30 )
        ___ZdaPv(v30);
      v31 = v7[3];
      if ( v31 )
        ___ZdlPv(v31);
      v32 = v7[4];
      if ( v32 )
        ___ZdlPv(v32);
      v29 = *v7;
      ___ZdlPv(v7);
      v7 = v29;
    }
    while ( v29 );
  }
  return 0xFFFFFFFFLL;
}
