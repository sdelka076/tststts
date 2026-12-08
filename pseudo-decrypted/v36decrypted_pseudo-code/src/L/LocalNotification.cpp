//
// Group: LocalNotification
// Total functions: 9
//

//----- (0000000000262768) ----------------------------------------------------
_QWORD *__fastcall LocalNotification::addNotificationAbsolute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int Notification; // w25
  _QWORD *v9; // x22
  _DWORD *v10; // x0
  _BYTE v12[16]; // [xsp+58h] [xbp-178h] BYREF
  char v13; // [xsp+68h] [xbp-168h] BYREF
  _BYTE v14[16]; // [xsp+78h] [xbp-158h] BYREF
  _BYTE v15[16]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v16[16]; // [xsp+98h] [xbp-138h] BYREF
  _BYTE v17[16]; // [xsp+A8h] [xbp-128h] BYREF
  _BYTE v18[16]; // [xsp+B8h] [xbp-118h] BYREF
  _OWORD v19[2]; // [xsp+C8h] [xbp-108h] BYREF
  _QWORD v20[2]; // [xsp+E8h] [xbp-E8h] BYREF
  _QWORD v21[2]; // [xsp+F8h] [xbp-D8h] BYREF
  _QWORD v22[2]; // [xsp+108h] [xbp-C8h] BYREF
  _QWORD v23[2]; // [xsp+118h] [xbp-B8h] BYREF
  _QWORD v24[2]; // [xsp+128h] [xbp-A8h] BYREF
  _QWORD v25[2]; // [xsp+138h] [xbp-98h] BYREF
  _QWORD v26[2]; // [xsp+148h] [xbp-88h] BYREF
  _QWORD v27[2]; // [xsp+158h] [xbp-78h] BYREF
  __int128 v28; // [xsp+168h] [xbp-68h]

  String::String(v20);
  String::String(v21);
  String::String(v22);
  String::String(v23);
  String::String(v24);
  String::String(v25);
  String::String(v26);
  String::String(v27);
  v28 = 0u;
  String::operator=(v20, a1);
  String::operator=(v21, a2);
  *(&v28 + 1) = a3;
  String::operator=(v23, a4);
  String::String(v12, v20);
  String::String(&v13, v21);
  String::String(v14, v22);
  String::String(v15, v23);
  String::String(v16, v24);
  String::String(v17, v25);
  String::String(v18, v26);
  String::String(v19, v27);
  v19[1] = v28;
  Notification = titan::com::supercell::titan::GameApp::createNotification(
                   v12,
                   &v13,
                   v28,
                   *(&v28 + 1),
                   SDWORD1(v28),
                   v14,
                   v16,
                   v17,
                   v18,
                   v19,
                   v15);
  v9 = ___Znwm(8u);
  v10 = ___Znwm(4u);
  *v9 = v10;
  *v10 = Notification;
  String::~String(v19);
  String::~String(v18);
  String::~String(v17);
  String::~String(v16);
  String::~String(v15);
  String::~String(v14);
  String::~String(&v13);
  String::~String(v12);
  String::~String(v27);
  String::~String(v26);
  String::~String(v25);
  String::~String(v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v21);
  String::~String(v20);
  return v9;
}

