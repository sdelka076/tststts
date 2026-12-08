//
// Group: HTTPQueue
// Total functions: 12
//

//----- (00000000002685E4) ----------------------------------------------------
__int64 __fastcall HTTPQueue::resetFailedItems(__int64 result)
{
  *(*(result + 48) + 12LL) = 0;
  return result;
}

//----- (00000000002793E8) ----------------------------------------------------
// Alternative name is '_ZN9HTTPQueueD1Ev'
void __fastcall HTTPQueue::~HTTPQueue(char **a1)
{
  char *v1; // x8
  __int64 v3; // x9
  char *v4; // x20
  __int64 v5; // x21
  char *v6; // x22
  char *v7; // x21
  __int64 v8; // x8
  __int64 v9; // x22
  char *v10; // x20
  __int64 v11; // x8
  __int64 v12; // x9
  void *v13; // x21
  __int64 v14; // x22
  __int64 v15; // x23
  char *v16; // x21
  char *v17; // x23
  char *v18; // x22
  char *v19; // x0

  v1 = a1[4];
  if ( v1 )
  {
    v4 = v1 - 8;
    v3 = *(v1 - 1);
    if ( v3 )
    {
      v5 = 16 * v3;
      v6 = v1 - 16;
      do
      {
        HTTPClient::~HTTPClient(&v6[v5]);
        v5 -= 16;
      }
      while ( v5 );
    }
    ___ZdaPv(v4);
  }
  v7 = a1[5];
  if ( v7 )
  {
    v8 = *(v7 - 1);
    if ( v8 )
    {
      v9 = 48 * v8;
      do
      {
        String::~String(&v7[v9 - 16]);
        String::~String(&v7[v9 - 32]);
        String::~String(&v7[v9 - 48]);
        v9 -= 48;
      }
      while ( v9 );
    }
    ___ZdaPv(v7 - 8);
  }
  v10 = a1[6];
  *(v10 + 3) = 0;
  if ( v10 )
  {
    v11 = *v10;
    if ( *v10 )
    {
      v13 = (v11 - 8);
      v12 = *(v11 - 8);
      if ( v12 )
      {
        v14 = 24 * v12;
        v15 = v11 - 24;
        do
        {
          String::~String(v15 + v14);
          v14 -= 24;
        }
        while ( v14 );
      }
      ___ZdaPv(v13);
    }
    ___ZdlPv(v10);
  }
  v16 = *a1;
  v17 = a1[1];
  a1[6] = 0;
  v18 = v16;
  if ( v17 != v16 )
  {
    do
    {
      String::~String((v17 - 16));
      String::~String((v17 - 32));
      String::~String((v17 - 48));
      v17 -= 48;
    }
    while ( v16 != v17 );
    v18 = *a1;
  }
  a1[1] = v16;
  *(a1 + 3) = 0u;
  *(a1 + 5) = 0u;
  a1[7] = 0;
  if ( v18 )
  {
    if ( v16 == v18 )
    {
      v19 = v18;
    }
    else
    {
      do
      {
        String::~String((v16 - 16));
        String::~String((v16 - 32));
        String::~String((v16 - 48));
        v16 -= 48;
      }
      while ( v18 != v16 );
      v19 = *a1;
    }
    a1[1] = v18;
    ___ZdlPv(v19);
  }
}

//----- (00000000002B2BF0) ----------------------------------------------------
__int64 __fastcall HTTPQueue::itemsLeft(__int64 a1)
{
  return *(a1 + 28);
}

//----- (00000000002E61A0) ----------------------------------------------------
__int64 __fastcall HTTPQueue::setListener(__int64 result, __int64 a2)
{
  *(result + 56) = a2;
  return result;
}

//----- (000000000043962C) ----------------------------------------------------
__int64 __fastcall HTTPQueue::getFailedItem(__int64 a1, int a2)
{
  return **(a1 + 48) + 24LL * a2;
}

