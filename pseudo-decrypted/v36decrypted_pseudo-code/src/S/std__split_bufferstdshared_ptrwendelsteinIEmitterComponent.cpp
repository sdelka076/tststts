//
// Group: std__split_bufferstdshared_ptrwendelsteinIEmitterComponent
// Total functions: 1
//

//----- (0000000000A60A40) ----------------------------------------------------
long double __fastcall std::__split_buffer<std::shared_ptr<wendelstein::IEmitterComponent>>::push_back(
        _BYTE **a1,
        __int64 a2)
{
  char *v2; // x8
  char *v3; // x24
  _BYTE *v6; // x21
  char *v7; // x23
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x25
  char *v13; // x22
  __int64 v14; // x8
  __int64 v15; // x9
  std::__shared_weak_count *v16; // x21
  unsigned __int64 *v17; // x8
  unsigned __int64 v18; // x9
  bool v19; // zf
  __int64 v20; // x8
  unsigned __int64 v21; // x8
  __int64 v22; // x22
  unsigned __int64 v23; // x25
  _BYTE *v24; // x0
  _BYTE *v25; // x8
  __int64 v26; // x10
  __int64 v27; // x11
  _BYTE *v28; // x10
  __int64 v29; // x11
  _QWORD *v30; // x12
  _QWORD *v31; // x13
  long double result; // q0
  std::__shared_weak_count *v33; // x22
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9

  v3 = a1[2];
  v2 = a1[3];
  if ( v3 == v2 )
  {
    v6 = *a1;
    v7 = a1[1];
    v8 = v7 - *a1;
    if ( v7 <= *a1 )
    {
      v20 = v2 - v6;
      v19 = v20 == 0;
      v21 = v20 >> 3;
      if ( v19 )
        v21 = 1;
      if ( v21 >> 60 )
        __abort();
      v22 = 16 * v21;
      v23 = v21 >> 2;
      v24 = ___Znwm(16 * v21);
      v25 = &v24[16 * v23];
      v26 = v3 - v7;
      if ( v3 == v7 )
      {
        v28 = &v24[16 * v23];
      }
      else
      {
        v27 = v26 >> 4;
        v28 = &v25[v26];
        v29 = 16 * v27;
        v30 = v25 + 16;
        v31 = &v24[16 * v23];
        do
        {
          v29 -= 16;
          *v31 = *v7;
          v31 = v30;
          *(v30 - 1) = *(v7 + 1);
          *v7 = 0;
          *(v7 + 1) = 0;
          v7 += 16;
          v30 += 2;
        }
        while ( v29 );
        v6 = *a1;
        v7 = a1[1];
        v3 = a1[2];
      }
      *a1 = v24;
      a1[1] = v25;
      a1[2] = v28;
      a1[3] = &v24[v22];
      while ( v3 != v7 )
      {
        v33 = *(v3 - 1);
        v3 -= 16;
        if ( v33 )
        {
          v34 = (v33 + 8);
          do
            v35 = __ldaxr(v34);
          while ( __stlxr(v35 - 1, v34) );
          if ( !v35 )
          {
            (*(*v33 + 16LL))(v33);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v33);
          }
        }
      }
      if ( v6 )
        ___ZdlPv(v6);
    }
    else
    {
      v9 = v8 >> 4;
      if ( (v8 >> 4) + 1 >= 0 )
        v10 = v9 + 1;
      else
        v10 = v9 + 2;
      v11 = v10 >> 1;
      v12 = -v11;
      v13 = &v7[-16 * v11];
      if ( v7 != v3 )
      {
        do
        {
          v14 = *v7;
          v15 = *(v7 + 1);
          *v7 = 0;
          *(v7 + 1) = 0;
          v16 = *(v13 + 1);
          *v13 = v14;
          *(v13 + 1) = v15;
          if ( v16 )
          {
            v17 = (v16 + 8);
            do
              v18 = __ldaxr(v17);
            while ( __stlxr(v18 - 1, v17) );
            if ( !v18 )
            {
              (*(*v16 + 16LL))(v16);
              ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v16);
            }
          }
          v7 += 16;
          v13 += 16;
        }
        while ( v7 != v3 );
        v3 = a1[1];
      }
      a1[1] = &v3[16 * v12];
      a1[2] = v13;
    }
  }
  result = *a2;
  *a1[2] = *a2;
  *a2 = 0;
  *(a2 + 8) = 0;
  a1[2] += 16;
  return result;
}