//----- (000000000031969C) ----------------------------------------------------
_QWORD *__fastcall LocalNotification::addNotification(__int64 a1, int a2, __int64 a3)
{
  int Notification; // w25
  _QWORD *v7; // x22
  _DWORD *v8; // x0
  _BYTE v10[16]; // [xsp+58h] [xbp-178h] BYREF
  char v11; // [xsp+68h] [xbp-168h] BYREF
  _BYTE v12[16]; // [xsp+78h] [xbp-158h] BYREF
  _BYTE v13[16]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v14[16]; // [xsp+98h] [xbp-138h] BYREF
  _BYTE v15[16]; // [xsp+A8h] [xbp-128h] BYREF
  _BYTE v16[16]; // [xsp+B8h] [xbp-118h] BYREF
  _OWORD v17[2]; // [xsp+C8h] [xbp-108h] BYREF
  _QWORD v18[2]; // [xsp+E8h] [xbp-E8h] BYREF
  _QWORD v19[2]; // [xsp+F8h] [xbp-D8h] BYREF
  _QWORD v20[2]; // [xsp+108h] [xbp-C8h] BYREF
  _QWORD v21[2]; // [xsp+118h] [xbp-B8h] BYREF
  _QWORD v22[2]; // [xsp+128h] [xbp-A8h] BYREF
  _QWORD v23[2]; // [xsp+138h] [xbp-98h] BYREF
  _QWORD v24[2]; // [xsp+148h] [xbp-88h] BYREF
  _QWORD v25[2]; // [xsp+158h] [xbp-78h] BYREF
  __int128 v26; // [xsp+168h] [xbp-68h]

  String::String(v18);
  String::String(v19);
  String::String(v20);
  String::String(v21);
  String::String(v22);
  String::String(v23);
  String::String(v24);
  String::String(v25);
  v26 = 0u;
  String::operator=(v18, &EMPTY_NOTIFICATION_ID);
  String::operator=(v19, a1);
  LODWORD(v26) = a2;
  String::operator=(v21, a3);
  String::String(v10, v18);
  String::String(&v11, v19);
  String::String(v12, v20);
  String::String(v13, v21);
  String::String(v14, v22);
  String::String(v15, v23);
  String::String(v16, v24);
  String::String(v17, v25);
  v17[1] = v26;
  Notification = titan::com::supercell::titan::GameApp::createNotification(
                   v10,
                   &v11,
                   v26,
                   *(&v26 + 1),
                   SDWORD1(v26),
                   v12,
                   v14,
                   v15,
                   v16,
                   v17,
                   v13);
  v7 = ___Znwm(8u);
  v8 = ___Znwm(4u);
  *v7 = v8;
  *v8 = Notification;
  String::~String(v17);
  String::~String(v16);
  String::~String(v15);
  String::~String(v14);
  String::~String(v13);
  String::~String(v12);
  String::~String(&v11);
  String::~String(v10);
  String::~String(v25);
  String::~String(v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v21);
  String::~String(v20);
  String::~String(v19);
  String::~String(v18);
  return v7;
}

//----- (0000000000534C80) ----------------------------------------------------
_QWORD *__fastcall LocalNotification::addNotification(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int Notification; // w25
  _QWORD *v9; // x22
  _DWORD *v10; // x0
  _BYTE v12[16]; // [xsp+58h] [xbp-178h] BYREF
  char v13; // [xsp+68h] [xbp-168h] BYREF
  _BYTE v14[16]; // [xsp+78h] [xbp-158h] BYREF
  _BYTE v15[16]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v16[16]; // [xsp+98h] [xbp-138h] BYREF
  _BYTE v17[16]; // [xsp+A8h] [xbp-128h] BYREF
  _BYTE v18[16]; // [xsp+B8h] [xbp-118h] BYREF
  _OWORD v19[2]; // [xsp+C8h] [xbp-108h] BYREF
  _QWORD v20[2]; // [xsp+E8h] [xbp-E8h] BYREF
  _QWORD v21[2]; // [xsp+F8h] [xbp-D8h] BYREF
  _QWORD v22[2]; // [xsp+108h] [xbp-C8h] BYREF
  _QWORD v23[2]; // [xsp+118h] [xbp-B8h] BYREF
  _QWORD v24[2]; // [xsp+128h] [xbp-A8h] BYREF
  _QWORD v25[2]; // [xsp+138h] [xbp-98h] BYREF
  _QWORD v26[2]; // [xsp+148h] [xbp-88h] BYREF
  _QWORD v27[2]; // [xsp+158h] [xbp-78h] BYREF
  __int128 v28; // [xsp+168h] [xbp-68h]

  String::String(v20);
  String::String(v21);
  String::String(v22);
  String::String(v23);
  String::String(v24);
  String::String(v25);
  String::String(v26);
  String::String(v27);
  v28 = 0u;
  String::operator=(v20, a1);
  String::operator=(v21, a2);
  LODWORD(v28) = a3;
  String::operator=(v23, a4);
  String::String(v12, v20);
  String::String(&v13, v21);
  String::String(v14, v22);
  String::String(v15, v23);
  String::String(v16, v24);
  String::String(v17, v25);
  String::String(v18, v26);
  String::String(v19, v27);
  v19[1] = v28;
  Notification = titan::com::supercell::titan::GameApp::createNotification(
                   v12,
                   &v13,
                   v28,
                   *(&v28 + 1),
                   SDWORD1(v28),
                   v14,
                   v16,
                   v17,
                   v18,
                   v19,
                   v15);
  v9 = ___Znwm(8u);
  v10 = ___Znwm(4u);
  *v9 = v10;
  *v10 = Notification;
  String::~String(v19);
  String::~String(v18);
  String::~String(v17);
  String::~String(v16);
  String::~String(v15);
  String::~String(v14);
  String::~String(&v13);
  String::~String(v12);
  String::~String(v27);
  String::~String(v26);
  String::~String(v25);
  String::~String(v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v21);
  String::~String(v20);
  return v9;
}

