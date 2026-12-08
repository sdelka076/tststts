//
// Group: Game
// Total functions: 18
//

//----- (00000000002659F8) ----------------------------------------------------
__int64 __fastcall Game::gameOnStop(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21

  v1 = *(a1 + 72);
  v3 = a1 + 64;
  if ( a1 + 64 == v1 )
  {
LABEL_4:
    (*(*a1 + 224LL))(a1);
    *(a1 + 88) = 0;
    return 0;
  }
  else
  {
    while ( ((*(**(v1 + 16) + 24LL))(*(v1 + 16)) & 1) == 0 )
    {
      v1 = *(v1 + 8);
      if ( v3 == v1 )
        goto LABEL_4;
    }
    return 1;
  }
}

//----- (00000000002BC6B0) ----------------------------------------------------
__int64 __fastcall Game::Game(__int64 a1)
{
  __int64 v1; // x20
  __int64 result; // x0

  v1 = a1 + 24;
  *a1 = off_D280E8;
  String::String((a1 + 24));
  String::String((a1 + 40));
  *(a1 + 64) = a1 + 64;
  *(a1 + 72) = a1 + 64;
  *(a1 + 80) = 0;
  String::operator=(v1, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14038);
  String::operator=(a1 + 40, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14038);
  *(a1 + 8) = 0;
  *(a1 + 56) = 0;
  *(a1 + 58) = 0;
  *(a1 + 88) = 0;
  String::operator=(v1, "Dummy");
  result = String::operator=(a1 + 40, "0.01");
  *(a1 + 16) = 2;
  return result;
}
// D280E8: using guessed type void (__fastcall *off_D280E8[2])(Game *__hidden this);

//----- (000000000035CA4C) ----------------------------------------------------
__int64 __fastcall Game::gameOnForeground(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21

  v1 = *(a1 + 72);
  v3 = a1 + 64;
  if ( a1 + 64 == v1 )
  {
LABEL_4:
    (*(*a1 + 208LL))(a1);
    *(a1 + 88) = 2;
    return 0;
  }
  else
  {
    while ( ((*(**(v1 + 16) + 8LL))(*(v1 + 16)) & 1) == 0 )
    {
      v1 = *(v1 + 8);
      if ( v3 == v1 )
        goto LABEL_4;
    }
    return 1;
  }
}

//----- (00000000003AB038) ----------------------------------------------------
_QWORD *__fastcall Game::registerLifecycleListener(__int64 a1, __int64 a2)
{
  __int64 v3; // x21
  _QWORD *result; // x0
  __int64 v6; // x8
  __int64 v7; // x8

  v3 = a1 + 64;
  result = ___Znwm(0x18u);
  result[1] = v3;
  result[2] = a2;
  v6 = *(a1 + 64);
  *result = v6;
  *(v6 + 8) = result;
  v7 = *(a1 + 80);
  *(a1 + 64) = result;
  *(a1 + 80) = v7 + 1;
  return result;
}

//----- (000000000040E2E4) ----------------------------------------------------
_QWORD *__fastcall Game::unregisterLifecycleListener(__int64 a1, __int64 a2)
{
  __int64 v3; // [xsp+8h] [xbp-8h] BYREF

  v3 = a2;
  return std::list<TitanLifecycleListener *>::remove((a1 + 64), &v3);
}

//----- (00000000005777E8) ----------------------------------------------------
__int64 __fastcall Game::gameOnBackground(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21

  v1 = *(a1 + 72);
  v3 = a1 + 64;
  if ( a1 + 64 == v1 )
  {
LABEL_4:
    (*(*a1 + 216LL))(a1);
    *(a1 + 88) = 1;
    return 0;
  }
  else
  {
    while ( ((*(**(v1 + 16) + 16LL))(*(v1 + 16)) & 1) == 0 )
    {
      v1 = *(v1 + 8);
      if ( v3 == v1 )
        goto LABEL_4;
    }
    return 1;
  }
}

