//
// Group: HTTPClient
// Total functions: 10
//

//----- (00000000001BBAD8) ----------------------------------------------------
// Alternative name is '_ZN10HTTPClientC1Ev'
void __fastcall HTTPClient::HTTPClient(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x19
  int v5; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  void *v9; // x8
  __int64 v10; // x13
  __int64 v11; // x20
  __int64 v12; // x12
  int v13; // w9
  __int64 *v14; // x10
  _QWORD *v15; // x11
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x11
  _OWORD *v19; // x14
  __int128 *v20; // x15
  __int64 v21; // x16
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1

  *a1 = 0;
  v2 = ___Znwm(0x48u);
  v3 = v2 + 16;
  v4 = v2;
  String::String((v2 + 16));
  String::String((v4 + 40));
  *v4 = 0xFFFFFFFFLL;
  *(v4 + 8) = 0;
  String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14450);
  *(v4 + 32) = 0;
  String::operator=(v4 + 40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14450);
  *(v4 + 64) = 0;
  *(v4 + 56) = a1;
  a1[1] = v4;
  v5 = HIDWORD(qword_11FBCE0);
  if ( HIDWORD(qword_11FBCE0) == qword_11FBCE0 )
  {
    v6 = 2 * HIDWORD(qword_11FBCE0) ? 2 * HIDWORD(qword_11FBCE0) : 5;
    if ( SHIDWORD(qword_11FBCE0) < v6 )
    {
      if ( v6 >> 61 )
        v7 = -1;
      else
        v7 = 8LL * v6;
      v8 = ___Znam(v7);
      v9 = g_connections;
      v10 = (v5 - 1);
      v11 = v8;
      if ( v5 >= 1 )
      {
        v12 = v10 + 1;
        v13 = v5;
        v14 = g_connections;
        v15 = v8;
        if ( (v10 + 1) < 4 )
          goto LABEL_23;
        v16 = 8 * v10 + 8;
        if ( v8 < g_connections + v16 )
        {
          v17 = v8 + v16 > g_connections;
          v13 = v5;
          v14 = g_connections;
          v15 = v8;
          if ( v17 )
            goto LABEL_23;
        }
        v18 = 8 * (v12 & 0x1FFFFFFFCLL);
        v19 = (v8 + 16);
        v13 = v5 - (v12 & 0xFFFFFFFC);
        v14 = (g_connections + v18);
        v15 = (v8 + v18);
        v20 = (g_connections + 16);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v19 - 1) = v22;
          *v19 = v23;
          v19 += 2;
        }
        while ( v21 );
        if ( v12 != (v12 & 0x1FFFFFFFCLL) )
        {
LABEL_23:
          do
          {
            v24 = *v14++;
            --v13;
            *v15++ = v24;
          }
          while ( v13 > 0 );
        }
      }
      if ( v9 )
      {
        ___ZdaPv(v9);
        v5 = HIDWORD(qword_11FBCE0);
      }
      g_connections = v11;
      LODWORD(qword_11FBCE0) = v6;
    }
  }
  HIDWORD(qword_11FBCE0) = v5 + 1;
  *(g_connections + 8LL * v5) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11FBCD8: using guessed type __int64 g_connections;
// 11FBCE0: using guessed type __int64 qword_11FBCE0;

//----- (0000000000213EC0) ----------------------------------------------------
void __fastcall HTTPClient::postData(__int64 a1, __int64 a2, char *a3, int a4, __int64 a5)
{
  __int64 v5; // x23
  __int64 v9; // x2
  __int64 v10; // x3
  size_t v11; // x22
  char *v12; // x0
  char *v13; // x21
  int started; // w19
  _BYTE v15[16]; // [xsp+8h] [xbp-88h] BYREF
  void *v16; // [xsp+18h] [xbp-78h] BYREF
  void *v17; // [xsp+20h] [xbp-70h]
  char *v18; // [xsp+28h] [xbp-68h]
  char v19[32]; // [xsp+30h] [xbp-60h] BYREF
  struct timeval tv; // [xsp+50h] [xbp-40h] BYREF

  v5 = *(a1 + 8);
  *(v5 + 32) = a5;
  *(v5 + 8) = 2;
  __gettimeofday(&tv, 0);
  snprintf(v19, 32, v9, v10, 1000 * tv.tv_sec + tv.tv_usec / 0x3E8uLL);
  v11 = a4;
  v17 = 0;
  v18 = 0;
  v16 = 0;
  if ( a4 )
  {
    if ( a4 < 0 )
      __abort();
    v12 = ___Znwm(a4);
    v13 = &v12[a4];
    v18 = &v12[v11];
    v16 = v12;
    __memset(v12, 0, v11);
    v17 = v13;
  }
  std::vector<std::byte>::assign<std::byte*>(&v16, a3, &a3[v11]);
  String::String(v15, v19);
  started = titan::com::supercell::titan::NativeHTTPClientManager::startPostRequest(a2, v15, &v16);
  String::~String(v15);
  *v5 = started;
  *(v5 + 4) = 1;
  if ( v16 )
  {
    v17 = v16;
    ___ZdlPv(v16);
  }
}
// 213F30: variable 'v9' is possibly undefined
// 213F30: variable 'v10' is possibly undefined

