//
// Group: asioipbasic_resolver_resultsasioiptcp
// Total functions: 1
//

//----- (0000000000A3DAD8) ----------------------------------------------------
void __usercall asio::ip::basic_resolver_results<asio::ip::tcp>::create(
        __int64 a1@<X0>,
        __int128 *a2@<X1>,
        unsigned __int8 *a3@<X2>,
        __int64 *a4@<X8>)
{
  __int64 v6; // x20
  __int128 v7; // q0
  char *v8; // x1
  _QWORD *v9; // x22
  _QWORD *v10; // x0
  unsigned int v11; // w8
  unsigned __int8 v12; // w8
  unsigned __int64 v13; // x11
  __int64 v14; // x26
  size_t v15; // x3
  char *v16; // x2
  void *v17; // x4
  size_t v18; // x5
  unsigned __int64 v19; // x8
  __int128 v20; // q1
  __int128 v21; // q0
  __int128 v22; // q0
  size_t v23; // x22
  const void *v24; // x23
  char *v25; // x24
  _BYTE v26[28]; // [xsp+0h] [xbp-100h] BYREF
  __int128 v27; // [xsp+20h] [xbp-E0h]
  void *v28; // [xsp+30h] [xbp-D0h]
  __int128 v29; // [xsp+38h] [xbp-C8h]
  void *v30; // [xsp+48h] [xbp-B8h]
  __int128 v31; // [xsp+50h] [xbp-B0h] BYREF
  __int64 v32; // [xsp+60h] [xbp-A0h]
  int v33; // [xsp+68h] [xbp-98h]
  __int128 v34; // [xsp+70h] [xbp-90h] BYREF
  void *v35; // [xsp+80h] [xbp-80h]
  _BYTE v36[40]; // [xsp+88h] [xbp-78h] BYREF
  std::error_code v37; // 0:x1.16

  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  if ( a1 )
  {
    v35 = 0;
    v34 = 0u;
    v6 = a1;
    if ( (*a2 & 1) == 0 )
    {
      v7 = *a2;
      v35 = *(a2 + 2);
      v34 = v7;
      v8 = *(a1 + 24);
      if ( !v8 )
      {
LABEL_5:
        v9 = ___Znwm(0x18u);
        v9[1] = 0;
        v9[2] = 0;
        *v9 = 0;
        v10 = ___Znwm(0x20u);
        v10[2] = 0;
        v10[3] = v9;
        *a4 = v9;
        a4[1] = v10;
        *v10 = &off_D7DEE0;
        v10[1] = 0;
        while ( (*(v6 + 4) | 8) != 0xA )
        {
LABEL_6:
          v6 = *(v6 + 40);
          if ( !v6 )
          {
            if ( (v34 & 1) != 0 )
              ___ZdlPv(v35);
            return;
          }
        }
        v32 = 0;
        v33 = 0;
        v31 = 2u;
        v11 = *(v6 + 16);
        if ( v11 >= 0x81 )
        {
          v12 = atomic_load(&ZGVZN4asio15system_categoryEvE8instance);
          if ( (v12 & 1) == 0 && ____cxa_guard_acquire(&ZGVZN4asio15system_categoryEvE8instance) )
          {
            ____cxa_atexit(
              &__ZNSt6__ndk114error_categoryD2Ev,
              &ZZN4asio15system_categoryEvE8instance,
              &_dso_handle_const);
            ____cxa_guard_release(&ZGVZN4asio15system_categoryEvE8instance);
          }
          v37.__cat_ = &ZZN4asio15system_categoryEvE8instance;
          *&v37.__val_ = 22;
          ___ZNSt6__ndk112system_errorC1ENS_10error_codeE(v36, v37);
          ___ZNSt6__ndk112system_errorD1Ev(v36);
          v11 = *(v6 + 16);
        }
        ____memcpy_chk(&v31, *(v6 + 32), v11, 28);
        v13 = *a3;
        v14 = *a4;
        if ( (v34 & 1) != 0 )
          v15 = *(&v34 + 1);
        else
          v15 = v34 >> 1;
        if ( (v34 & 1) != 0 )
          v16 = v35;
        else
          v16 = &v34 + 1;
        if ( (v13 & 1) != 0 )
          v17 = *(a3 + 2);
        else
          v17 = a3 + 1;
        if ( (v13 & 1) != 0 )
          v18 = *(a3 + 1);
        else
          v18 = v13 >> 1;
        ___ZN4asio2ip20basic_resolver_entryINS0_3tcpEEC2ERKNS0_14basic_endpointIS2_EENSt6__ndk117basic_string_viewIcNS8_11char_traitsIcEEEESC_(
          v26,
          &v31,
          v16,
          v15,
          v17,
          v18);
        v19 = *(v14 + 8);
        if ( v19 >= *(v14 + 16) )
        {
          std::vector<asio::ip::basic_resolver_entry<asio::ip::tcp>>::__push_back_slow_path<asio::ip::basic_resolver_entry<asio::ip::tcp>>(
            v14,
            v26);
          if ( (v29 & 1) == 0 )
            goto LABEL_28;
        }
        else
        {
          v20 = *v26;
          *(v19 + 12) = *&v26[12];
          *v19 = v20;
          v21 = v27;
          *(v19 + 48) = v28;
          *(v19 + 32) = v21;
          v28 = 0;
          v27 = 0u;
          v22 = v29;
          *(v19 + 72) = v30;
          *(v19 + 56) = v22;
          v30 = 0;
          v29 = 0u;
          *(v14 + 8) = v19 + 80;
          if ( (v29 & 1) == 0 )
          {
LABEL_28:
            if ( (v27 & 1) != 0 )
              ___ZdlPv(v28);
            goto LABEL_6;
          }
        }
        ___ZdlPv(v30);
        goto LABEL_28;
      }
LABEL_4:
      std::string::assign(&v34, v8);
      goto LABEL_5;
    }
    v23 = *(a2 + 1);
    if ( v23 >= 0xFFFFFFFFFFFFFFF0LL )
      __abort();
    v24 = *(a2 + 2);
    if ( v23 >= 0x17 )
    {
      v25 = ___Znwm((v23 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *&v34 = (v23 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(&v34 + 1) = v23;
      v35 = v25;
    }
    else
    {
      v25 = &v34 + 1;
      LOBYTE(v34) = 2 * v23;
      if ( !v23 )
      {
LABEL_41:
        v25[v23] = 0;
        v8 = *(v6 + 24);
        if ( !v8 )
          goto LABEL_5;
        goto LABEL_4;
      }
    }
    __memcpy(v25, v24, v23);
    goto LABEL_41;
  }
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// D7DEE0: using guessed type _UNKNOWN *off_D7DEE0;
// 11EE0D8: using guessed type _UNKNOWN *ZZN4asio15system_categoryEvE8instance;
// 1215DA0: using guessed type void (*__ZNSt6__ndk114error_categoryD2Ev)(std::error_category *__hidden this);
