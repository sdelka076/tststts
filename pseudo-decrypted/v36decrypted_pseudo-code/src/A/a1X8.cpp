//
// Group: a1X8
// Total functions: 1
//

//----- (0000000000230490) ----------------------------------------------------
int (**__usercall Application::prepareAttributionMessage@<X0>(_QWORD *a1@<X8>))(void)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  _QWORD *v5; // x9
  unsigned __int64 *v6; // x0
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  _QWORD *v9; // x0
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  __int64 v12; // x1
  __int64 v13; // x2
  _QWORD *v14; // x9
  unsigned __int64 *v15; // x0
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  _QWORD *v18; // x0
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  int v21; // w8
  miit::ScMiit *v22; // x20
  __int64 v23; // x1
  __int64 v24; // x2
  _QWORD *v25; // x9
  unsigned __int64 *v26; // x0
  unsigned __int64 *v27; // x8
  unsigned __int64 v28; // x9
  unsigned __int64 *v29; // x8
  unsigned __int64 v30; // x9
  __int64 v31; // x1
  __int64 v32; // x2
  int (**v33)(void); // x9
  unsigned __int64 *v34; // x0
  unsigned __int64 *v35; // x8
  unsigned __int64 v36; // x9
  int (**result)(void); // x0
  unsigned __int64 *v38; // x8
  unsigned __int64 v39; // x9
  int (**v40)(void); // [xsp+0h] [xbp-40h] BYREF
  _QWORD *v41; // [xsp+8h] [xbp-38h]
  _QWORD *v42; // [xsp+10h] [xbp-30h] BYREF
  _QWORD *v43; // [xsp+18h] [xbp-28h] BYREF

  v2 = ___Znwm(0x28u);
  *(v2 + 32) = 0;
  *v2 = 0u;
  *(v2 + 16) = 0u;
  Application::m_pAttributionFutures = v2;
  Application::getAdvertiserIDAsync(&v43);
  v5 = v43;
  v43 = 0;
  v6 = *Application::m_pAttributionFutures;
  *Application::m_pAttributionFutures = v5;
  if ( v6 )
  {
    v7 = v6 + 1;
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
      (*(*v6 + 16))(v6);
  }
  v9 = v43;
  if ( v43 )
  {
    v10 = v43 + 1;
    do
      v11 = __ldaxr(v10);
    while ( __stlxr(v11 - 1, v10) );
    if ( !v11 )
      (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *v9))(v9, v3, v4);
  }
  Application::getUserAgentAsync(&v42);
  v14 = v42;
  v42 = 0;
  v15 = *(Application::m_pAttributionFutures + 8);
  *(Application::m_pAttributionFutures + 8) = v14;
  if ( v15 )
  {
    v16 = v15 + 1;
    do
      v17 = __ldaxr(v16);
    while ( __stlxr(v17 - 1, v16) );
    if ( !v17 )
      (*(*v15 + 16))(v15);
  }
  v18 = v42;
  if ( v42 )
  {
    v19 = v42 + 1;
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
      (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *v18))(v18, v12, v13);
  }
  v21 = g_androidAppStore;
  if ( g_androidAppStore == 46 || g_androidAppStore == 2 )
  {
    *(Application::m_pAttributionFutures + 16) = 0;
  }
  else
  {
    *(Application::m_pAttributionFutures + 16) = g_androidAppStore != 57;
    if ( v21 != 57 )
    {
      v22 = miit::ScMiit::s_instance;
      if ( !miit::ScMiit::s_instance )
      {
        v22 = ___Znwm(0x10u);
        ___ZN4miit6ScMiitC2Ev(v22);
        miit::ScMiit::s_instance = v22;
      }
      ___ZN4miit6ScMiit6getIdsEv(v22);
      v25 = v41;
      v41 = 0;
      v26 = *(Application::m_pAttributionFutures + 24);
      *(Application::m_pAttributionFutures + 24) = v25;
      if ( v26 )
      {
        v27 = v26 + 1;
        do
          v28 = __ldaxr(v27);
        while ( __stlxr(v28 - 1, v27) );
        if ( !v28 )
          (*(*v26 + 16))(v26);
      }
      if ( v41 )
      {
        v29 = v41 + 1;
        do
          v30 = __ldaxr(v29);
        while ( __stlxr(v30 - 1, v29) );
        if ( !v30 )
          (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *v41))(v41, v23, v24);
      }
    }
  }
  Application::getReferrerValues(&v40);
  v33 = v40;
  v40 = 0;
  v34 = *(Application::m_pAttributionFutures + 32);
  *(Application::m_pAttributionFutures + 32) = v33;
  if ( v34 )
  {
    v35 = v34 + 1;
    do
      v36 = __ldaxr(v35);
    while ( __stlxr(v36 - 1, v35) );
    if ( !v36 )
      (*(*v34 + 16))(v34);
  }
  result = v40;
  if ( v40 )
  {
    v38 = (v40 + 1);
    do
      v39 = __ldaxr(v38);
    while ( __stlxr(v39 - 1, v38) );
    if ( !v39 )
      result = (*(&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648 + *result))(result, v31, v32);
  }
  *a1 = off_D49818;
  a1[4] = a1;
  return result;
}
// 230530: variable 'v3' is possibly undefined
// 230530: variable 'v4' is possibly undefined
// 2305A0: variable 'v12' is possibly undefined
// 2305A0: variable 'v13' is possibly undefined
// 230670: variable 'v23' is possibly undefined
// 230670: variable 'v24' is possibly undefined
// 2306E0: variable 'v31' is possibly undefined
// 2306E0: variable 'v32' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 10: using guessed type __int16 PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17648;
// D49818: using guessed type __int64 (__fastcall *off_D49818[9])();
// DEA54C: using guessed type int g_androidAppStore;
// 11F6A50: using guessed type __int64 Application::m_pAttributionFutures;
