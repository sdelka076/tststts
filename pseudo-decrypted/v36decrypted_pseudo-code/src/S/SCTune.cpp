//
// Group: SCTune
// Total functions: 23
//

//----- (0000000000257A44) ----------------------------------------------------
_QWORD *__fastcall SCTune::constructInstance(_QWORD *result)
{
  __int64 v1; // x0
  __int128 v2; // q1
  __int64 v3; // x19

  if ( !SCTune::sm_pInstance )
  {
    if ( (result & 1) != 0 )
    {
      v1 = ___Znwm(0x98u);
      *&v2 = &off_D61A88;
      v3 = v1;
      *(&v2 + 1) = off_D61BB8;
      *(v1 + 40) = 0u;
      *v1 = v2;
      *(v1 + 56) = 0u;
      __pthread_mutex_init((v1 + 96), 0);
      String::String((v3 + 136));
      *(v3 + 52) = 0;
      *(v3 + 68) = 0;
      *(v3 + 16) = 0;
      *(v3 + 24) = 0;
      *(v3 + 32) = 0;
      String::operator=(v3 + 136, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
      *(v3 + 72) = 0;
      *(v3 + 80) = 0;
      *(v3 + 88) = 0;
      result = ___Znwm(0x18u);
      result[1] = 0;
      result[2] = 0;
      *result = result + 1;
      *(v3 + 80) = result;
    }
    else
    {
      result = ___Znwm(8u);
      v3 = result;
      *result = &off_D7C3D0;
    }
    SCTune::sm_pInstance = v3;
  }
  return result;
}
// D61A88: using guessed type __int64 (__fastcall *off_D61A88)(SCTuneImpl *__hidden this);
// D61BB8: using guessed type void (__fastcall *off_D61BB8[2])(SCTuneImpl *__hidden this);
// D7C3D0: using guessed type __int64 (__fastcall *off_D7C3D0)(SCTune *__hidden this);
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3130: using guessed type __int64 SCTune::sm_pInstance;

//----- (0000000000464410) ----------------------------------------------------
__int64 SCTune::destructInstance()
{
  __int64 result; // x0

  result = SCTune::sm_pInstance;
  if ( SCTune::sm_pInstance )
  {
    result = (*(*SCTune::sm_pInstance + 16LL))(SCTune::sm_pInstance);
    SCTune::sm_pInstance = 0;
  }
  return result;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3130: using guessed type __int64 SCTune::sm_pInstance;

//----- (000000000099E184) ----------------------------------------------------
__int64 __fastcall SCTune::addColor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, _QWORD),
        unsigned int a6,
        char a7)
{
  if ( a5 && (a7 & 1) != 0 )
    (**a5)(a5, a6);
  return 0xFFFFFFFFLL;
}

//----- (00000000009A0024) ----------------------------------------------------
__int64 __fastcall SCTune::addInt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void (__fastcall ***a7)(_QWORD, _QWORD),
        unsigned int a8,
        char a9)
{
  if ( a7 && (a9 & 1) != 0 )
    (**a7)(a7, a8);
  return 0xFFFFFFFFLL;
}

//----- (00000000009A819C) ----------------------------------------------------
__int64 __fastcall SCTune::addColor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void (__fastcall ***a7)(_QWORD, _QWORD),
        unsigned int a8,
        char a9)
{
  if ( a7 && (a9 & 1) != 0 )
    (**a7)(a7, a8);
  return 0xFFFFFFFFLL;
}

//----- (00000000009A8900) ----------------------------------------------------
__int64 SCTune::isConnected()
{
  return 0;
}

//----- (00000000009AD15C) ----------------------------------------------------
__int64 __fastcall SCTune::addFloat(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void (__fastcall ***a6)(_QWORD, _QWORD),
        unsigned int a7,
        char a8)
{
  if ( a6 && (a8 & 1) != 0 )
    (**a6)(a6, a7);
  return 0xFFFFFFFFLL;
}

//----- (00000000009B6738) ----------------------------------------------------
__int64 __fastcall SCTune::addString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void (__fastcall ***a6)(_QWORD, _QWORD),
        unsigned int a7,
        char a8)
{
  if ( a6 && (a8 & 1) != 0 )
    (**a6)(a6, a7);
  return 0xFFFFFFFFLL;
}

