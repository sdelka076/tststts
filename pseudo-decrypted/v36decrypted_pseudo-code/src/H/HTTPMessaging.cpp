//
// Group: HTTPMessaging
// Total functions: 11
//

//----- (00000000001AF088) ----------------------------------------------------
void __fastcall HTTPMessaging::~HTTPMessaging(void *a1)
{
  HTTPMessaging::~HTTPMessaging(a1);
  ___ZdlPv(a1);
}

//----- (00000000001BF9D4) ----------------------------------------------------
__int64 __fastcall HTTPMessaging::drainQueues(__int64 a1)
{
  pthread_mutex_t *v1; // x20
  int v3; // w8
  __int64 v4; // x10
  __int64 v5; // x21
  int v6; // w9
  int v7; // w8
  __int64 v8; // x10
  __int64 v9; // x21
  int v10; // w9

  v1 = (a1 + 88);
  __pthread_mutex_lock((a1 + 88));
  v3 = *(a1 + 140);
  if ( v3 >= 1 )
  {
    do
    {
      v4 = *(a1 + 144);
      v5 = *(*(a1 + 128) + 8 * v4);
      v6 = (v4 + 1) % *(a1 + 136);
      *(a1 + 140) = v3 - 1;
      *(a1 + 144) = v6;
      __pthread_mutex_unlock(v1);
      if ( v5 )
      {
        (*(*v5 + 56LL))(v5);
        (*(*v5 + 8LL))(v5);
      }
      __pthread_mutex_lock(v1);
      v3 = *(a1 + 140);
    }
    while ( v3 > 0 );
  }
  __pthread_mutex_unlock(v1);
  __pthread_mutex_lock((a1 + 24));
  v7 = *(a1 + 76);
  if ( v7 >= 1 )
  {
    do
    {
      v8 = *(a1 + 80);
      v9 = *(*(a1 + 64) + 8 * v8);
      v10 = (v8 + 1) % *(a1 + 72);
      *(a1 + 76) = v7 - 1;
      *(a1 + 80) = v10;
      __pthread_mutex_unlock((a1 + 24));
      if ( v9 )
      {
        (*(*v9 + 56LL))(v9);
        (*(*v9 + 8LL))(v9);
      }
      __pthread_mutex_lock((a1 + 24));
      v7 = *(a1 + 76);
    }
    while ( v7 > 0 );
  }
  return __pthread_mutex_unlock((a1 + 24));
}

//----- (0000000000235EA8) ----------------------------------------------------
__int64 __fastcall HTTPMessaging::postResponseReceived(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  int Status; // w0

  __puts("Received post message ");
  Status = HTTPClient::getStatus(*(a1 + 16));
  HTTPMessaging::onResponse(a1, Status, a3, a2);
  return HTTPClient::resetStatus(*(a1 + 16));
}

