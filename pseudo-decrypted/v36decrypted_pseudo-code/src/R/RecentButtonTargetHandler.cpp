//
// Group: RecentButtonTargetHandler
// Total functions: 6
//

//----- (00000000001A143C) ----------------------------------------------------
// Alternative name is '_ZN25RecentButtonTargetHandlerD1Ev'
void __fastcall RecentButtonTargetHandler::~RecentButtonTargetHandler(_QWORD *a1)
{
  __int64 v1; // x20
  void *v3; // x0
  _QWORD *v4; // x19
  void *v5; // t1

  *a1 = &off_D28640;
  v1 = (a1 + 1);
  String::operator=((a1 + 1), "RecentButtonTargetHandler");
  v5 = a1[4];
  v4 = a1 + 4;
  v3 = v5;
  *(v4 - 1) = 0;
  *(v4 + 3) = 0;
  *(v4 + 4) = 0;
  if ( v5 )
    ___ZdaPv(v3);
  *v4 = 0;
  v4[1] = 0;
  String::~String(v1);
}
// D28640: using guessed type __int64 (__fastcall *off_D28640)(RecentButtonTargetHandler *__hidden this);

//----- (00000000003965D0) ----------------------------------------------------
void __fastcall RecentButtonTargetHandler::add(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 44);
  if ( v2 != *(a1 + 40) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 32);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 32);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 44);
  }
  *(a1 + 32) = v10;
  *(a1 + 40) = v5;
LABEL_22:
  v24 = *(a1 + 32);
  *(a1 + 44) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
  *(a2 + 344) = a1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005D49D8) ----------------------------------------------------
void __fastcall RecentButtonTargetHandler::~RecentButtonTargetHandler(_QWORD *a1)
{
  __int64 v1; // x20
  void *v3; // x0

  *a1 = &off_D28640;
  v1 = (a1 + 1);
  String::operator=((a1 + 1), "RecentButtonTargetHandler");
  v3 = a1[4];
  a1[3] = 0;
  *(a1 + 11) = 0;
  *(a1 + 12) = 0;
  if ( v3 )
    ___ZdaPv(v3);
  a1[4] = 0;
  a1[5] = 0;
  String::~String(v1);
  ___ZdlPv(a1);
}
// D28640: using guessed type __int64 (__fastcall *off_D28640)(RecentButtonTargetHandler *__hidden this);

//----- (000000000066E320) ----------------------------------------------------
// Alternative name is '_ZN25RecentButtonTargetHandlerC1EP9DebugMenu'
__int64 __fastcall RecentButtonTargetHandler::RecentButtonTargetHandler(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 result; // x0

  v2 = a1 + 8;
  *a1 = &off_D28640;
  String::String((a1 + 8));
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  result = String::operator=(v2, "RecentButtonTargetHandler");
  *(a1 + 44) = 0;
  *(a1 + 48) = 0;
  *(a1 + 24) = a2;
  return result;
}
// D28640: using guessed type __int64 (__fastcall *off_D28640)(RecentButtonTargetHandler *__hidden this);

//----- (000000000091C140) ----------------------------------------------------
void __fastcall RecentButtonTargetHandler::buttonClicked(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 *v4; // x8
  __int64 v6; // x11
  int v7; // w10
  __int64 v8; // x12
  int v9; // w9
  __int64 i; // x21
  __int64 *v11; // x8

  if ( *(a1 + 48) <= 0 )
  {
    v2 = *(a1 + 44);
    if ( v2 < 1 )
    {
      Debugger::warning();
    }
    else
    {
      v4 = *(a1 + 32);
      v6 = 0;
      v7 = -1;
      do
      {
        v8 = *(v4[v6] + 336);
        if ( v8 == a2 )
          v7 = v6;
        ++v6;
      }
      while ( v6 < v2 && v8 != a2 );
      v9 = v2 - 1;
      if ( v7 >= 0 )
        v9 = v7;
      if ( v9 >= 1 )
      {
        for ( i = v9; i > 0; --i )
        {
          v11 = &v4[i];
          RecentButton::setupTarget(*v11, *(*(v11 - 1) + 336));
          v4 = *(a1 + 32);
        }
      }
      RecentButton::setupTarget(*v4, a2);
      *(*(a1 + 24) + 768LL) = 1;
    }
  }
}

//----- (00000000009C5848) ----------------------------------------------------
__int64 __fastcall RecentButtonTargetHandler::getAnalyticsName(__int64 a1)
{
  return a1 + 8;
}
