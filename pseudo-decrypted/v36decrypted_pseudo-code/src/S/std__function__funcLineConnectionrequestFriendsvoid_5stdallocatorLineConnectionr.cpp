//
// Group: std__function__funcLineConnectionrequestFriendsvoid_5stdallocatorLineConnectionr
// Total functions: 5
//

//----- (00000000002CB1AC) ----------------------------------------------------
_QWORD *__fastcall std::__function::__func<LineConnection::requestFriends(void)::$_5,std::allocator<LineConnection::requestFriends(void)::$_5>,void ()(bool,linecorp::nova::graph::model::ProfilePagingResponse const*,linecorp::nova::Error const*)>::__clone(
        __int64 a1)
{
  _QWORD *result; // x0

  result = ___Znwm(0x10u);
  *result = off_D379F0;
  result[1] = *(a1 + 8);
  return result;
}
// D379F0: using guessed type __int64 (__fastcall *off_D379F0[9])();

//----- (000000000043EA44) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::requestFriends(void)::$_5,std::allocator<LineConnection::requestFriends(void)::$_5>,void ()(bool,linecorp::nova::graph::model::ProfilePagingResponse const*,linecorp::nova::Error const*)>::target(
        __int64 a1,
        __int64 a2)
{
  if ( *(a2 + 8) == `typeinfo name for'LineConnection::requestFriends(void)::$_5 )
    return a1 + 8;
  else
    return 0;
}

//----- (00000000005E7534) ----------------------------------------------------
void __fastcall std::__function::__func<LineConnection::requestFriends(void)::$_5,std::allocator<LineConnection::requestFriends(void)::$_5>,void ()(bool,linecorp::nova::graph::model::ProfilePagingResponse const*,linecorp::nova::Error const*)>::operator()(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3)
{
  __int64 v3; // x26
  unsigned __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x22
  unsigned __int64 *v7; // x0
  unsigned __int64 *v8; // x19
  const char *v9; // x24
  char *v10; // x23
  __int64 v11; // x23
  __int64 v12; // x24
  __int64 v13; // x28
  char *v14; // x1
  __int64 v15; // x8
  char *v16; // x1
  __int64 v17; // x8
  char *v18; // x1
  __int64 v19; // x8
  __int64 i; // x20
  const char *v21; // [xsp+0h] [xbp-D0h]
  int v22; // [xsp+0h] [xbp-D0h]
  const char *v23; // [xsp+8h] [xbp-C8h]
  const char *v24; // [xsp+10h] [xbp-C0h]
  const char *v25; // [xsp+18h] [xbp-B8h]
  _QWORD v26[2]; // [xsp+20h] [xbp-B0h] BYREF
  _QWORD v27[2]; // [xsp+30h] [xbp-A0h] BYREF
  _BYTE v28[4]; // [xsp+40h] [xbp-90h] BYREF
  _BYTE v29[4]; // [xsp+50h] [xbp-80h] BYREF
  _BYTE v30[4]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v31[2]; // [xsp+70h] [xbp-60h] BYREF

  if ( *a2 )
  {
    v3 = *a3;
    v4 = *(*a3 + 8);
    v25 = *(a1 + 8);
    if ( is_mul_ok(v4, 0x30u) )
      v5 = (48 * v4) | 8;
    else
      v5 = -1;
    v6 = *(*a3 + 8);
    v7 = ___Znam(v5);
    v8 = v7;
    *v7 = v4;
    v9 = (v7 + 1);
    if ( v4 )
    {
      v10 = (v7 + 1);
      do
      {
        String::String(v10);
        String::String(v10 + 2);
        String::String(v10 + 4);
        v10 += 48;
      }
      while ( v10 != &v9[48 * v4] );
    }
    v23 = v9;
    v24 = v4;
    String::format(v31, "Got %d friends from LINE", v21);
    String::~String(v31);
    if ( v6 >= 1 )
    {
      v11 = 0;
      v12 = (v8 + 5);
      v13 = 64;
      do
      {
        v15 = *(v3 + 16) + v13;
        if ( (*(v15 - 40) & 1) != 0 )
          v16 = *(v15 - 24);
        else
          v16 = (v15 - 39);
        String::String(v30, v16);
        v17 = *(v3 + 16) + v13;
        if ( (*(v17 - 64) & 1) != 0 )
          v18 = *(v17 - 48);
        else
          v18 = (v17 - 63);
        String::String(v29, v18);
        v19 = *(v3 + 16);
        if ( (*(v19 + v13 - 16) & 1) != 0 )
          v14 = *(v19 + v13);
        else
          v14 = (v19 + v13 - 15);
        String::String(v28, v14);
        String::format(v27, "Received LINE Friend %d name %s, id %s, image %s", v22, v23, v24, v25);
        String::~String(v27);
        String::operator=(v12 - 32, v29);
        String::operator=(v12 - 16, v30);
        String::operator=(v12, v28);
        String::~String(v28);
        String::~String(v29);
        String::~String(v30);
        ++v11;
        v12 += 48;
        v13 += 72;
      }
      while ( v6 != v11 );
    }
    if ( *v25 )
      (*(**v25 + 24LL))(*v25, v24, v23);
    for ( i = 6 * *v8; i * 8; i -= 6 )
    {
      String::~String(&v8[i - 1]);
      String::~String(&v8[i - 3]);
      String::~String(&v8[i - 5]);
    }
    ___ZdaPv(v8);
  }
  else
  {
    String::format(v26, "Line getFriends failed: %s", v21);
    String::~String(v26);
  }
}
// 5E75E4: variable 'v21' is possibly undefined
// 5E7670: variable 'v22' is possibly undefined
// 5E7670: variable 'v23' is possibly undefined
// 5E7670: variable 'v24' is possibly undefined
// 5E7670: variable 'v25' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007C505C) ----------------------------------------------------
__int64 __fastcall std::__function::__func<LineConnection::requestFriends(void)::$_5,std::allocator<LineConnection::requestFriends(void)::$_5>,void ()(bool,linecorp::nova::graph::model::ProfilePagingResponse const*,linecorp::nova::Error const*)>::__clone(
        __int64 result,
        _QWORD *a2)
{
  *a2 = off_D379F0;
  a2[1] = *(result + 8);
  return result;
}
// D379F0: using guessed type __int64 (__fastcall *off_D379F0[9])();

//----- (00000000008EF2AC) ----------------------------------------------------
_UNKNOWN **std::__function::__func<LineConnection::requestFriends(void)::$_5,std::allocator<LineConnection::requestFriends(void)::$_5>,void ()(bool,linecorp::nova::graph::model::ProfilePagingResponse const*,linecorp::nova::Error const*)>::target_type()
{
  return &ZTIZN14LineConnection14requestFriendsEvE3__5;
}
// D29538: using guessed type _UNKNOWN *ZTIZN14LineConnection14requestFriendsEvE3__5;