//----- (0000000000395400) ----------------------------------------------------
// Alternative name is '_ZN13HTTPMessagingC1EPKc'
void __fastcall HTTPMessaging::HTTPMessaging(__int64 a1, char *a2)
{
  _QWORD *v4; // x22

  *a1 = off_D280A8;
  __pthread_mutex_init((a1 + 24), 0);
  *(a1 + 72) = xmmword_B99F70;
  *(a1 + 64) = ___Znam(80);
  __pthread_mutex_init((a1 + 88), 0);
  *(a1 + 136) = xmmword_B99F70;
  *(a1 + 128) = ___Znam(80);
  __pthread_mutex_init((a1 + 152), 0);
  String::String((a1 + 192));
  *(a1 + 208) = 0;
  *(a1 + 216) = -1;
  String::operator=(a1 + 192, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14041);
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  v4 = ___Znwm(0x10u);
  HTTPClient::HTTPClient(v4);
  *(a1 + 16) = v4;
  if ( a2 )
    String::operator=(a1 + 192, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// B99F70: using guessed type __int128 xmmword_B99F70;
// D280A8: using guessed type __int64 (__fastcall *off_D280A8[2])(HTTPMessaging *__hidden this, const void *, int);

//----- (000000000050184C) ----------------------------------------------------
// Alternative name is '_ZN13HTTPMessagingD1Ev'
__int64 __fastcall HTTPMessaging::~HTTPMessaging(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 v5; // x0
  void *v6; // x0
  void *v7; // x0

  *a1 = off_D280A8;
  HTTPMessaging::drainQueues(a1);
  v2 = *(a1 + 208);
  if ( v2 )
    ___ZdaPv(v2);
  v4 = (a1 + 8);
  v3 = *(a1 + 8);
  *(a1 + 208) = 0;
  if ( v3 )
  {
    (*(*v3 + 16LL))(v3);
    if ( *v4 )
      (*(**v4 + 8LL))(*v4);
    *v4 = 0;
  }
  *(a1 + 208) = 0;
  *(a1 + 216) = -1;
  v5 = String::operator=(a1 + 192, str_4_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14041);
  *v4 = 0;
  *(a1 + 16) = 0;
  String::~String(v5);
  __pthread_mutex_destroy((a1 + 152));
  v6 = *(a1 + 128);
  if ( v6 )
    ___ZdaPv(v6);
  __pthread_mutex_destroy((a1 + 88));
  v7 = *(a1 + 64);
  if ( v7 )
    ___ZdaPv(v7);
  return __pthread_mutex_destroy((a1 + 24));
}
// D280A8: using guessed type __int64 (__fastcall *off_D280A8[2])(HTTPMessaging *__hidden this, const void *, int);

//----- (000000000055D36C) ----------------------------------------------------
void __fastcall HTTPMessaging::onRequest(__int64 a1)
{
  pthread_mutex_t *v1; // x21
  int v3; // w8
  __int64 v4; // x10
  __int64 v5; // x20
  int v6; // w9
  __int64 v7; // x0
  __int64 v8; // x2
  int v9; // w21

  v1 = (a1 + 24);
  __pthread_mutex_lock((a1 + 24));
  v3 = *(a1 + 76);
  if ( v3 <= 0 )
  {
    __pthread_mutex_unlock(v1);
  }
  else
  {
    v4 = *(a1 + 80);
    v5 = *(*(a1 + 64) + 8 * v4);
    v6 = (v4 + 1) % *(a1 + 72);
    *(a1 + 76) = v3 - 1;
    *(a1 + 80) = v6;
    __pthread_mutex_unlock(v1);
    (*(*v5 + 16LL))(v5);
    PiranhaMessage::getEncodingLength();
    v8 = *(a1 + 208);
    v9 = v7 + 7;
    if ( v7 + 7 > *(a1 + 216) )
    {
      if ( v8 )
        ___ZdaPv(*(a1 + 208));
      v7 = ___Znam(v9);
      v8 = v7;
      *(a1 + 208) = v7;
      *(a1 + 216) = v9;
    }
    HTTPMessaging::writeMessage(v7, v5, v8);
    HTTPClient::postData(*(a1 + 16), a1 + 192, *(a1 + 208), v9, a1);
  }
}
// 55D3E4: variable 'v7' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000562EFC) ----------------------------------------------------
void *__fastcall HTTPMessaging::writeMessage(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // w0
  const void *v6; // x0
  const void *v7; // x21
  int v8; // w0
  void *result; // x0

  PiranhaMessage::getEncodingLength();
  Messaging::writeHeader(a2, a3, v5);
  PiranhaMessage::getByteStream(a2);
  ByteStream::getByteArray();
  v7 = v6;
  PiranhaMessage::getEncodingLength();
  result = __memcpy((a3 + 7), v7, v8);
  if ( a2 )
  {
    (*(*a2 + 56LL))(a2);
    return (*(*a2 + 8LL))(a2);
  }
  return result;
}
// 562F28: variable 'v5' is possibly undefined
// 562F3C: variable 'v6' is possibly undefined
// 562F48: variable 'v8' is possibly undefined

//----- (00000000005F6480) ----------------------------------------------------
__int64 __fastcall HTTPMessaging::readMessage(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // x0
  __int64 v4; // x19
  _QWORD v6[2]; // [xsp+0h] [xbp-30h] BYREF
  unsigned int v7; // [xsp+14h] [xbp-1Ch] BYREF
  int v8; // [xsp+18h] [xbp-18h] BYREF
  unsigned int v9; // [xsp+1Ch] [xbp-14h] BYREF

  v9 = 0;
  v7 = 0;
  v8 = 0;
  Messaging::readHeader(a2, &v7, &v8, &v9);
  __printf("Reading message of type %d\n", v7);
  v3 = (*(**(a1 + 8) + 24LL))(*(a1 + 8), v7);
  v4 = v3;
  if ( v3 )
  {
    PiranhaMessage::setMessageVersion(v3, v9);
    PiranhaMessage::getByteStream(v4);
    ByteStream::setByteArray();
    (*(*v4 + 24LL))(v4);
  }
  else
  {
    String::format(v6, "HTTPMessaging::readMessage Ignoring message of unknown type %d\n");
    Debugger::warning();
    String::~String(v6);
  }
  return v4;
}

//----- (00000000005FE71C) ----------------------------------------------------
__int64 __fastcall HTTPMessaging::nextMessage(__int64 a1)
{
  pthread_mutex_t *v1; // x19
  int v3; // w8
  bool v4; // vf
  int v5; // w8
  __int64 v6; // x10
  __int64 v7; // x21
  int v8; // w9

  v1 = (a1 + 88);
  __pthread_mutex_lock((a1 + 88));
  v3 = *(a1 + 140);
  v4 = __OFSUB__(v3, 1);
  v5 = v3 - 1;
  if ( v5 < 0 != v4 )
  {
    v7 = 0;
  }
  else
  {
    v6 = *(a1 + 144);
    v7 = *(*(a1 + 128) + 8 * v6);
    v8 = (v6 + 1) % *(a1 + 136);
    *(a1 + 140) = v5;
    *(a1 + 144) = v8;
  }
  __pthread_mutex_unlock(v1);
  return v7;
}

//----- (00000000006A8EB8) ----------------------------------------------------
void __fastcall HTTPMessaging::onResponse(__int64 a1, int a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 Message; // x0
  __int64 v6; // x19
  int v7; // w8
  int v8; // w9
  __int64 v9; // x11
  _QWORD v10[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( a2 == 2 )
  {
    Message = HTTPMessaging::readMessage(a1, a4);
    if ( Message )
    {
      v6 = Message;
      __pthread_mutex_lock((a1 + 88));
      v7 = *(a1 + 136);
      v8 = *(a1 + 140);
      if ( v8 >= v7 )
      {
        __pthread_mutex_unlock((a1 + 88));
        (*(*v6 + 56LL))(v6);
        (*(*v6 + 8LL))(v6);
      }
      else
      {
        v9 = *(a1 + 148);
        *(*(a1 + 128) + 8 * v9) = v6;
        *(a1 + 148) = (v9 + 1) % v7;
        *(a1 + 140) = v8 + 1;
        __pthread_mutex_unlock((a1 + 88));
      }
    }
  }
  else
  {
    String::format(v10, "HTTPMessaging::onResponse read failed, len %d");
    Debugger::warning();
    String::~String(v10);
  }
}

//----- (0000000000962DD4) ----------------------------------------------------
__int64 __fastcall HTTPMessaging::send(__int64 a1, __int64 a2)
{
  pthread_mutex_t *v2; // x21
  int v5; // w8
  int v6; // w9
  __int64 v7; // x11

  v2 = (a1 + 24);
  __pthread_mutex_lock((a1 + 24));
  v5 = *(a1 + 72);
  v6 = *(a1 + 76);
  if ( v6 >= v5 )
  {
    __pthread_mutex_unlock(v2);
    if ( a2 )
    {
      (*(*a2 + 56LL))(a2);
      (*(*a2 + 8LL))(a2);
    }
    return 0;
  }
  else
  {
    v7 = *(a1 + 84);
    *(*(a1 + 64) + 8 * v7) = a2;
    *(a1 + 84) = (v7 + 1) % v5;
    *(a1 + 76) = v6 + 1;
    __pthread_mutex_unlock(v2);
    HTTPMessaging::onRequest(a1);
    return 1;
  }
}
