//
// Group: stdvectorLocalNotificationManagersNotifData
// Total functions: 2
//

//----- (0000000000A01970) ----------------------------------------------------
void __fastcall std::vector<LocalNotificationManager::sNotifData>::assign<LocalNotificationManager::sNotifData*>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // x8
  _QWORD *v4; // x23
  unsigned __int64 v5; // x22
  _QWORD *v7; // x21
  _QWORD *v9; // x24
  _QWORD *v10; // x0
  __int64 v11; // x8
  unsigned __int64 v12; // x26
  _QWORD *v13; // x24
  _QWORD *v14; // x25
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  _QWORD *v18; // x21
  __int64 v19; // x8
  _QWORD *i; // x20
  __int64 v21; // x9
  unsigned __int64 v22; // x8
  unsigned __int64 v23; // x8
  __int64 v24; // x23
  _QWORD *v25; // x22
  __int64 v26; // x8

  v3 = *(a1 + 16);
  v4 = *a1;
  v5 = 0x6DB6DB6DB6DB6DB7LL * (a3 - a2);
  v7 = a2;
  if ( v5 <= 0x6DB6DB6DB6DB6DB7LL * ((v3 - *a1) >> 3) )
  {
    v11 = *(a1 + 8) - v4;
    v12 = 0x6DB6DB6DB6DB6DB7LL * (v11 >> 3);
    v13 = (a2 + v11);
    if ( v5 <= v12 )
      v14 = a3;
    else
      v14 = (a2 + v11);
    if ( v14 != a2 )
    {
      v15 = (a2 + 4);
      do
      {
        *v4 = *(v15 - 32);
        String::operator=((v4 + 1), v15 - 24);
        v4[3] = *(v15 - 8);
        String::operator=((v4 + 4), v15);
        v16 = *(v15 + 16);
        v17 = v15 + 24;
        v15 += 56;
        v4[6] = v16;
        v4 += 7;
      }
      while ( v17 != v14 );
    }
    if ( v5 <= v12 )
    {
      for ( i = *(a1 + 8); v4 != i; i -= 7 )
      {
        String::~String((i - 3));
        String::~String((i - 6));
      }
      *(a1 + 8) = v4;
    }
    else
    {
      v18 = *(a1 + 8);
      if ( v14 != a3 )
      {
        do
        {
          *v18 = *v13;
          String::String((v18 + 1), (v13 + 1));
          v18[3] = v13[3];
          String::String((v18 + 4), (v13 + 4));
          v19 = v13[6];
          v13 += 7;
          v18[6] = v19;
          v18 += 7;
        }
        while ( v13 != a3 );
      }
      *(a1 + 8) = v18;
    }
  }
  else
  {
    if ( v4 )
    {
      v9 = *(a1 + 8);
      if ( v9 == v4 )
      {
        v10 = *a1;
      }
      else
      {
        do
        {
          String::~String((v9 - 3));
          String::~String((v9 - 6));
          v9 -= 7;
        }
        while ( v4 != v9 );
        v10 = *a1;
      }
      *(a1 + 8) = v4;
      ___ZdlPv(v10);
      v3 = 0;
      *a1 = 0;
      *(a1 + 8) = 0;
      *(a1 + 16) = 0;
    }
    v21 = 0x492492492492492LL;
    if ( v5 > 0x492492492492492LL )
      __abort();
    v22 = 0x6DB6DB6DB6DB6DB7LL * (v3 >> 3);
    if ( v22 <= 0x249249249249248LL )
    {
      v23 = 2 * v22;
      if ( v23 >= v5 )
        v21 = v23;
      else
        v21 = v5;
    }
    v24 = 7 * v21;
    v25 = ___Znwm(56 * v21);
    *a1 = v25;
    *(a1 + 8) = v25;
    for ( *(a1 + 16) = &v25[v24]; v7 != a3; v25 += 7 )
    {
      *v25 = *v7;
      String::String((v25 + 1), (v7 + 1));
      v25[3] = v7[3];
      String::String((v25 + 4), (v7 + 4));
      v26 = v7[6];
      v7 += 7;
      v25[6] = v26;
    }
    *(a1 + 8) = v25;
  }
}

//----- (0000000000A539C0) ----------------------------------------------------
void __fastcall std::vector<LocalNotificationManager::sNotifData>::__push_back_slow_path<LocalNotificationManager::sNotifData const&>(
        void **a1,
        _QWORD *a2)
{
  __int64 v2; // x21
  unsigned __int64 v3; // x23
  __int64 v6; // x0
  char *v7; // x22
  void *v8; // x21
  _QWORD *v9; // x23
  void *v10; // x20
  char *v11; // x24
  char *v12; // x25
  char *v13; // x24
  char *v14; // x26
  char *v15; // x27
  char *v16; // x20

  v2 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  v3 = 0x492492492492492LL;
  if ( (v2 + 1) > 0x492492492492492LL )
    __abort();
  if ( (0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3)) > 0x249249249249248LL
    || (0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 3) >= v2 + 1
      ? (v3 = 0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(56 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = (v6 + 56 * v2);
  v8 = (v6 + 56 * v3);
  *v7 = *a2;
  String::String((v7 + 8), (a2 + 1));
  *(v7 + 3) = a2[3];
  String::String((v7 + 32), (a2 + 4));
  v9 = v7 + 56;
  *(v7 + 6) = a2[6];
  v11 = *a1;
  v10 = a1[1];
  if ( v10 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = (v11 - v10);
    do
    {
      v14 = &v12[v10];
      v15 = &v12[v7];
      *&v12[v7 - 56] = *&v12[v10 - 56];
      String::String(&v12[v7 - 48], &v12[v10 - 48]);
      *(v15 - 4) = *&v12[v10 - 32];
      String::String(&v12[v7 - 24], &v12[v10 - 24]);
      v12 -= 56;
      *(v15 - 1) = *(v14 - 1);
    }
    while ( v13 != v12 );
    v16 = *a1;
    v11 = a1[1];
    v7 = &v12[v7];
  }
  *a1 = v7;
  a1[1] = v9;
  for ( a1[2] = v8; v16 != v11; v11 -= 56 )
  {
    String::~String((v11 - 24));
    String::~String((v11 - 48));
  }
  if ( v16 )
    ___ZdlPv(v16);
}
