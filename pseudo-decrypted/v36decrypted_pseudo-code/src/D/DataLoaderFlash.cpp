//
// Group: DataLoaderFlash
// Total functions: 6
//

//----- (00000000002A0220) ----------------------------------------------------
__int64 __fastcall DataLoaderFlash::getTimeStamp(__int64 a1)
{
  return *(a1 + 128);
}

//----- (0000000000591C3C) ----------------------------------------------------
__int64 __fastcall DataLoaderFlash::getSWF(__int64 a1)
{
  unsigned __int8 v1; // w8
  unsigned __int8 v3; // w8
  std::mutex *v5; // [xsp+0h] [xbp-20h] BYREF
  char v6; // [xsp+8h] [xbp-18h]

  v1 = atomic_load((a1 + 112));
  if ( (v1 & 1) == 0 && ((*(*a1 + 40LL))(a1) & 1) != 0 )
  {
    v5 = (a1 + 24);
    v6 = 1;
    ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
    v3 = atomic_load((a1 + 112));
    if ( (v3 & 1) == 0 )
      ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 64, &v5);
    if ( v6 )
      ___ZNSt6__ndk15mutex6unlockEv(v5);
  }
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  return *(*(a1 + 120) + 8LL);
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000612E08) ----------------------------------------------------
// Alternative name is '_ZN15DataLoaderFlashC1Ev'
long double __fastcall DataLoaderFlash::DataLoaderFlash(__int64 a1)
{
  long double result; // q0

  *a1 = off_D6BC30;
  String::String((a1 + 8));
  *(a1 + 98) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 56) = 0u;
  *(a1 + 40) = 0u;
  *(a1 + 24) = 0u;
  *a1 = off_D6C3E8;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *&result = 0u;
  return result;
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D6C3E8: using guessed type void (__fastcall *off_D6C3E8[2])(DataLoaderFlash *__hidden this);