//----- (0000000000459BB4) ----------------------------------------------------
// Alternative name is '_ZN9HTTPQueueC1EiP17HTTPQueueListener'
_QWORD *__fastcall HTTPQueue::HTTPQueue(__int64 a1, int a2, __int64 a3)
{
  int v3; // w21
  __int64 v4; // x23
  int *v5; // x22
  __int64 v7; // x0
  _QWORD *v8; // x0
  _QWORD *v9; // x20
  __int64 v10; // x23
  _QWORD *v11; // x21
  __int64 v12; // x0
  _QWORD *v13; // x0
  _QWORD *v14; // x20
  _QWORD *v15; // x22
  _QWORD *v16; // x21
  _QWORD *result; // x0

  v3 = a2;
  v4 = a2;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0u;
  v5 = (a1 + 24);
  *(a1 + 40) = 0u;
  *(a1 + 24) = a2;
  *(a1 + 56) = a3;
  if ( a2 >> 60 )
    v7 = -1;
  else
    v7 = (16LL * a2) | 8;
  v8 = ___Znam(v7);
  *v8 = v4;
  v9 = v8 + 1;
  if ( v3 )
  {
    v10 = 16 * v4;
    v11 = v8 + 1;
    do
    {
      HTTPClient::HTTPClient(v11);
      v10 -= 16;
      v11 += 2;
    }
    while ( v10 );
    v3 = *v5;
  }
  if ( is_mul_ok(v3, 0x30u) )
    v12 = (48LL * v3) | 8;
  else
    v12 = -1;
  *(a1 + 32) = v9;
  v13 = ___Znam(v12);
  *v13 = v3;
  v14 = v13 + 1;
  if ( v3 )
  {
    v15 = &v14[6 * v3];
    v16 = v13 + 1;
    do
    {
      String::String(v16);
      String::String(v16 + 2);
      String::String(v16 + 4);
      v16 += 6;
    }
    while ( v16 != v15 );
  }
  *(a1 + 40) = v14;
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  *(a1 + 48) = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005DADD4) ----------------------------------------------------
void __fastcall HTTPQueue::update(__int64 a1)
{
  __int64 v2; // x26
  __int64 v3; // x27
  unsigned __int64 v4; // x28
  int v5; // w25
  __int64 v6; // x24
  __int64 v7; // x22
  int Status; // w0
  __int64 v9; // x0
  unsigned int StatusCode; // w21
  __int64 *v11; // x22
  int v12; // w8
  int v13; // w8
  int v14; // w1
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x23
  __int64 v20; // x22
  __int64 v21; // x21
  void (__fastcall ***v22)(_QWORD, __int64, __int64); // x0
  int v23; // [xsp+0h] [xbp-80h]
  const char *v24[2]; // [xsp+8h] [xbp-78h] BYREF
  unsigned int v25; // [xsp+18h] [xbp-68h]
  _QWORD v26[2]; // [xsp+20h] [xbp-60h] BYREF

  if ( *(a1 + 24) )
  {
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      Status = HTTPClient::getStatus(*(a1 + 32) + v2);
      if ( Status == 3 )
      {
        StatusCode = HTTPClient::getStatusCode(*(a1 + 32) + v2);
        String::format(v26, "Download failed (%d) for %s", v23, v24[0]);
        Debugger::warning();
        String::~String(v26);
        String::String(v24);
        String::operator=(v24, *(a1 + 40) + v3);
        v25 = StatusCode;
        v11 = *(a1 + 48);
        v12 = *(v11 + 3);
        if ( v12 == *(v11 + 2) )
        {
          v13 = 2 * v12;
          if ( v13 )
            v14 = v13;
          else
            v14 = 5;
          LogicArrayList<HTTPQueue::FailedItem>::ensureCapacity(*(a1 + 48), v14);
          v12 = *(v11 + 3);
        }
        v15 = *v11;
        *(v11 + 3) = v12 + 1;
        v16 = String::operator=(v15 + 24LL * v12, v24);
        *(v16 + 16) = v25;
        v17 = *(a1 + 56);
        if ( v17 )
          (*(*v17 + 8LL))(v17, v24, StatusCode);
        HTTPClient::resetStatus(*(a1 + 32) + v2);
        String::~String(v24);
      }
      else
      {
        if ( Status == 1 )
          goto LABEL_4;
        v9 = *(a1 + 56);
        if ( v9 )
          (*(*v9 + 16LL))(v9, *(a1 + 40) + v3);
      }
      v18 = *(a1 + 8);
      if ( *a1 == v18 )
        goto LABEL_5;
      v19 = v18 - 48;
      v20 = v18 - 32;
      v21 = v18 - 16;
      HTTPClient::downloadFile(*(a1 + 32) + v2, v18 - 48, v18 - 32, v18 - 16);
      v22 = *(a1 + 56);
      if ( v22 )
        (**v22)(v22, v19, v21);
      v6 = *(a1 + 40) + v3;
      String::operator=(v6, v19);
      String::operator=(v6 + 16, v20);
      String::operator=(v6 + 32, v21);
      v7 = *(a1 + 8);
      String::~String(v7 - 16);
      String::~String(v7 - 32);
      String::~String(v7 - 48);
      *(a1 + 8) = v7 - 48;
LABEL_4:
      ++v5;
LABEL_5:
      ++v4;
      v3 += 48;
      v2 += 16;
      if ( v4 >= *(a1 + 24) )
        goto LABEL_22;
    }
  }
  v5 = 0;