//----- (00000000009BBD78) ----------------------------------------------------
char *__usercall SCTune::popMessage@<X0>(__int64 a1@<X8>)
{
  return String::String(a1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
}

//----- (00000000009CD468) ----------------------------------------------------
__int64 __fastcall SCTune::addTrigger(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, _QWORD),
        unsigned int a6,
        char a7)
{
  if ( a5 && (a7 & 1) != 0 )
    (**a5)(a5, a6);
  return 0xFFFFFFFFLL;
}

//----- (00000000009D03C8) ----------------------------------------------------
__int64 __fastcall SCTune::addColor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void (__fastcall ***a6)(_QWORD, _QWORD),
        unsigned int a7,
        char a8)
{
  if ( a6 && (a8 & 1) != 0 )
    (**a6)(a6, a7);
  return 0xFFFFFFFFLL;
}

//----- (00000000009D9418) ----------------------------------------------------
__int64 __fastcall SCTune::addInt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, _QWORD),
        unsigned int a6,
        char a7)
{
  if ( a5 && (a7 & 1) != 0 )
    (**a5)(a5, a6);
  return 0xFFFFFFFFLL;
}

//----- (00000000009E6A68) ----------------------------------------------------
__int64 __fastcall SCTune::addString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void (__fastcall ***a7)(_QWORD, _QWORD),
        unsigned int a8,
        char a9)
{
  if ( a7 && (a9 & 1) != 0 )
    (**a7)(a7, a8);
  return 0xFFFFFFFFLL;
}

//----- (00000000009E93DC) ----------------------------------------------------
char *__usercall SCTune::getAbsolutePath@<X0>(__int64 a1@<X1>, __int64 a2@<X8>)
{
  return String::String(a2, a1);
}

//----- (0000000000A003B0) ----------------------------------------------------
__int64 __fastcall SCTune::addBoolean(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, _QWORD),
        unsigned int a6,
        char a7)
{
  if ( a5 && (a7 & 1) != 0 )
    (**a5)(a5, a6);
  return 0xFFFFFFFFLL;
}

//----- (0000000000A143C0) ----------------------------------------------------
__int64 __fastcall SCTune::addFloat(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void (__fastcall ***a7)(_QWORD, _QWORD),
        unsigned int a8,
        char a9)
{
  if ( a7 && (a9 & 1) != 0 )
    (**a7)(a7, a8);
  return 0xFFFFFFFFLL;
}

//----- (0000000000A1E5D8) ----------------------------------------------------
__int64 __fastcall SCTune::addFloat(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, _QWORD),
        unsigned int a6,
        char a7)
{
  if ( a5 && (a7 & 1) != 0 )
    (**a5)(a5, a6);
  return 0xFFFFFFFFLL;
}

//----- (0000000000A280D4) ----------------------------------------------------
__int64 __fastcall SCTune::addInt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void (__fastcall ***a6)(_QWORD, _QWORD),
        unsigned int a7,
        char a8)
{
  if ( a6 && (a8 & 1) != 0 )
    (**a6)(a6, a7);
  return 0xFFFFFFFFLL;
}

//----- (0000000000A3DAA4) ----------------------------------------------------
__int64 __fastcall SCTune::addBoolean(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void (__fastcall ***a7)(_QWORD, _QWORD),
        unsigned int a8,
        char a9)
{
  if ( a7 && (a9 & 1) != 0 )
    (**a7)(a7, a8);
  return 0xFFFFFFFFLL;
}

//----- (0000000000A41164) ----------------------------------------------------
__int64 SCTune::isEnabled()
{
  return 0;
}

//----- (0000000000A4CDFC) ----------------------------------------------------
__int64 __fastcall SCTune::addString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(_QWORD, _QWORD),
        unsigned int a6,
        char a7)
{
  if ( a5 && (a7 & 1) != 0 )
    (**a5)(a5, a6);
  return 0xFFFFFFFFLL;
}

//----- (0000000000A5D950) ----------------------------------------------------
__int64 SCTune::hasMessage()
{
  return 0;
}

//----- (0000000000A6AA1C) ----------------------------------------------------
__int64 __fastcall SCTune::addBoolean(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void (__fastcall ***a6)(_QWORD, _QWORD),
        unsigned int a7,
        char a8)
{
  if ( a6 && (a8 & 1) != 0 )
    (**a6)(a6, a7);
  return 0xFFFFFFFFLL;
}