//----- (00000000005DE98C) ----------------------------------------------------
_QWORD *__fastcall LocalNotification::addNotificationAbsolute(__int64 a1, __int64 a2, __int64 a3)
{
  int Notification; // w25
  _QWORD *v7; // x22
  _DWORD *v8; // x0
  _BYTE v10[16]; // [xsp+58h] [xbp-178h] BYREF
  char v11; // [xsp+68h] [xbp-168h] BYREF
  _BYTE v12[16]; // [xsp+78h] [xbp-158h] BYREF
  _BYTE v13[16]; // [xsp+88h] [xbp-148h] BYREF
  _BYTE v14[16]; // [xsp+98h] [xbp-138h] BYREF
  _BYTE v15[16]; // [xsp+A8h] [xbp-128h] BYREF
  _BYTE v16[16]; // [xsp+B8h] [xbp-118h] BYREF
  _OWORD v17[2]; // [xsp+C8h] [xbp-108h] BYREF
  _QWORD v18[2]; // [xsp+E8h] [xbp-E8h] BYREF
  _QWORD v19[2]; // [xsp+F8h] [xbp-D8h] BYREF
  _QWORD v20[2]; // [xsp+108h] [xbp-C8h] BYREF
  _QWORD v21[2]; // [xsp+118h] [xbp-B8h] BYREF
  _QWORD v22[2]; // [xsp+128h] [xbp-A8h] BYREF
  _QWORD v23[2]; // [xsp+138h] [xbp-98h] BYREF
  _QWORD v24[2]; // [xsp+148h] [xbp-88h] BYREF
  _QWORD v25[2]; // [xsp+158h] [xbp-78h] BYREF
  __int128 v26; // [xsp+168h] [xbp-68h]

  String::String(v18);
  String::String(v19);
  String::String(v20);
  String::String(v21);
  String::String(v22);
  String::String(v23);
  String::String(v24);
  String::String(v25);
  v26 = 0u;
  String::operator=(v18, &EMPTY_NOTIFICATION_ID);
  String::operator=(v19, a1);
  *(&v26 + 1) = a2;
  String::operator=(v21, a3);
  String::String(v10, v18);
  String::String(&v11, v19);
  String::String(v12, v20);
  String::String(v13, v21);
  String::String(v14, v22);
  String::String(v15, v23);
  String::String(v16, v24);
  String::String(v17, v25);
  v17[1] = v26;
  Notification = titan::com::supercell::titan::GameApp::createNotification(
                   v10,
                   &v11,
                   v26,
                   *(&v26 + 1),
                   SDWORD1(v26),
                   v12,
                   v14,
                   v15,
                   v16,
                   v17,
                   v13);
  v7 = ___Znwm(8u);
  v8 = ___Znwm(4u);
  *v7 = v8;
  *v8 = Notification;
  String::~String(v17);
  String::~String(v16);
  String::~String(v15);
  String::~String(v14);
  String::~String(v13);
  String::~String(v12);
  String::~String(&v11);
  String::~String(v10);
  String::~String(v25);
  String::~String(v24);
  String::~String(v23);
  String::~String(v22);
  String::~String(v21);
  String::~String(v20);
  String::~String(v19);
  String::~String(v18);
  return v7;
}

//----- (00000000006E1D30) ----------------------------------------------------
_QWORD *__fastcall LocalNotification::addNotification(__int64 a1)
{
  int Notification; // w19
  _QWORD *v2; // x20
  _DWORD *v3; // x0

  Notification = titan::com::supercell::titan::GameApp::createNotification(
                   a1,
                   a1 + 16,
                   *(a1 + 128),
                   *(a1 + 136),
                   *(a1 + 132),
                   a1 + 32,
                   a1 + 64,
                   a1 + 80,
                   a1 + 96,
                   a1 + 112,
                   a1 + 48);
  v2 = ___Znwm(8u);
  v3 = ___Znwm(4u);
  *v2 = v3;
  *v3 = Notification;
  return v2;
}