//----- (000000000071A75C) ----------------------------------------------------
void __fastcall DataLoaderFlash::~DataLoaderFlash(char *a1)
{
  _QWORD *v1; // x20
  __int64 *v3; // x21

  v1 = *(a1 + 15);
  *(a1 + 15) = 0;
  *(a1 + 16) = 0;
  *a1 = off_D75AA8;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D7F0E8;
    if ( v3 )
    {
      SupercellSWF::~SupercellSWF(v3);
      ___ZdlPv(v3);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D75AA8: using guessed type __int64 (__fastcall *off_D75AA8[2])();
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();

//----- (00000000008F0C54) ----------------------------------------------------
void __fastcall DataLoaderFlash::~DataLoaderFlash(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 *v3; // x21

  v1 = *(a1 + 120);
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *a1 = off_D75AA8;
  if ( v1 )
  {
    v3 = v1[1];
    *v1 = &off_D7F0E8;
    if ( v3 )
    {
      SupercellSWF::~SupercellSWF(v3);
      ___ZdlPv(v3);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String(a1 + 8);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D75AA8: using guessed type __int64 (__fastcall *off_D75AA8[2])();
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();

//----- (0000000000904C24) ----------------------------------------------------
void __usercall DataLoaderFlash::load(__int64 a1@<X0>, char *a2@<X2>, _QWORD *a3@<X8>)
{
  unsigned __int8 v6; // w9
  __int64 v7; // x22
  __int64 **v8; // x21
  int v9; // w22
  unsigned __int8 v10; // w8
  unsigned __int8 v11; // w8
  __int64 *v12; // x22
  __int64 v13; // x22
  _QWORD *v14; // x0
  char isHalfScalePossible; // w0
  __int64 *v16; // x22
  const char **v17; // x20
  __int64 v18; // x22
  _QWORD *v19; // x20
  __int64 *v20; // x21
  _QWORD *v21; // x0
  _QWORD *v22; // x23
  _QWORD *v23; // x22
  __int64 *v24; // x19
  void *v25; // [xsp+0h] [xbp-120h] BYREF
  const char *v26[2]; // [xsp+8h] [xbp-118h] BYREF
  _QWORD v27[2]; // [xsp+18h] [xbp-108h] BYREF
  _QWORD v28[2]; // [xsp+28h] [xbp-F8h] BYREF
  _QWORD v29[2]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v30[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v31[16]; // [xsp+58h] [xbp-C8h] BYREF
  int v32[4]; // [xsp+68h] [xbp-B8h] BYREF
  __int64 v33; // [xsp+78h] [xbp-A8h] BYREF
  char v34[16]; // [xsp+88h] [xbp-98h] BYREF
  int v35[5]; // [xsp+98h] [xbp-88h] BYREF
  char v36[4]; // [xsp+ACh] [xbp-74h] BYREF
  _BYTE v37[16]; // [xsp+B0h] [xbp-70h] BYREF
  int v38; // [xsp+C0h] [xbp-60h] BYREF
  std::mutex *v39; // [xsp+D0h] [xbp-50h] BYREF
  char v40; // [xsp+D8h] [xbp-48h]

  String::String(&v38, a2);
  String::String(v37, &v38);
  v36[0] = 0;
  if ( DataLoaderFlash::sm_pResolutionProvider )
  {
    String::String(v35, &v38);
    (**DataLoaderFlash::sm_pResolutionProvider)(DataLoaderFlash::sm_pResolutionProvider, a2, v35, v36);
    if ( !String::equals(v35, &v38) && ResourceManager::doesFileExist(v35, 0) )
      String::operator=(&v38, v35);
    String::~String(v35);
  }
  v6 = atomic_load((a1 + 112));
  if ( (v6 & 1) != 0 )
  {
    v10 = atomic_load((a1 + 112));
    if ( (v10 & 1) == 0 && ((*(*a1 + 40LL))(a1) & 1) != 0 )
    {
      v39 = (a1 + 24);
      v40 = 1;
      ___ZNSt6__ndk15mutex4lockEv((a1 + 24));
      v11 = atomic_load((a1 + 112));
      if ( (v11 & 1) == 0 )
        ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(a1 + 64, &v39);
      if ( v40 )
        ___ZNSt6__ndk15mutex6unlockEv(v39);
    }
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    if ( *(*(a1 + 120) + 8LL) )
      goto LABEL_44;
  }
  v7 = ___Znwm(0x108u);
  SupercellSWF::SupercellSWF(v7);
  v8 = ___Znwm(0x10u);
  *v8 = &off_D7F0E8;
  v8[1] = v7;
  String::String(v34, &v38);
  String::String(&v33);
  if ( String::endsWith(&v38, "_lowres.sc") )
    goto LABEL_8;
  String::String(v31, ".sc");
  String::String(v30, "_lowres.sc");
  String::replace(&v38, v31, v30, v32);
  String::operator=(&v33, v32);
  String::~String(v32);
  String::~String(v30);
  String::~String(v31);
  v9 = 0;
  if ( ResourceManager::doesFileExist(&v33, 0) )
  {
    if ( !ResourceManager::doesFileExist(&v38, 0) )
    {
      String::operator=(v34, &v33);
LABEL_8:
      v9 = 0;
      goto LABEL_20;
    }
    v9 = 1;
  }
LABEL_20:
  if ( (SupercellSWF::load(v8[1], v34, v9, &v38, v36[0], v37, 1) & 1) != 0 )
    goto LABEL_39;
  if ( v9 )
  {
    v12 = v8[1];
    if ( v12 )
    {
      SupercellSWF::~SupercellSWF(v8[1]);
      ___ZdlPv(v12);
    }
    v8[1] = 0;
    v13 = ___Znwm(0x108u);
    SupercellSWF::SupercellSWF(v13);
    v8[1] = v13;
    if ( (SupercellSWF::load(v13, &v33, 0, &v38, 0, v37, 1) & 1) != 0 )
    {
      String::format(v29, "Failed to load %s. Loaded %s instead", v25, v26[0]);
      Debugger::warning();
      v14 = v29;
LABEL_38:
      String::~String(v14);
      goto LABEL_39;
    }
    (*(*a1 + 56LL))(a1);
    v17 = v28;
    String::format(v28, "Failed to load both %s and %s", v25, v26[0]);
    goto LABEL_47;
  }
  if ( v36[0] )
    goto LABEL_39;
  isHalfScalePossible = SupercellSWF::isHalfScalePossible(v8[1]);
  v16 = v8[1];
  if ( (isHalfScalePossible & 1) != 0 )
  {
    if ( !v16 )
      goto LABEL_36;
    goto LABEL_35;
  }
  if ( !*(v16 + 32) )
  {
LABEL_39:
    v25 = v8;
    (*(*a1 + 64LL))(a1, &v25);
    v19 = v25;
    v25 = 0;
    if ( v19 )
    {
      v20 = v19[1];
      *v19 = &off_D7F0E8;
      if ( v20 )
      {
        SupercellSWF::~SupercellSWF(v20);
        ___ZdlPv(v20);
      }
      ___ZdlPv(v19);
    }
    String::~String(&v33);
    String::~String(v34);
LABEL_44:
    *a3 = 0;
    a3[1] = 0;
    goto LABEL_45;
  }
LABEL_35:
  SupercellSWF::~SupercellSWF(v8[1]);
  ___ZdlPv(v16);
LABEL_36:
  v8[1] = 0;
  v18 = ___Znwm(0x108u);
  SupercellSWF::SupercellSWF(v18);
  v8[1] = v18;
  if ( (SupercellSWF::load(v18, v34, 0, &v38, 1, v37, 1) & 1) != 0 )
  {
    String::format(v27, "Failed to load %s. Loaded it as downscaled", v25);
    Debugger::warning();
    v14 = v27;
    goto LABEL_38;
  }
  (*(*a1 + 56LL))(a1);
  v17 = v26;
  String::format(v26, "Failed to load %s as both highres and downscaled", v25);
LABEL_47:
  v21 = ___Znwm(0x28u);
  v22 = v21 + 3;
  v23 = v21;
  v21[1] = 0;
  v21[2] = 0;
  *v21 = off_D7F0B0;
  String::String((v21 + 3), v17);
  *a3 = v22;
  a3[1] = v23;
  String::~String(v17);
  String::~String(&v33);
  String::~String(v34);
  v24 = v8[1];
  *v8 = &off_D7F0E8;
  if ( v24 )
  {
    SupercellSWF::~SupercellSWF(v24);
    ___ZdlPv(v24);
  }
  ___ZdlPv(v8);
LABEL_45:
  String::~String(v37);
  String::~String(&v38);
}
// 181A60: using guessed type __int64 __fastcall ___ZNSt6__ndk118condition_variable4waitERNS_11unique_lockINS_5mutexEEE(_QWORD, _QWORD);
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();
// D7F0E8: using guessed type __int64 (__fastcall *off_D7F0E8)();
// 11F6628: using guessed type __int64 DataLoaderFlash::sm_pResolutionProvider;
