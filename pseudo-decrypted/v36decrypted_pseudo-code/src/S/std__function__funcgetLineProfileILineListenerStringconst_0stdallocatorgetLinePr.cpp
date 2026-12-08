//
// Group: std__function__funcgetLineProfileILineListenerStringconst_0stdallocatorgetLinePr
// Total functions: 9
//

//----- (0000000000566238) ----------------------------------------------------
_UNKNOWN **std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::target_type()
{
  return &ZTIZ14getLineProfileP13ILineListenerRK6StringE3__0;
}
// D313B0: using guessed type _UNKNOWN *ZTIZ14getLineProfileP13ILineListenerRK6StringE3__0;

//----- (00000000005F68B4) ----------------------------------------------------
__int64 __fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'getLineProfile(ILineListener *,String const&)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (000000000061B4F8) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1)
{
  _QWORD *v2; // x20

  v2 = ___Znwm(0x20u);
  *v2 = off_D70090;
  String::String((v2 + 1), a1 + 8);
  v2[3] = *(a1 + 24);
  return v2;
}
// D70090: using guessed type __int64 (__fastcall *off_D70090[9])();

//----- (00000000007DB794) ----------------------------------------------------
void __fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 8);
}

//----- (00000000007FD294) ----------------------------------------------------
void __fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D70090;
  String::~String((a1 + 1));
}
// D70090: using guessed type __int64 (__fastcall *off_D70090[9])();

//----- (00000000008945A0) ----------------------------------------------------
void __fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D70090;
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D70090: using guessed type __int64 (__fastcall *off_D70090[9])();

//----- (00000000008E47A8) ----------------------------------------------------
void __fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::operator()(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3)
{
  __int64 v3; // x20
  char *v5; // x1
  char *v6; // x1
  char *v7; // x1
  __int64 v8; // x0
  const char **v9; // x19
  const char *v10[2]; // [xsp+0h] [xbp-D0h] BYREF
  _QWORD v11[2]; // [xsp+10h] [xbp-C0h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-B0h] BYREF
  _QWORD v13[2]; // [xsp+30h] [xbp-A0h] BYREF
  _QWORD v14[2]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v15[2]; // [xsp+50h] [xbp-80h] BYREF
  _QWORD v16[2]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v17[2]; // [xsp+70h] [xbp-60h] BYREF
  _BYTE v18[4]; // [xsp+80h] [xbp-50h] BYREF
  _BYTE v19[4]; // [xsp+90h] [xbp-40h] BYREF
  _BYTE v20[4]; // [xsp+A0h] [xbp-30h] BYREF

  if ( *a2 )
  {
    v3 = *a3;
    if ( (*(*a3 + 24) & 1) != 0 )
      v5 = *(v3 + 40);
    else
      v5 = (*a3 + 25);
    String::String(v20, v5);
    if ( (*(v3 + 48) & 1) != 0 )
      v6 = *(v3 + 64);
    else
      v6 = (v3 + 49);
    String::String(v19, v6);
    if ( (*v3 & 1) != 0 )
      v7 = *(v3 + 16);
    else
      v7 = (v3 + 1);
    String::String(v18, v7);
    String::format(v17, "LINE User name %s", v10[0]);
    String::~String(v17);
    String::format(v16, "LINE User id %s", v10[0]);
    String::~String(v16);
    String::format(v15, "LINE User pic %s", v10[0]);
    String::~String(v15);
    String::format(v14, "LINE User accessToken %s");
    String::~String(v14);
    String::String(v11);
    String::String(v12);
    String::String(v13);
    String::operator=(v11, v18);
    String::operator=(v12, v20);
    String::operator=(v13, v19);
    v8 = *(a1 + 24);
    if ( v8 )
      (*(*v8 + 16LL))(v8, v11, a1 + 8);
    v9 = v20;
    String::~String(v13);
    String::~String(v12);
    String::~String(v11);
    String::~String(v18);
    String::~String(v19);
  }
  else
  {
    v9 = v10;
    String::format(v10, "Line getProfile failed: %s");
  }
  String::~String(v9);
}

//----- (00000000008F039C) ----------------------------------------------------
void __fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 8);
  ___ZdlPv(a1);
}

//----- (0000000000904BC8) ----------------------------------------------------
char *__fastcall std::__function::__func<getLineProfile(ILineListener *,String const&)::$_0,std::allocator<getLineProfile(ILineListener *,String const&)::$_0>,void ()(bool,linecorp::nova::graph::model::Profile const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  char *result; // x0

  *a2 = off_D70090;
  result = String::String((a2 + 1), a1 + 8);
  a2[3] = *(a1 + 24);
  return result;
}
// D70090: using guessed type __int64 (__fastcall *off_D70090[9])();