//----- (0000000000739AE8) ----------------------------------------------------
void __fastcall LocalNotification::cancelNotification(unsigned int **a1)
{
  titan::com::supercell::titan::GameApp::cancelNotification(**a1);
}

//----- (0000000000867514) ----------------------------------------------------
void __usercall LocalNotification::areNotificationsEnabled(_QWORD *a1@<X8>)
{
  __int64 v2; // x19
  unsigned __int64 *v3; // x23
  std::mutex *v4; // x20
  bool v5; // w22
  __int64 v6; // x24
  int v7; // w8
  int v8; // w8
  unsigned __int64 v9; // x9
  __int64 v10; // x20
  unsigned __int64 *v11; // x8
  unsigned __int64 v12; // x9
  std::exception_ptr v13; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v14[32]; // [xsp+8h] [xbp-58h] BYREF
  std::exception_ptr v15; // [xsp+28h] [xbp-38h] BYREF
  std::error_code v16; // 0:x1.16

  v2 = ___Znwm(0x78u);
  *(v2 + 8) = 0u;
  v3 = (v2 + 8);
  *(v2 + 40) = 0u;
  *(v2 + 56) = 0u;
  *(v2 + 72) = 0u;
  *(v2 + 88) = 0u;
  *(v2 + 100) = 0u;
  *(v2 + 24) = 0u;
  v4 = (v2 + 24);
  *v2 = &off_D7A450;
  v5 = titan::com::supercell::titan::GameApp::areNotificationsEnabled();
  ___ZNSt6__ndk15mutex4lockEv((v2 + 24));
  if ( (*(v2 + 112) & 1) != 0 )
    goto LABEL_13;
  v6 = *(v2 + 16);
  v13.__ptr_ = 0;
  ___ZNSt13exception_ptrD1Ev(&v13);
  if ( v6 )
    goto LABEL_13;
  v7 = *(v2 + 112) | 5;
  *(v2 + 116) = v5;
  *(v2 + 112) = v7;
  ___ZNSt6__ndk118condition_variable10notify_allEv((v2 + 64));
  ___ZNSt6__ndk15mutex6unlockEv(v4);
  *a1 = v2;
  ___ZNSt6__ndk15mutex4lockEv(v4);
  v8 = *(v2 + 112);
  if ( (v8 & 2) != 0 )
LABEL_13:
    __abort();
  do
    v9 = __ldxr(v3);
  while ( __stxr(v9 + 1, v3) );
  *(v2 + 112) = v8 | 2;
  ___ZNSt6__ndk15mutex6unlockEv(v4);
  if ( (*(v2 + 112) & 1) == 0 )
  {
    v10 = *(v2 + 16);
    v15.__ptr_ = 0;
    ___ZNSt13exception_ptrD1Ev(&v15);
    if ( !v10 && *v3 >= 1 )
    {
      v16.__cat_ = ___ZNSt6__ndk115future_categoryEv();
      *&v16.__val_ = 4;
      ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v14, v16);
      __abort();
    }
  }
  v11 = (v2 + 8);
  do
    v12 = __ldaxr(v11);
  while ( __stlxr(v12 - 1, v11) );
  if ( !v12 )
    (*(*v2 + 16LL))(v2);
}
// D7A450: using guessed type void (__fastcall *off_D7A450)(std::__assoc_sub_state *__hidden this);

//----- (00000000008BBAA8) ----------------------------------------------------
// Alternative name is '_ZN17LocalNotificationD1Ev'
void __fastcall LocalNotification::~LocalNotification(void **a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
    ___ZdlPv(v2);
  *a1 = 0;
}

//----- (00000000008D0D98) ----------------------------------------------------
// Alternative name is '_ZN17LocalNotificationC1Ev'
__int64 __fastcall LocalNotification::LocalNotification(_QWORD *a1)
{
  __int64 result; // x0

  result = ___Znwm(4u);
  *a1 = result;
  return result;
}
