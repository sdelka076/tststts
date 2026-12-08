//
// Group: std__function__funcSupercellIdCallbackavatarImageData_jobject_jbyteArrayintintin
// Total functions: 9
//

//----- (0000000000198AF0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 40);
}

//----- (0000000000469B34) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::operator()(
        __int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x20
  void *v8; // x0
  _BYTE v9[16]; // [xsp+0h] [xbp-40h] BYREF

  v2 = (*(**(a1 + 8) + 184LL))(*(a1 + 8));
  v3 = *(a1 + 16);
  v4 = *(a1 + 24);
  v5 = *(a1 + 28);
  v6 = *(a1 + 32);
  v7 = v2;
  String::String(v9, a1 + 40);
  (*(*v7 + 280LL))(v7, v3, v4, v5, v6, v9);
  String::~String(v9);
  v8 = *(a1 + 16);
  if ( v8 )
    ___ZdaPv(v8);
}

//----- (000000000055EC04) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D43B28;
  String::~String((a1 + 5));
  ___ZdlPv(a1);
}
// D43B28: using guessed type __int64 (__fastcall *off_D43B28[9])();

//----- (00000000005F56C0) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D43B28;
  String::~String((a1 + 5));
}
// D43B28: using guessed type __int64 (__fastcall *off_D43B28[9])();

//----- (00000000006F8FE4) ----------------------------------------------------
void __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 40);
  ___ZdlPv(a1);
}

//----- (00000000006F9C4C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20
  __int128 v3; // q1

  v2 = ___Znwm(0x38u);
  *v2 = off_D43B28;
  v3 = *(a1 + 20);
  *(v2 + 8) = *(a1 + 8);
  *(v2 + 20) = v3;
  String::String(v2 + 40, a1 + 40);
  return v2;
}
// D43B28: using guessed type __int64 (__fastcall *off_D43B28[9])();

//----- (000000000071E64C) ----------------------------------------------------
char *__fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  __int128 v2; // q1

  *a2 = off_D43B28;
  v2 = *(a1 + 8);
  *(a2 + 20) = *(a1 + 20);
  *(a2 + 8) = v2;
  return String::String(a2 + 40, a1 + 40);
}
// D43B28: using guessed type __int64 (__fastcall *off_D43B28[9])();

//----- (00000000007B54F8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::target_type()
{
  return &ZTIZN19SupercellIdCallback15avatarImageDataEP8_jobjectP11_jbyteArrayiiiRK6StringE4__18;
}
// D55448: using guessed type _UNKNOWN *ZTIZN19SupercellIdCallback15avatarImageDataEP8_jobjectP11_jbyteArrayiiiRK6StringE4__18;

//----- (00000000008BD110) ----------------------------------------------------
__int64 __fastcall std::__function::__func<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18,std::allocator<SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'SupercellIdCallback::avatarImageData(_jobject *,_jbyteArray *,int,int,int,String const&)::$_18 )
    return a1 + 8;
  else
    return 0;
}
