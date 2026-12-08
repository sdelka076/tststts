//
// Group: InputTouches
// Total functions: 9
//

//----- (0000000000217870) ----------------------------------------------------
__int64 __fastcall InputTouches::getTouch(__int64 result, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // x8

  v3 = (&s_touches + 20 * result);
  *a2 = *v3;
  *a3 = v3[1];
  return result;
}

//----- (00000000002445A8) ----------------------------------------------------
void InputTouches::clear()
{
  s_touchCount = 0;
}
// 11FFA68: using guessed type int s_touchCount;

//----- (0000000000552B68) ----------------------------------------------------
__int64 __fastcall InputTouches::setTouch(int a1, int a2, int a3)
{
  char *v6; // x12
  int *v7; // x14
  __int64 v8; // x15
  int v9; // t1
  _QWORD v11[2]; // [xsp+0h] [xbp-30h] BYREF

  ___ZNSt6__ndk15mutex4lockEv(&InputTouches::mMutex);
  if ( s_touchCount <= 9 )
  {
    if ( s_touchCount < 1 )
      goto LABEL_9;
    v6 = 0;
    v7 = &unk_11F7844;
    v8 = s_touchCount;
    do
    {
      v9 = *v7;
      v7 += 5;
      if ( v9 == a3 )
        v6 = &s_touches + 20 * s_touchCount;
      --v8;
    }
    while ( v8 );
    if ( !v6 )
LABEL_9:
      v6 = &s_touches + 20 * s_touchCount++;
    *v6 = a1;
    *(v6 + 1) = a2;
    *(v6 + 3) = a3;
    *(v6 + 8) = 0;
  }
  else
  {
    String::format(v11, "setTouch more than %d touch input. Ignored that one.");
    String::~String(v11);
  }
  return ___ZNSt6__ndk15mutex6unlockEv(&InputTouches::mMutex);
}
// 11F7960: using guessed type std::mutex InputTouches::mMutex;
// 11FFA68: using guessed type int s_touchCount;

//----- (0000000000604000) ----------------------------------------------------
__int64 InputTouches::getTouchCount()
{
  return s_touchCount;
}
// 11FFA68: using guessed type int s_touchCount;

//----- (000000000060B254) ----------------------------------------------------
void InputTouches::clearConsumed()
{
  __int64 v0; // x9
  __int64 v1; // x10
  char *v2; // x13
  char *v3; // x14
  __int128 v4; // q1
  __int128 v5; // q0
  int v6; // w15

  LODWORD(v0) = s_touchCount;
  if ( s_touchCount >= 1 )
  {
    v1 = s_touchCount;
    v2 = &s_touches + 20 * s_touchCount - 20;
    do
    {
      --v1;
      if ( v2[16] && v2[17] )
      {
        v0 = v0 - 1LL;
        if ( v1 != v0 )
        {
          v3 = &s_touches + 20 * v0;
          v4 = *v3;
          v5 = *v2;
          v6 = *(v2 + 4);
          *(v2 + 4) = *(v3 + 4);
          *v2 = v4;
          *(v3 + 4) = v6;
          *v3 = v5;
        }
        s_touchCount = v0;
      }
      v2 -= 20;
    }
    while ( v1 > 0 );
  }
}
// 11FFA68: using guessed type int s_touchCount;

//----- (0000000000663944) ----------------------------------------------------
__int64 __fastcall InputTouches::removeTouch(int a1)
{
  __int64 v2; // x9
  _BYTE *i; // x10

  ___ZNSt6__ndk15mutex4lockEv(&InputTouches::mMutex);
  if ( s_touchCount )
  {
    v2 = 0;
    for ( i = &unk_11F7849; *(i - 5) != a1; i += 20 )
    {
      if ( ++v2 >= s_touchCount )
        return ___ZNSt6__ndk15mutex6unlockEv(&InputTouches::mMutex);
    }
    *i = 1;
  }
  return ___ZNSt6__ndk15mutex6unlockEv(&InputTouches::mMutex);
}
// 11F7960: using guessed type std::mutex InputTouches::mMutex;
// 11FFA68: using guessed type int s_touchCount;

//----- (00000000006DF790) ----------------------------------------------------
__int64 __fastcall InputTouches::getTouchWithId(__int64 result, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // x8

  v4 = (&s_touches + 20 * result);
  *a2 = *v4;
  *a3 = v4[1];
  *a4 = v4[3];
  return result;
}

//----- (00000000007CA4C0) ----------------------------------------------------
__int64 __fastcall InputTouches::touchConsumed(__int64 result)
{
  unsigned __int64 v1; // x8
  unsigned __int64 v2; // x9
  _BYTE *v3; // x10
  unsigned __int64 v4; // x11
  char v5; // w15
  bool v6; // w13
  _BYTE *v7; // x10

  v1 = s_touchCount;
  if ( s_touchCount )
  {
    if ( s_touchCount <= 2 )
    {
      v2 = 0;
LABEL_7:
      v7 = &s_touches + 20 * v2 + 16;
      do
      {
        ++v2;
        *v7 |= *(v7 - 1) == result;
        v7 += 20;
      }
      while ( v2 < v1 );
      return result;
    }
    v2 = s_touchCount & 0xFFFFFFFE;
    v3 = &unk_11F785C;
    v4 = v2;
    do
    {
      v5 = *v3;
      v6 = *(v3 - 1) == result;
      v4 -= 2LL;
      *(v3 - 20) |= *(v3 - 6) == result;
      *v3 = v5 | v6;
      v3 += 40;
    }
    while ( v4 );
    if ( v2 != v1 )
      goto LABEL_7;
  }
  return result;
}
// 11FFA68: using guessed type int s_touchCount;

//----- (00000000009095AC) ----------------------------------------------------
__int64 __fastcall InputTouches::moveTouch(int a1, int a2, int a3)
{
  __int64 v6; // x9
  _DWORD *i; // x10

  ___ZNSt6__ndk15mutex4lockEv(&InputTouches::mMutex);
  if ( s_touchCount )
  {
    v6 = 0;
    for ( i = &s_touches; i[3] != a1; i += 5 )
    {
      if ( ++v6 >= s_touchCount )
        return ___ZNSt6__ndk15mutex6unlockEv(&InputTouches::mMutex);
    }
    *i = a2;
    i[1] = a3;
  }
  return ___ZNSt6__ndk15mutex6unlockEv(&InputTouches::mMutex);
}
// 11F7960: using guessed type std::mutex InputTouches::mMutex;
// 11FFA68: using guessed type int s_touchCount;
