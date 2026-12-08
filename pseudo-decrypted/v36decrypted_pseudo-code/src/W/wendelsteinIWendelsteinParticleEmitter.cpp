//
// Group: wendelsteinIWendelsteinParticleEmitter
// Total functions: 2
//

//----- (000000000099CEDC) ----------------------------------------------------
long double __fastcall wendelstein::IWendelsteinParticleEmitter::IWendelsteinParticleEmitter(_QWORD *a1, __int64 *a2)
{
  _DWORD *v4; // x20
  char *v5; // x22
  char *v6; // x23
  signed __int64 v7; // x0
  __int64 v8; // x24
  char *v9; // x0
  __int64 v10; // x8
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  __int64 *v13; // x21
  char *v14; // x22
  char *v15; // x23
  void *v16; // x0
  std::__shared_weak_count *v17; // x20
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  __int64 v20; // x22
  __int64 v21; // x23
  void **v22; // x21
  void *v23; // x0
  std::__shared_weak_count *v24; // x20
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  long double result; // q0
  long double v28; // [xsp+0h] [xbp-180h] BYREF
  __int64 v29; // [xsp+10h] [xbp-170h]
  _QWORD v30[33]; // [xsp+20h] [xbp-160h] BYREF
  void *i; // [xsp+128h] [xbp-58h]
  char *v32; // [xsp+130h] [xbp-50h]
  char *v33; // [xsp+138h] [xbp-48h]

  *a1 = off_D77C80;
  v4 = a1 + 1;
  __memcpy(v30, a2, sizeof(v30));
  v32 = 0;
  v33 = 0;
  i = 0;
  v5 = a2[33];
  v6 = a2[34];
  v7 = v6 - v5;
  if ( v6 != v5 )
  {
    v8 = v7 >> 4;
    if ( (v7 >> 4) >> 60 )
      __abort();
    v9 = ___Znwm(v7);
    v32 = v9;
    v33 = &v9[16 * v8];
    for ( i = v9; v5 != v6; v9 += 16 )
    {
      *v9 = *v5;
      v10 = *(v5 + 1);
      *(v9 + 1) = v10;
      if ( v10 )
      {
        v11 = (v10 + 8);
        do
          v12 = __ldxr(v11);
        while ( __stxr(v12 + 1, v11) );
      }
      v5 += 16;
    }
    v32 = v9;
  }
  v13 = a2 + 33;
  wendelstein::Emitter::Emitter(v4, v30);
  v14 = i;
  if ( i )
  {
    v15 = v32;
    if ( v32 == i )
    {
      v16 = i;
    }
    else
    {
      do
      {
        v17 = *(v15 - 1);
        v15 -= 16;
        if ( v17 )
        {
          v18 = (v17 + 8);
          do
            v19 = __ldaxr(v18);
          while ( __stlxr(v19 - 1, v18) );
          if ( !v19 )
          {
            (*(*v17 + 16LL))(v17);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v17);
          }
        }
      }
      while ( v15 != v14 );
      v16 = i;
    }
    v32 = v14;
    ___ZdlPv(v16);
  }
  wendelstein::cloneComponents(v13, &v28);
  v20 = a1[34];
  if ( v20 )
  {
    v21 = a1[35];
    v22 = (a1 + 34);
    if ( v21 == v20 )
    {
      v23 = a1[34];
    }
    else
    {
      do
      {
        v24 = *(v21 - 8);
        v21 -= 16;
        if ( v24 )
        {
          v25 = (v24 + 8);
          do
            v26 = __ldaxr(v25);
          while ( __stlxr(v26 - 1, v25) );
          if ( !v26 )
          {
            (*(*v24 + 16LL))(v24);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
          }
        }
      }
      while ( v21 != v20 );
      v23 = *v22;
    }
    a1[35] = v20;
    ___ZdlPv(v23);
    *v22 = 0;
    a1[35] = 0;
    a1[36] = 0;
  }
  result = v28;
  *(a1 + 17) = v28;
  a1[36] = v29;
  return result;
}
// D77C80: using guessed type void (__fastcall *off_D77C80[2])(wendelstein::IWendelsteinParticleEmitter *__hidden this);

//----- (00000000009F3EDC) ----------------------------------------------------
void __fastcall wendelstein::IWendelsteinParticleEmitter::~IWendelsteinParticleEmitter(_QWORD *a1)
{
  void *v2; // x0
  void *v3; // x0
  __int64 v4; // x21
  __int64 v5; // x22
  void *v6; // x0
  std::__shared_weak_count *v7; // x20
  unsigned __int64 *v8; // x8
  unsigned __int64 v9; // x9

  v2 = a1[45];
  *a1 = off_D77C80;
  if ( v2 )
  {
    a1[46] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[37];
  if ( v3 )
  {
    a1[38] = v3;
    ___ZdlPv(v3);
  }
  v4 = a1[34];
  if ( v4 )
  {
    v5 = a1[35];
    if ( v5 == v4 )
    {
      v6 = a1[34];
    }
    else
    {
      do
      {
        v7 = *(v5 - 8);
        v5 -= 16;
        if ( v7 )
        {
          v8 = (v7 + 8);
          do
            v9 = __ldaxr(v8);
          while ( __stlxr(v9 - 1, v8) );
          if ( !v9 )
          {
            (*(*v7 + 16LL))(v7);
            ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v7);
          }
        }
      }
      while ( v5 != v4 );
      v6 = a1[34];
    }
    a1[35] = v4;
    ___ZdlPv(v6);
  }
}
// D77C80: using guessed type void (__fastcall *off_D77C80[2])(wendelstein::IWendelsteinParticleEmitter *__hidden this);
