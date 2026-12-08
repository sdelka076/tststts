//
// Group: std__function__funcGameMainloadAssetAsyncStringconstbool_0stdallocatorGameMainlo
// Total functions: 9
//

//----- (00000000001BBABC) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'GameMain::loadAssetAsync(String const&,bool)::$_0 )
    return a1 + 8;
  else
    return 0;
}

//----- (0000000000259AF0) ----------------------------------------------------
__int64 __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::__clone(
        __int64 a1)
{
  __int64 v2; // x20

  v2 = ___Znwm(0x28u);
  *v2 = off_D26B60;
  String::String(v2 + 8, a1 + 8);
  *(v2 + 24) = *(a1 + 24);
  return v2;
}
// D26B60: using guessed type __int64 (__fastcall *off_D26B60[9])();

//----- (000000000029E7E4) ----------------------------------------------------
void __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D26B60;
  String::~String((a1 + 1));
}
// D26B60: using guessed type __int64 (__fastcall *off_D26B60[9])();

//----- (000000000059F6E0) ----------------------------------------------------
void __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::destroy_deallocate(
        void *a1)
{
  String::~String(a1 + 8);
  ___ZdlPv(a1);
}

//----- (0000000000613EB8) ----------------------------------------------------
_UNKNOWN **std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::target_type()
{
  return &ZTIZN8GameMain14loadAssetAsyncERK6StringbE3__0;
}
// D329B0: using guessed type _UNKNOWN *ZTIZN8GameMain14loadAssetAsyncERK6StringbE3__0;

//----- (000000000063C9A8) ----------------------------------------------------
void __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::destroy(
        __int64 a1)
{
  String::~String(a1 + 8);
}

//----- (00000000006B7A54) ----------------------------------------------------
void __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::operator()(
        __int64 a1)
{
  char Asset; // w0
  __int64 v3; // x23
  char v4; // w21
  __int64 v5; // x24
  int v6; // w8
  __int64 *v7; // x19
  __int64 v8; // x0
  __int64 v9; // x20
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  std::exception_ptr v12; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v13[32]; // [xsp+10h] [xbp-60h] BYREF
  std::exception_ptr v14; // [xsp+30h] [xbp-40h] BYREF
  __int64 v15; // [xsp+38h] [xbp-38h]
  std::error_code v16; // 0:x1.16

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Asset = GameMain::loadAsset((a1 + 8), *(a1 + 24));
  v3 = **(a1 + 32);
  if ( !v3
    || (v4 = Asset, ___ZNSt6__ndk15mutex4lockEv((v3 + 24)), (*(v3 + 112) & 1) != 0)
    || (v12.__ptr_ = 0, v5 = *(v3 + 16), ___ZNSt13exception_ptrD1Ev(&v12), v5) )
  {
    __abort();
  }
  v6 = *(v3 + 112) | 5;
  *(v3 + 116) = v4 & 1;
  *(v3 + 112) = v6;
  ___ZNSt6__ndk118condition_variable10notify_allEv((v3 + 64));
  ___ZNSt6__ndk15mutex6unlockEv((v3 + 24));
  v7 = *(a1 + 32);
  if ( v7 )
  {
    v8 = *v7;
    if ( *v7 )
    {
      if ( (*(v8 + 112) & 1) == 0 )
      {
        v14.__ptr_ = 0;
        v9 = *(v8 + 16);
        ___ZNSt13exception_ptrD1Ev(&v14);
        v8 = *v7;
        if ( !v9 && *(v8 + 8) >= 1 )
        {
          v16.__cat_ = ___ZNSt6__ndk115future_categoryEv();
          *&v16.__val_ = 4;
          ___ZNSt6__ndk112future_errorC1ENS_10error_codeE(v13, v16);
          __abort();
        }
      }
      v10 = (v8 + 8);
      do
        v11 = __ldaxr(v10);
      while ( __stlxr(v11 - 1, v10) );
      if ( !v11 )
        (*(*v8 + 16LL))(v8);
    }
    ___ZdlPv(v7);
  }
}

//----- (00000000006FE770) ----------------------------------------------------
long double __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::__clone(
        __int64 a1,
        __int64 a2)
{
  long double result; // q0

  *a2 = off_D26B60;
  String::String(a2 + 8, a1 + 8);
  result = *(a1 + 24);
  *(a2 + 24) = result;
  return result;
}
// D26B60: using guessed type __int64 (__fastcall *off_D26B60[9])();

//----- (000000000085FD50) ----------------------------------------------------
void __fastcall std::__function::__func<GameMain::loadAssetAsync(String const&,bool)::$_0,std::allocator<GameMain::loadAssetAsync(String const&,bool)::$_0>,void ()(void)>::~__func(
        _QWORD *a1)
{
  *a1 = off_D26B60;
  String::~String((a1 + 1));
  ___ZdlPv(a1);
}
// D26B60: using guessed type __int64 (__fastcall *off_D26B60[9])();