//----- (00000000006546C8) ----------------------------------------------------
void __fastcall Game::~Game(__int64 a1)
{
  __int64 v1; // x8
  __int64 *v3; // x23
  __int64 *v4; // x0
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 *v7; // x20
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 *v11; // x0
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 *v14; // x19

  v1 = *(a1 + 80);
  v3 = (a1 + 64);
  *a1 = off_D280E8;
  if ( v1 )
  {
    v5 = *(a1 + 64);
    v4 = *(a1 + 72);
    v6 = *v4;
    *(v6 + 8) = *(v5 + 8);
    **(v5 + 8) = v6;
    *(a1 + 80) = 0;
    if ( v4 != v3 )
    {
      do
      {
        v7 = v4[1];
        ___ZdlPv(v4);
        v4 = v7;
      }
      while ( v7 != v3 );
    }
  }
  v8 = a1 + 24;
  String::operator=(a1 + 24, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14038);
  v9 = a1 + 40;
  String::operator=(a1 + 40, &str_13_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14038);
  v10 = *(a1 + 80);
  *(a1 + 8) = 0;
  *(a1 + 56) = 0;
  *(a1 + 58) = 0;
  *(a1 + 88) = 0;
  if ( v10 )
  {
    v12 = *(a1 + 64);
    v11 = *(a1 + 72);
    v13 = *v11;
    *(v13 + 8) = *(v12 + 8);
    **(v12 + 8) = v13;
    *(a1 + 80) = 0;
    if ( v11 != v3 )
    {
      do
      {
        v14 = v11[1];
        ___ZdlPv(v11);
        v11 = v14;
      }
      while ( v14 != v3 );
    }
  }
  String::~String(v9);
  String::~String(v8);
}
// D280E8: using guessed type void (__fastcall *off_D280E8[2])(Game *__hidden this);

//----- (000000000066C81C) ----------------------------------------------------
__int64 __fastcall Game::gameOnStart(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x21

  v1 = *(a1 + 72);
  v3 = a1 + 64;
  if ( a1 + 64 == v1 )
  {
LABEL_4:
    (*(*a1 + 200LL))(a1);
    *(a1 + 88) = 1;
    return 0;
  }
  else
  {
    while ( ((***(v1 + 16))(*(v1 + 16)) & 1) == 0 )
    {
      v1 = *(v1 + 8);
      if ( v3 == v1 )
        goto LABEL_4;
    }
    return 1;
  }
}

//----- (000000000086FC40) ----------------------------------------------------
__int64 __fastcall Game::getFPS(__int64 a1)
{
  return (*(**(a1 + 8) + 72LL))(*(a1 + 8));
}

//----- (000000000098E0DC) ----------------------------------------------------
__int64 Game::getAnytuneIniFilename()
{
  return 0;
}

//----- (00000000009AC0EC) ----------------------------------------------------
__int64 __fastcall Game::onStop(__int64 a1)
{
  return (*(*a1 + 48LL))(a1, 1);
}

//----- (00000000009C59BC) ----------------------------------------------------
__int64 Game::exitRequested()
{
  return 1;
}

//----- (00000000009C9800) ----------------------------------------------------
__int64 Game::backButtonPressed()
{
  return 0;
}

//----- (00000000009D451C) ----------------------------------------------------
__int64 Game::handleURL()
{
  return 0;
}

//----- (00000000009D76C0) ----------------------------------------------------
__int64 __fastcall Game::onBackground(__int64 a1)
{
  return (*(*a1 + 56LL))(a1, 1);
}

//----- (00000000009DD9E8) ----------------------------------------------------
__int64 __fastcall Game::onStart(__int64 a1)
{
  return (*(*a1 + 48LL))(a1, 0);
}

//----- (0000000000A23A68) ----------------------------------------------------
__int64 __fastcall Game::onForeground(__int64 a1)
{
  return (*(*a1 + 56LL))(a1, 0);
}

//----- (0000000000A58E60) ----------------------------------------------------
__int64 Game::canRender()
{
  return 1;
}
