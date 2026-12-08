//
// Group: sub_7D84AC
// Total functions: 1
//

//----- (00000000007D84AC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_7D84AC()
{
  __int64 v0; // x11
  char v1; // w19
  const char *v2; // x20
  __int64 v3; // x29
  __int64 v4; // x0
  __int64 v5; // x9
  __int64 v6; // x8
  int v7; // w8
  _QWORD *v9; // x8
  __int64 *v10; // x9
  __int64 v11; // x8
  int v12; // w8
  unsigned __int64 v13; // x20
  char *v14; // x10
  unsigned __int64 v15; // x9
  bool v16; // zf
  size_t v17; // x8
  size_t v18; // x9
  size_t v19; // x21
  size_t v20; // x22
  const void *v21; // x1
  int v22; // w0
  int j; // [xsp-56Ch] [xbp-56Ch]
  int v24; // [xsp-554h] [xbp-554h]
  _QWORD *v25; // [xsp-548h] [xbp-548h]
  unsigned __int64 v26; // [xsp-4F8h] [xbp-4F8h]
  bool v27; // [xsp-4D1h] [xbp-4D1h]
  _QWORD *v28; // [xsp-4B0h] [xbp-4B0h]
  int m; // [xsp-498h] [xbp-498h]
  __int64 *v30; // [xsp-388h] [xbp-388h]
  int i; // [xsp-344h] [xbp-344h]
  const char *v32; // [xsp-340h] [xbp-340h]
  size_t v33; // [xsp-338h] [xbp-338h]
  bool v34; // [xsp-321h] [xbp-321h]
  int k; // [xsp-1C4h] [xbp-1C4h]
  __int64 *v36; // [xsp-1C0h] [xbp-1C0h]
  __int64 *v37; // [xsp-1B8h] [xbp-1B8h]
  __int64 *v38; // [xsp-1B0h] [xbp-1B0h]
  __int64 v39; // [xsp-168h] [xbp-168h]
  const void *v40; // [xsp-158h] [xbp-158h]
  __int64 v41; // [xsp-120h] [xbp-120h] BYREF
  unsigned __int64 v42; // [xsp-118h] [xbp-118h]
  char *v43; // [xsp-110h] [xbp-110h]

  qmemcpy((v3 - 96), "%p-%p %c%c%c%c ", 15);
  *(v0 + 15) = xmmword_B9A6B0;
  *(v0 + 31) = 7937;
  if ( __sscanf(
         v2,
         (v3 - 96),
         v3 - 200,
         v3 - 208,
         v3 - 212,
         v3 - 216,
         v3 - 220,
         v3 - 224,
         v3 - 232,
         v3 - 236,
         v3 - 240,
         v3 - 244,
         v3 - 248) == 10 )
  {
    for ( i = 2; ; i = 1 )
    {
      v7 = i == 1 ? 2 : 1;
      if ( v7 != 1 )
        break;
      v32 = &v2[*(v3 - 248)];
      v30 = &v41;
      v41 = 0;
      v43 = 0;
      v42 = 0;
      v33 = __strlen(v32);
      v34 = v33 > 0xFFFFFFFFFFFFFFEFLL;
    }
    if ( v34 )
    {
      *(v3 - 168) = 0;
      __asm { BR              X8 }
    }
    if ( v33 > 0x16 )
    {
      *(v3 - 160) = 0;
      __asm { BR              X8 }
    }
    *v30 = 2 * v33;
    if ( v33 )
    {
      for ( j = 1; j + 1 < 3; j = 2 )
        ;
      __memcpy(&v41 + 1, v32, v33);
    }
    *(&v41 + v33 + 1) = 0;
    v10 = &qword_11FC0E0;
    v11 = qword_11FC0E0;
    if ( !qword_11FC0E0 )
    {
      *(v3 - 192) = &qword_11FC0E0;
      goto LABEL_65;
    }
    if ( (v41 & 1) != 0 )
      v13 = v42;
    else
      v13 = v41 >> 1;
    v14 = &v41 + 1;
    if ( (v41 & 1) != 0 )
      v14 = v43;
    v40 = v14;
    while ( 1 )
    {
      v36 = v11;
      v39 = v11 + 32;
      v15 = *(v11 + 32);
      v16 = (v15 & 1) == 0;
      v17 = *(v11 + 40);
      v18 = v15 >> 1;
      if ( v16 )
        v19 = v18;
      else
        v19 = v17;
      if ( v19 >= v13 )
        v20 = v13;
      else
        v20 = v19;
      if ( v20 && (v16 ? (v21 = (v39 + 1)) : (v21 = v36[6]), (v22 = __memcmp(v40, v21, v20)) != 0) )
      {
        if ( (v22 & 0x80000000) == 0 )
          goto LABEL_72;
      }
      else if ( ((v19 & ~v13 | (v19 | ~v13) & (v13 - v19)) & 0x8000000000000000LL) == 0LL )
      {
        if ( !v20 )
        {
          *(v3 - 120) = 0;
          __asm { BR              X8 }
        }
LABEL_72:
        *(v3 - 112) = 0;
        __asm { BR              X8 }
      }
      v38 = v36;
      v11 = *v36;
      if ( !*v36 )
      {
        for ( k = 2; ; k = 1 )
        {
          if ( k == 1 )
            v12 = 2;
          else
            v12 = 1;
          if ( v12 != 1 )
          {
            v9 = *v37;
            if ( !*v37 )
            {
              v4 = ___Znwm(0x50u);
              v5 = v30[2];
              *(v4 + 32) = *v30;
              *(v4 + 48) = v5;
              *v30 = 0;
              v30[1] = 0;
              v30[2] = 0;
              *(v4 + 72) = 0;
              *(v4 + 56) = 0;
              *(v4 + 64) = 0;
              v6 = *(v3 - 192);
              v28 = v4;
              *v4 = 0;
              *(v4 + 8) = 0;
              *(v4 + 16) = v6;
              *v37 = v4;
              if ( *lv1_memory_guard__ZL1m )
              {
                lv1_memory_guard__ZL1m = *lv1_memory_guard__ZL1m;
                v4 = *v37;
              }
              v16 = v4 == qword_11FC0E0;
              *(v4 + 24) = v4 == qword_11FC0E0;
              if ( !v16 )
                JUMPOUT(0x7D8D3C);
              ++qword_11FC0E8;
              v9 = v28;
            }
            v24 = 3;
            while ( v24 - 1 < 3 )
            {
              v25 = v9 + 7;
              for ( m = 1; m == 1; m = 2 )
              {
                v26 = v9[8];
                v27 = (((v1 * (v1 - 1)) & 1) == 0) == v26 < v9[9];
                v24 = 4;
              }
            }
            if ( !v27 )
            {
              if ( 0xAAAAAAAAAAAAAAABLL * ((v26 - *v25) >> 3) + 1 <= 0xAAAAAAAAAAAAAAALL )
                JUMPOUT(0x7D8754);
              __abort();
            }
            *(v3 - 136) = 0;
            __asm { BR              X8 }
          }
          *(v3 - 192) = v36;
          v10 = v38;
LABEL_65:
          v37 = v10;
        }
      }
    }
  }
  _ReadStatusReg(TPIDR_EL0);
  return 0;
}
// 7D8718: positive sp value 5D0 has been found
// 7D8750: control flows out of bounds to 7D8754
// 7D8D38: control flows out of bounds to 7D8D3C
// 7D84AC: could not find valid save-restore pair for x21
// 7D84AC: could not find valid save-restore pair for x22
// 7D84AC: could not find valid save-restore pair for x23
// 7D84AC: could not find valid save-restore pair for x28
// 7D8F68: conditional instruction was optimized away because %0x70.4==2
// 7D84EC: variable 'v3' is possibly undefined
// 7D8514: variable 'v0' is possibly undefined
// 7D8554: variable 'v2' is possibly undefined
// 7D8584: variable 'v27' is possibly undefined
// 7D85A8: variable 'v30' is possibly undefined
// 7D85E8: variable 'v37' is possibly undefined
// 7D8864: variable 'v32' is possibly undefined
// 7D8864: variable 'v33' is possibly undefined
// 7D882C: variable 'v34' is possibly undefined
// 7D8880: variable 'v26' is possibly undefined
// 7D8878: variable 'v25' is possibly undefined
// 7D9520: variable 'v1' is possibly undefined
// 7D9288: variable 'v36' is possibly undefined
// 7D928C: variable 'v38' is possibly undefined
// B9A6B0: using guessed type __int128 xmmword_B9A6B0;
// 11FC0D8: using guessed type __int64 lv1_memory_guard__ZL1m;
// 11FC0E0: using guessed type __int64 qword_11FC0E0;
// 11FC0E8: using guessed type __int64 qword_11FC0E8;
