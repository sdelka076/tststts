//
// Group: asiodetailbinder2MessagingconnectStringconstStringconst_2stderror_codeasioipbasi
// Total functions: 1
//

//----- (00000000008F10D4) ----------------------------------------------------
void __fastcall asio::detail::binder2<Messaging::connect(String const&,String const&)::$_2,std::error_code,asio::ip::basic_resolver_results<asio::ip::tcp>>::operator()(
        __int64 *a1)
{
  std::__shared_weak_count *v1; // x19
  __int64 v2; // x23
  unsigned __int64 *v4; // x8
  unsigned __int64 v5; // x9
  __int64 v6; // x21
  unsigned __int64 *v7; // x8
  unsigned __int64 v8; // x9
  std::__shared_weak_count *v9; // x20
  __int64 v10; // x25
  __int64 v11; // x24
  unsigned __int64 *v12; // x8
  unsigned __int64 v13; // x9
  unsigned __int64 v14; // x9
  unsigned __int64 *v15; // x8
  unsigned __int64 *v16; // x8
  unsigned __int64 v17; // x9
  unsigned __int64 *v18; // x8
  unsigned __int64 v19; // x9
  __int64 v20; // x0
  std::__shared_weak_count *v21; // x22
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  std::__shared_weak_count *v24; // x22
  unsigned __int64 *v25; // x8
  unsigned __int64 v26; // x9
  __int128 v27; // [xsp+0h] [xbp-E0h]
  unsigned __int64 *v28; // [xsp+10h] [xbp-D0h]
  _BYTE v29[16]; // [xsp+18h] [xbp-C8h] BYREF
  _BYTE v30[16]; // [xsp+28h] [xbp-B8h] BYREF
  __int64 v31[2]; // [xsp+38h] [xbp-A8h] BYREF
  unsigned __int64 *v32; // [xsp+48h] [xbp-98h]
  __int64 v33; // [xsp+50h] [xbp-90h]
  __int64 v34; // [xsp+58h] [xbp-88h]
  int v35; // [xsp+60h] [xbp-80h]
  __int128 v36; // [xsp+68h] [xbp-78h]
  unsigned __int64 *v37; // [xsp+78h] [xbp-68h]
  _BYTE v38[16]; // [xsp+80h] [xbp-60h] BYREF
  _BYTE v39[16]; // [xsp+90h] [xbp-50h] BYREF

  v2 = a1[9];
  v1 = a1[10];
  if ( v1 )
  {
    v4 = (v1 + 8);
    do
      v5 = __ldxr(v4);
    while ( __stxr(v5 + 1, v4) );
  }
  v6 = *a1;
  if ( *(a1 + 14) )
  {
    atomic_store(0, (v6 + 24));
    *(v6 + 8) = 1;
  }
  else
  {
    v10 = a1[1];
    v9 = a1[2];
    v11 = a1[11];
    if ( v9 )
    {
      v12 = (v9 + 8);
      do
        v13 = __ldxr(v12);
      while ( __stxr(v13 + 1, v12) );
      do
        v14 = __ldaxr(v12);
      while ( __stlxr(v14 - 1, v12) );
      if ( !v14 )
      {
        (*(*v9 + 16LL))(v9);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v9);
      }
    }
    *&v27 = v6;
    *(&v27 + 1) = a1[1];
    v15 = a1[2];
    v28 = v15;
    if ( v15 )
    {
      v16 = v15 + 1;
      do
        v17 = __ldxr(v16);
      while ( __stxr(v17 + 1, v16) );
    }
    String::String(v29, (a1 + 3));
    String::String(v30, (a1 + 5));
    v31[0] = v10;
    v31[1] = v2;
    v32 = v1;
    if ( v1 )
    {
      v18 = (v1 + 8);
      do
        v19 = __ldxr(v18);
      while ( __stxr(v19 + 1, v18) );
    }
    v33 = v11;
    v34 = 0;
    v35 = 0;
    v36 = v27;
    v37 = v28;
    String::String(v38, v29);
    String::String(v39, v30);
    v20 = ___ZNSt6__ndk115system_categoryEv();
    asio::detail::range_connect_op<asio::ip::tcp,asio::any_io_executor,asio::ip::basic_resolver_results<asio::ip::tcp>,asio::detail::default_connect_condition,Messaging::connect(String const&,String const&)::$_2::operator() const(std::error_code const&,asio::ip::basic_resolver_results<asio::ip::tcp>)::{lambda(std::error_code const&,asio::ip::tcp const&)#1}>::operator()(
      v31,
      0,
      v20,
      1);
    String::~String(v39);
    String::~String(v38);
    v21 = v37;
    if ( v37 )
    {
      v22 = v37 + 1;
      do
        v23 = __ldaxr(v22);
      while ( __stlxr(v23 - 1, v22) );
      if ( !v23 )
      {
        (*(*v21 + 16LL))(v21);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
      }
    }
    v24 = v32;
    if ( v32 )
    {
      v25 = v32 + 1;
      do
        v26 = __ldaxr(v25);
      while ( __stlxr(v26 - 1, v25) );
      if ( !v26 )
      {
        (*(*v24 + 16LL))(v24);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v24);
      }
    }
    String::~String(v30);
    String::~String(v29);
  }
  if ( v1 )
  {
    v7 = (v1 + 8);
    do
      v8 = __ldaxr(v7);
    while ( __stlxr(v8 - 1, v7) );
    if ( !v8 )
    {
      (*(*v1 + 16LL))(v1);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    }
  }
}