LABEL_22:
  *(a1 + 28) = v5 - 1431655765 * ((*(a1 + 8) - *a1) >> 4);
}
// 5DAF00: variable 'v23' is possibly undefined

//----- (00000000006274C0) ----------------------------------------------------
void __fastcall HTTPQueue::downloadFile(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v6[16]; // [xsp+0h] [xbp-30h] BYREF

  String::String(v6, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14046);
  HTTPQueue::downloadFile(a1, a2, a3, v6);
  String::~String(v6);
}

//----- (0000000000658500) ----------------------------------------------------
long double __fastcall HTTPQueue::getProgress(__int64 a1)
{
  long double v1; // q8
  __int64 v3; // x21
  unsigned __int64 v4; // x22
  int v5; // w20
  float v6; // s9

  LODWORD(v1) = 1.0;
  if ( *(a1 + 24) )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0.0;
    do
    {
      if ( HTTPClient::getStatus(*(a1 + 32) + v3) && HTTPClient::getStatus(*(a1 + 32) + v3) != 2 )
      {
        v6 = HTTPClient::getProgress(*(a1 + 32) + v3) + v6;
        ++v5;
      }
      ++v4;
      v3 += 16;
    }
    while ( v4 < *(a1 + 24) );
    if ( v5 )
      *&v1 = v6 / v5;
  }
  return v1;
}
// 6585A0: variable 'v1' is possibly undefined

//----- (0000000000668988) ----------------------------------------------------
void __fastcall HTTPQueue::downloadFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x22
  _QWORD v9[2]; // [xsp+0h] [xbp-60h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v11[2]; // [xsp+20h] [xbp-40h] BYREF

  String::String(v9);
  String::String(v10);
  String::String(v11);
  String::operator=(v9, a2);
  String::operator=(v10, a3);
  String::operator=(v11, a4);
  v8 = *(a1 + 8);
  if ( v8 == *(a1 + 16) )
  {
    std::vector<HTTPQueue::Item>::__push_back_slow_path<HTTPQueue::Item const&>(a1, v9);
  }
  else
  {
    String::String(*(a1 + 8), v9);
    String::String(v8 + 16, v10);
    String::String(v8 + 32, v11);
    *(a1 + 8) = v8 + 48;
  }
  ++*(a1 + 28);
  String::~String(v11);
  String::~String(v10);
  String::~String(v9);
}

//----- (00000000006B42CC) ----------------------------------------------------
__int64 __fastcall HTTPQueue::failedCount(__int64 a1)
{
  return *(*(a1 + 48) + 12LL);
}

//----- (00000000006D34B4) ----------------------------------------------------
__int64 __fastcall HTTPQueue::isDownloadingFile(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x20
  __int64 v4; // x22

  v3 = *a1;
  v4 = a1[1];
  if ( *a1 == v4 )
    return 0;
  while ( !String::equals(v3, a2) || !String::equals(v3 + 16, a3) )
  {
    v3 += 48;
    if ( v4 == v3 )
      return 0;
  }
  return 1;
}