//----- (0000000000259008) ----------------------------------------------------
// Alternative name is '_ZN10HTTPClientD1Ev'
void __fastcall HTTPClient::~HTTPClient(_QWORD *a1)
{
  int v1; // w8
  void *v2; // x20
  int v4; // w13
  __int64 v5; // x12
  __int64 v6; // x9
  int v7; // w14
  int v8; // w11
  unsigned __int64 v9; // x15
  __int64 v10; // x12
  __int64 v11; // x8
  _OWORD *v12; // x9
  __int128 v13; // q1
  _QWORD *v14; // x8

  v1 = HIDWORD(qword_11FBCE0);
  v2 = a1[1];
  if ( SHIDWORD(qword_11FBCE0) > 0 )
  {
    v4 = HIDWORD(qword_11FBCE0) - 2;
    v5 = 0;
    v6 = 0;
    v7 = HIDWORD(qword_11FBCE0) - 2;
    while ( *(g_connections + 8 * v6) != v2 )
    {
      ++v6;
      --v7;
      v5 += 0x100000000LL;
      if ( SHIDWORD(qword_11FBCE0) == v6 )
        goto LABEL_15;
    }
    if ( v6 != -1 )
    {
      --HIDWORD(qword_11FBCE0);
      if ( v1 - 1 > v6 )
      {
        v8 = v1 - 1 - v6;
        if ( v8 >= 1 )
        {
          v9 = (v1 - v6 - 2) + 1LL;
          v10 = g_connections + (v5 >> 29);
          if ( v9 <= 3 )
            goto LABEL_13;
          v10 += 8 * (v9 & 0x1FFFFFFFCLL);
          v8 = (~(v7 + 1) | 3) + v1 - v6;
          v11 = ((v4 - v6) + 1LL) & 0x1FFFFFFFCLL;
          v12 = (g_connections + 8LL * v6 + 16);
          do
          {
            v13 = *(v12 + 8);
            v11 -= 4;
            *(v12 - 1) = *(v12 - 8);
            *v12 = v13;
            v12 += 2;
          }
          while ( v11 );
          if ( v9 != (v9 & 0x1FFFFFFFCLL) )
          {
LABEL_13:
            v14 = (v10 + 8);
            do
            {
              --v8;
              *(v14 - 1) = *v14;
              ++v14;
            }
            while ( v8 > 0 );
          }
        }
      }
    }
  }
LABEL_15:
  if ( v2 )
  {
    String::~String(v2 + 40);
    String::~String(v2 + 16);
    ___ZdlPv(v2);
  }
  *a1 = 0;
}
// 11FBCD8: using guessed type __int64 g_connections;
// 11FBCE0: using guessed type __int64 qword_11FBCE0;

//----- (000000000038F864) ----------------------------------------------------
__int64 __fastcall HTTPClient::getStatusCode(__int64 a1)
{
  return *(*(a1 + 8) + 64LL);
}

//----- (000000000041BFFC) ----------------------------------------------------
float __fastcall HTTPClient::getProgress(__int64 a1)
{
  float result; // s0

  result = 1.0;
  if ( *(*(a1 + 8) + 4LL) == 1 )
    return 0.0;
  return result;
}

//----- (00000000005969A8) ----------------------------------------------------
__int64 __fastcall HTTPClient::get(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x22
  int v5; // w8
  __int64 v6; // x2
  __int64 v7; // x3
  int Request; // w19
  _BYTE v10[16]; // [xsp+0h] [xbp-60h] BYREF
  char v11[32]; // [xsp+10h] [xbp-50h] BYREF
  struct timeval tv; // [xsp+30h] [xbp-30h] BYREF

  v3 = *(a1 + 8);
  v5 = *(v3 + 8);
  *(v3 + 32) = a3;
  if ( !v5 )
    *(v3 + 8) = 3;
  __gettimeofday(&tv, 0);
  snprintf(v11, 32, v6, v7, 1000 * tv.tv_sec + tv.tv_usec / 0x3E8uLL);
  String::String(v10, v11);
  Request = titan::com::supercell::titan::NativeHTTPClientManager::startGetRequest(a2, v10, v3 + 40, v3 + 16);
  String::~String(v10);
  *v3 = Request;
  *(v3 + 4) = 1;
  String::operator=(v3 + 40, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14450);
  return String::operator=(v3 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14450);
}
// 596A14: variable 'v6' is possibly undefined
// 596A14: variable 'v7' is possibly undefined

//----- (00000000005D05E4) ----------------------------------------------------
void __fastcall HTTPClient::downloadFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  _BYTE v7[16]; // [xsp+0h] [xbp-30h] BYREF

  String::String(v7, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14450);
  v6 = *(a1 + 8);
  String::operator=(v6 + 16, a3);
  *(v6 + 8) = 1;
  String::operator=(v6 + 40, v7);
  HTTPClient::get(a1, a2, *(v6 + 32));
  String::~String(v7);
}

//----- (00000000006D48D4) ----------------------------------------------------
__int64 __fastcall HTTPClient::downloadFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // x22

  v4 = *(a1 + 8);
  String::operator=(v4 + 16, a3);
  *(v4 + 8) = 1;
  String::operator=(v4 + 40, a4);
  return HTTPClient::get(a1, a2, *(v4 + 32));
}

//----- (0000000000710B34) ----------------------------------------------------
__int64 __fastcall HTTPClient::resetStatus(__int64 result)
{
  *(*(result + 8) + 4LL) = 0;
  return result;
}

//----- (00000000008697A8) ----------------------------------------------------
__int64 __fastcall HTTPClient::getStatus(__int64 a1)
{
  return *(*(a1 + 8) + 4LL);
}
