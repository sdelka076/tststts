//
// Group: SoundSystem
// Total functions: 36
//

//----- (00000000001B6FF4) ----------------------------------------------------
FMOD::System *__fastcall SoundSystem::mixerResume(__int64 a1)
{
  __int64 MainThreadQueue; // x0
  FMOD::System *result; // x0

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  if ( !scTaskQueue::inRunThread(MainThreadQueue) )
    Debugger::error("Not in the main thread");
  result = **a1;
  if ( result )
  {
    if ( ___ZN4FMOD6System11mixerResumeEv(result) )
    {
      Debugger::warning();
      return 0;
    }
    else
    {
      *(a1 + 8) = 0;
      return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000022C884) ----------------------------------------------------
FMOD::ChannelControl *__fastcall SoundSystem::isPlaying(FMOD::System ***a1, int a2)
{
  FMOD::System **v2; // x8
  FMOD::ChannelControl *result; // x0
  bool v4; // [xsp+4h] [xbp-Ch] BYREF
  FMOD::ChannelControl *v5; // [xsp+8h] [xbp-8h] BYREF

  v2 = *a1;
  v5 = 0;
  ___ZN4FMOD6System10getChannelEiPPNS_7ChannelE(*v2, a2 - 1, &v5);
  result = v5;
  v4 = 0;
  if ( v5 )
  {
    ___ZN4FMOD14ChannelControl9isPlayingEPb(v5, &v4);
    return v4;
  }
  return result;
}

//----- (00000000002412A4) ----------------------------------------------------
__int64 __fastcall SoundSystem::isPlayingUserMusic(__int64 a1)
{
  return *(a1 + 9);
}

//----- (000000000026A42C) ----------------------------------------------------
// Alternative name is '_ZN11SoundSystemD1Ev'
__int64 __fastcall SoundSystem::~SoundSystem(__int64 a1)
{
  FMOD::System **v2; // x22
  std::recursive_mutex *v3; // x20
  FMOD::System *v4; // x24
  FMOD::System *v5; // x23
  FMOD::System *v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  FMOD::System *v9; // t1
  FMOD::System **v10; // x22
  std::recursive_mutex *v11; // x20
  FMOD::System *v12; // x24
  FMOD::System *v13; // x23
  FMOD::System *v14; // x8
  __int64 v15; // x8
  __int64 v16; // x9
  FMOD::System *v17; // t1
  FMOD::System **v18; // x20
  __int64 result; // x0

  if ( *(a1 + 8) )
    ___ZN4FMOD6System11mixerResumeEv(**a1);
  v2 = *a1;
  v3 = (*a1 + 8LL);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v3);
  v4 = v2[6];
  v5 = (v2 + 7);
  if ( v4 != (v2 + 7) )
  {
    do
    {
      ___ZN4FMOD5Sound7releaseEv(*(v4 + 6));
      v6 = *(v4 + 1);
      *(v4 + 6) = 0;
      if ( v6 )
      {
        do
        {
          v4 = v6;
          v6 = *v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = v4 + 16;
        if ( **(v4 + 2) == v4 )
        {
          v4 = *(v4 + 2);
        }
        else
        {
          do
          {
            v8 = *v7;
            v9 = *(*v7 + 16LL);
            v7 = *v7 + 16LL;
            v4 = v9;
          }
          while ( *v9 != v8 );
        }
      }
    }
    while ( v4 != v5 );
  }
  std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
    (v2 + 6),
    v2[7]);
  v2[7] = 0;
  v2[8] = 0;
  v2[6] = v5;
  ___ZNSt6__ndk115recursive_mutex6unlockEv(v3);
  v10 = *a1;
  v11 = (*a1 + 72LL);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v11);
  v12 = v10[14];
  v13 = (v10 + 15);
  if ( v12 != (v10 + 15) )
  {
    do
    {
      ___ZN4FMOD5Sound7releaseEv(*(v12 + 5));
      v14 = *(v12 + 1);
      *(v12 + 5) = 0;
      if ( v14 )
      {
        do
        {
          v12 = v14;
          v14 = *v14;
        }
        while ( v14 );
      }
      else
      {
        v15 = v12 + 16;
        if ( **(v12 + 2) == v12 )
        {
          v12 = *(v12 + 2);
        }
        else
        {
          do
          {
            v16 = *v15;
            v17 = *(*v15 + 16LL);
            v15 = *v15 + 16LL;
            v12 = v17;
          }
          while ( *v17 != v16 );
        }
      }
    }
    while ( v12 != v13 );
  }
  std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
    (v10 + 14),
    v10[15]);
  v10[15] = 0;
  v10[16] = 0;
  v10[14] = v13;
  ___ZNSt6__ndk115recursive_mutex6unlockEv(v11);
  v18 = *a1;
  if ( !*(a1 + 10) )
  {
    ___ZN4FMOD12ChannelGroup7releaseEv(v18[18]);
    ___ZN4FMOD12ChannelGroup7releaseEv(*(*a1 + 152LL));
    ___ZN4FMOD6System5closeEv(**a1);
    ___ZN4FMOD6System7releaseEv(**a1);
    v18 = *a1;
    *v18 = 0;
    if ( !v18 )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( v18 )
  {
LABEL_25:
    std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
      (v18 + 14),
      v18[15]);
    ___ZNSt6__ndk115recursive_mutexD1Ev((v18 + 9));
    std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
      (v18 + 6),
      v18[7]);
    ___ZNSt6__ndk115recursive_mutexD1Ev((v18 + 1));
    ___ZdlPv(v18);
  }
LABEL_26:
  *a1 = 0;
  result = SoundSystem::uninitializePlatformAudioSystem(a1);
  *(a1 + 7) = 0;
  *a1 = 0;
  return result;
}
// 1B6E24: using guessed type _QWORD SoundSystem::uninitializePlatformAudioSystem(SoundSystem *__hidden this);

//----- (000000000026E828) ----------------------------------------------------
float __fastcall SoundSystem::getMusicVolume(__int64 a1)
{
  float v2; // [xsp+Ch] [xbp-4h] BYREF

  ___ZN4FMOD14ChannelControl9getVolumeEPf(*(*a1 + 144LL), &v2);
  return v2;
}

//----- (00000000002B1B88) ----------------------------------------------------
void SoundSystem::destructInstance()
{
  void *v0; // x19

  v0 = SoundSystem::sm_pInstance;
  if ( SoundSystem::sm_pInstance )
  {
    SoundSystem::~SoundSystem(SoundSystem::sm_pInstance);
    ___ZdlPv(v0);
  }
  SoundSystem::sm_pInstance = 0;
}
// 11F2C38: using guessed type __int64 SoundSystem::sm_pInstance;

//----- (00000000002E5D24) ----------------------------------------------------
bool __fastcall SoundSystem::isPlayingMusic(__int64 *a1)
{
  __int64 v1; // x21
  std::recursive_mutex *v3; // x19
  __int64 v4; // x9
  __int64 v5; // x21
  __int64 v6; // t1
  unsigned int v7; // w10
  __int64 v8; // x8
  unsigned int v9; // w11
  bool v10; // cf
  _BOOL4 v11; // w11
  FMOD::ChannelControl *v12; // x0
  _BOOL4 v13; // w20
  bool v15; // [xsp+Ch] [xbp-14h] BYREF

  v15 = 0;
  v1 = *a1;
  v3 = (*a1 + 8);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v3);
  v6 = *(v1 + 56);
  v5 = v1 + 56;
  v4 = v6;
  if ( !v6 )
    goto LABEL_11;
  v7 = *(*a1 + 136);
  v8 = v5;
  do
  {
    v9 = *(v4 + 32);
    v10 = v9 >= v7;
    v11 = v9 < v7;
    if ( v10 )
      v8 = v4;
    v4 = *(v4 + 8LL * v11);
  }
  while ( v4 );
  if ( v8 != v5 && v7 >= *(v8 + 32) && (v12 = *(v8 + 40)) != 0 )
  {
    ___ZN4FMOD14ChannelControl9isPlayingEPb(v12, &v15);
    v13 = v15;
  }
  else
  {
LABEL_11:
    v13 = 0;
  }
  ___ZNSt6__ndk115recursive_mutex6unlockEv(v3);
  return v13;
}

//----- (0000000000324764) ----------------------------------------------------
__int64 __fastcall SoundSystem::constructInstance(__int64 a1, unsigned int a2)
{
  FMOD::System ***v4; // x21
  __int64 result; // x0

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v4 = ___Znwm(0x10u);
  result = SoundSystem::SoundSystem(v4, a1, a2);
  SoundSystem::sm_pInstance = v4;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2C38: using guessed type __int64 SoundSystem::sm_pInstance;

//----- (0000000000406054) ----------------------------------------------------
// Alternative name is '_ZN11SoundSystemC1EPN4FMOD6SystemEi'
__int64 __fastcall SoundSystem::SoundSystem(FMOD::System ***a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // x22
  _QWORD *v7; // x1
  __int64 v8; // x10
  __int64 v9; // x8
  _QWORD *v10; // x1
  __int64 v11; // x10
  __int64 v12; // x8
  FMOD::System **v13; // x8
  FMOD::System *v14; // x0
  int v16; // [xsp+Ch] [xbp-64h] BYREF
  _QWORD *v17; // [xsp+10h] [xbp-60h] BYREF
  _QWORD *v18; // [xsp+18h] [xbp-58h] BYREF
  __int64 v19; // [xsp+20h] [xbp-50h]
  _QWORD *v20; // [xsp+28h] [xbp-48h] BYREF
  _QWORD *v21; // [xsp+30h] [xbp-40h] BYREF
  __int64 v22; // [xsp+38h] [xbp-38h]
  unsigned int v23; // [xsp+48h] [xbp-28h] BYREF
  int v24; // [xsp+4Ch] [xbp-24h] BYREF

  *a1 = 0;
  *(a1 + 7) = 0x1000000;
  v6 = ___Znwm(0xA8u);
  *(v6 + 160) = 0;
  *v6 = 0u;
  *(v6 + 16) = 0u;
  *(v6 + 32) = 0u;
  *(v6 + 48) = 0u;
  *(v6 + 64) = 0u;
  *(v6 + 80) = 0u;
  *(v6 + 96) = 0u;
  *(v6 + 112) = 0u;
  *(v6 + 128) = 0u;
  *(v6 + 144) = 0u;
  v21 = 0;
  v22 = 0;
  v20 = &v21;
  ___ZNSt6__ndk115recursive_mutexC1Ev((v6 + 8));
  v7 = v21;
  v8 = v22;
  *(v6 + 48) = &v21;
  *(v6 + 56) = v7;
  v9 = v6 + 56;
  *(v6 + 64) = v8;
  if ( v8 )
  {
    v7[2] = v9;
    v7 = 0;
    v20 = &v21;
    v21 = 0;
    v22 = 0;
  }
  else
  {
    *(v6 + 48) = v9;
  }
  std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
    &v20,
    v7);
  v18 = 0;
  v19 = 0;
  v17 = &v18;
  ___ZNSt6__ndk115recursive_mutexC1Ev((v6 + 72));
  v10 = v18;
  v11 = v19;
  *(v6 + 112) = &v18;
  *(v6 + 120) = v10;
  v12 = v6 + 120;
  *(v6 + 128) = v11;
  if ( v11 )
  {
    v10[2] = v12;
    v10 = 0;
    v17 = &v18;
    v18 = 0;
    v19 = 0;
  }
  else
  {
    *(v6 + 112) = v12;
  }
  std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
    &v17,
    v10);
  *(v6 + 136) = 0;
  *(v6 + 144) = 0;
  *(v6 + 152) = 0;
  *(v6 + 160) = 0x100000001LL;
  *a1 = v6;
  *v6 = a2;
  SoundSystem::initializePlatformAudioSystem(a1);
  ___ZN4FMOD6System13setFileSystemEPF11FMOD_RESULTPKcPjPPvS5_EPFS1_S5_S5_EPFS1_S5_S5_jS4_S5_EPFS1_S5_jS5_EPFS1_P18FMOD_ASYNCREADINFOS5_ESI_i(
    **a1,
    myopen,
    myclose,
    myread,
    myseek,
    0,
    0,
    2048);
  v13 = *a1;
  *(v13 + 34) = 0;
  v24 = 0;
  ___ZN4FMOD6System13getNumDriversEPi(*v13, &v24);
  v14 = **a1;
  if ( v24 )
  {
    ___ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE(v14, 12);
    ___ZN4FMOD6System19setStreamBufferSizeEjj(**a1, a3, 2u);
  }
  else
  {
    ___ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE(v14, 2);
  }
  ___ZN4FMOD6System13getDriverInfoEiPciP9FMOD_GUIDPiP16FMOD_SPEAKERMODES4_(**a1, 0, 0, 0, 0, &v23, 0, 0);
  if ( ___ZN4FMOD6System17getSoftwareFormatEPiP16FMOD_SPEAKERMODES1_(**a1, 0, &v16, 0) )
    v16 = 3;
  return ___ZN4FMOD6System17setSoftwareFormatEi16FMOD_SPEAKERMODEi(**a1, v23);
}
// 17F5E0: using guessed type __int64 __fastcall ___ZN4FMOD6System17getSoftwareFormatEPiP16FMOD_SPEAKERMODES1_(_QWORD, _QWORD, _QWORD, _QWORD);
// 17FDF0: using guessed type __int64 __fastcall ___ZN4FMOD6System13getDriverInfoEiPciP9FMOD_GUIDPiP16FMOD_SPEAKERMODES4_(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1802F0: using guessed type __int64 __fastcall ___ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE(_QWORD, _QWORD);
// 180C70: using guessed type __int64 __fastcall ___ZN4FMOD6System13setFileSystemEPF11FMOD_RESULTPKcPjPPvS5_EPFS1_S5_S5_EPFS1_S5_S5_jS4_S5_EPFS1_S5_jS5_EPFS1_P18FMOD_ASYNCREADINFOS5_ESI_i(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 181B60: using guessed type __int64 __fastcall ___ZN4FMOD6System17setSoftwareFormatEi16FMOD_SPEAKERMODEi(_QWORD, _QWORD);

//----- (000000000043C978) ----------------------------------------------------
bool __fastcall SoundSystem::initializePlatformAudioSystem(__int64 a1)
{
  _BOOL8 result; // x0

  result = titan::com::supercell::titan::GameApp::isPlayingUserMusic();
  *(a1 + 9) = result;
  return result;
}

//----- (000000000044673C) ----------------------------------------------------
// Alternative name is '_ZN11SoundSystemC1Ei'
void __fastcall SoundSystem::SoundSystem(FMOD::System ***a1, unsigned int a2)
{
  __int64 v4; // x21
  _QWORD *v5; // x1
  __int64 v6; // x10
  __int64 v7; // x8
  _QWORD *v8; // x1
  __int64 v9; // x10
  __int64 v10; // x8
  FMOD::System **v11; // x8
  FMOD::System *v12; // x0
  _QWORD v13[2]; // [xsp+0h] [xbp-70h] BYREF
  unsigned int v14; // [xsp+10h] [xbp-60h] BYREF
  int v15; // [xsp+14h] [xbp-5Ch] BYREF
  unsigned int v16; // [xsp+18h] [xbp-58h] BYREF
  int v17; // [xsp+1Ch] [xbp-54h] BYREF
  _QWORD *v18; // [xsp+20h] [xbp-50h] BYREF
  _QWORD *v19; // [xsp+28h] [xbp-48h] BYREF
  __int64 v20; // [xsp+30h] [xbp-40h]
  _QWORD *v21; // [xsp+38h] [xbp-38h] BYREF
  _QWORD *v22; // [xsp+40h] [xbp-30h] BYREF
  __int64 v23; // [xsp+48h] [xbp-28h]

  *(a1 + 7) = 0;
  *a1 = 0;
  v4 = ___Znwm(0xA8u);
  *(v4 + 160) = 0;
  *v4 = 0u;
  *(v4 + 16) = 0u;
  *(v4 + 32) = 0u;
  *(v4 + 48) = 0u;
  *(v4 + 64) = 0u;
  *(v4 + 80) = 0u;
  *(v4 + 96) = 0u;
  *(v4 + 112) = 0u;
  *(v4 + 128) = 0u;
  *(v4 + 144) = 0u;
  v22 = 0;
  v23 = 0;
  v21 = &v22;
  ___ZNSt6__ndk115recursive_mutexC1Ev((v4 + 8));
  v5 = v22;
  v6 = v23;
  *(v4 + 48) = &v22;
  *(v4 + 56) = v5;
  v7 = v4 + 56;
  *(v4 + 64) = v6;
  if ( v6 )
  {
    v5[2] = v7;
    v5 = 0;
    v21 = &v22;
    v22 = 0;
    v23 = 0;
  }
  else
  {
    *(v4 + 48) = v7;
  }
  std::__tree<std::__value_type<unsigned int,MusicTrack>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,MusicTrack>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,MusicTrack>>>::destroy(
    &v21,
    v5);
  v19 = 0;
  v20 = 0;
  v18 = &v19;
  ___ZNSt6__ndk115recursive_mutexC1Ev((v4 + 72));
  v8 = v19;
  v9 = v20;
  *(v4 + 112) = &v19;
  *(v4 + 120) = v8;
  v10 = v4 + 120;
  *(v4 + 128) = v9;
  if ( v9 )
  {
    v8[2] = v10;
    v8 = 0;
    v18 = &v19;
    v19 = 0;
    v20 = 0;
  }
  else
  {
    *(v4 + 112) = v10;
  }
  std::__tree<std::__value_type<unsigned int,Sfx>,std::__map_value_compare<unsigned int,std::__value_type<unsigned int,Sfx>,std::less<unsigned int>,true>,std::allocator<std::__value_type<unsigned int,Sfx>>>::destroy(
    &v18,
    v8);
  *(v4 + 136) = 0;
  *(v4 + 144) = 0;
  *(v4 + 152) = 0;
  *(v4 + 160) = 0x100000001LL;
  *a1 = v4;
  SoundSystem::initializePlatformAudioSystem(a1);
  __FMOD_Debug_Initialize(0, 0, 0, 0);
  __FMOD_System_Create(*a1);
  ___ZN4FMOD6System13setFileSystemEPF11FMOD_RESULTPKcPjPPvS5_EPFS1_S5_S5_EPFS1_S5_S5_jS4_S5_EPFS1_S5_jS5_EPFS1_P18FMOD_ASYNCREADINFOS5_ESI_i(
    **a1,
    myopen,
    myclose,
    myread,
    myseek,
    0,
    0,
    2048);
  v11 = *a1;
  *(v11 + 34) = 0;
  v17 = 0;
  ___ZN4FMOD6System13getNumDriversEPi(*v11, &v17);
  v12 = **a1;
  if ( v17 )
  {
    ___ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE(v12, 12);
    ___ZN4FMOD6System19setStreamBufferSizeEjj(**a1, a2, 2u);
  }
  else
  {
    ___ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE(v12, 2);
  }
  ___ZN4FMOD6System13getDriverInfoEiPciP9FMOD_GUIDPiP16FMOD_SPEAKERMODES4_(**a1, 0, 0, 0, 0, &v16, 0, 0);
  if ( ___ZN4FMOD6System17getSoftwareFormatEPiP16FMOD_SPEAKERMODES1_(**a1, 0, &v15, 0) )
    v15 = 3;
  ___ZN4FMOD6System17setSoftwareFormatEi16FMOD_SPEAKERMODEi(**a1, v16);
  ___ZN4FMOD6System4initEijPv(**a1, 16, 0, 0);
  ___ZN4FMOD6System18createChannelGroupEPKcPPNS_12ChannelGroupE(**a1, "Music group", *a1 + 18);
  ___ZN4FMOD6System18createChannelGroupEPKcPPNS_12ChannelGroupE(**a1, "Sfx group", *a1 + 19);
  ___ZN4FMOD6System10getVersionEPj(**a1, &v14);
  String::format(v13, "SoundSystem::SoundSystem Initialized with FMOD version %x");
  String::~String(v13);
}
// 17EA70: using guessed type __int64 __fastcall __FMOD_Debug_Initialize(_QWORD, _QWORD, _QWORD, _QWORD);
// 17F5E0: using guessed type __int64 __fastcall ___ZN4FMOD6System17getSoftwareFormatEPiP16FMOD_SPEAKERMODES1_(_QWORD, _QWORD, _QWORD, _QWORD);
// 17FCC0: using guessed type __int64 __fastcall __FMOD_System_Create(_QWORD);
// 17FDF0: using guessed type __int64 __fastcall ___ZN4FMOD6System13getDriverInfoEiPciP9FMOD_GUIDPiP16FMOD_SPEAKERMODES4_(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 1802F0: using guessed type __int64 __fastcall ___ZN4FMOD6System9setOutputE15FMOD_OUTPUTTYPE(_QWORD, _QWORD);
// 180C70: using guessed type __int64 __fastcall ___ZN4FMOD6System13setFileSystemEPF11FMOD_RESULTPKcPjPPvS5_EPFS1_S5_S5_EPFS1_S5_S5_jS4_S5_EPFS1_S5_jS5_EPFS1_P18FMOD_ASYNCREADINFOS5_ESI_i(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
// 181B60: using guessed type __int64 __fastcall ___ZN4FMOD6System17setSoftwareFormatEi16FMOD_SPEAKERMODEi(_QWORD, _QWORD);

//----- (0000000000448AD8) ----------------------------------------------------
__int64 __fastcall SoundSystem::setMusicVolume(__int64 a1, float a2)
{
  return ___ZN4FMOD14ChannelControl9setVolumeEf(*(*a1 + 144LL), a2);
}

//----- (000000000047EDE0) ----------------------------------------------------
FMOD::System ***__fastcall SoundSystem::setChannelVolume(FMOD::System ***result, int a2, float a3)
{
  FMOD::System **v3; // x8
  FMOD::ChannelControl *v5; // [xsp+8h] [xbp-8h] BYREF

  if ( a2 )
  {
    v3 = *result;
    v5 = 0;
    ___ZN4FMOD6System10getChannelEiPPNS_7ChannelE(*v3, a2 - 1, &v5);
    return ___ZN4FMOD14ChannelControl9setVolumeEf(v5, a3);
  }
  return result;
}

//----- (000000000048C688) ----------------------------------------------------
__int64 __fastcall SoundSystem::update(__int64 result)
{
  if ( !*(result + 8) )
    return ___ZN4FMOD6System6updateEv(**result);
  return result;
}

//----- (00000000005084CC) ----------------------------------------------------
float __fastcall SoundSystem::getSoundVolume(__int64 a1)
{
  float v2; // [xsp+Ch] [xbp-4h] BYREF

  ___ZN4FMOD14ChannelControl9getVolumeEPf(*(*a1 + 152LL), &v2);
  return v2;
}

//----- (000000000051E588) ----------------------------------------------------
__int64 __fastcall SoundSystem::externalPostInit(FMOD::System ***a1)
{
  ___ZN4FMOD6System18createChannelGroupEPKcPPNS_12ChannelGroupE(**a1, "Music group", *a1 + 18);
  return ___ZN4FMOD6System18createChannelGroupEPKcPPNS_12ChannelGroupE(**a1, "Sfx group", *a1 + 19);
}

//----- (0000000000561AD0) ----------------------------------------------------
FMOD::System ***__fastcall SoundSystem::stopChannel(FMOD::System ***result, int a2)
{
  FMOD::System **v2; // x8
  FMOD::ChannelControl *v3; // [xsp+8h] [xbp-8h] BYREF

  if ( a2 )
  {
    v2 = *result;
    v3 = 0;
    ___ZN4FMOD6System10getChannelEiPPNS_7ChannelE(*v2, a2 - 1, &v3);
    return ___ZN4FMOD14ChannelControl4stopEv(v3);
  }
  return result;
}

//----- (00000000005725B8) ----------------------------------------------------
__int64 __fastcall SoundSystem::setMusicVolume(_QWORD *a1, unsigned int a2, float a3)
{
  __int64 v3; // x21
  std::recursive_mutex *v6; // x19
  __int64 v7; // x9
  __int64 v8; // x21
  __int64 v9; // t1
  __int64 v10; // x8
  unsigned int v11; // w10
  bool v12; // cf
  _BOOL4 v13; // w10

  v3 = *a1;
  v6 = (*a1 + 8LL);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v6);
  v9 = *(v3 + 56);
  v8 = v3 + 56;
  v7 = v9;
  if ( v9 )
  {
    v10 = v8;
    do
    {
      v11 = *(v7 + 32);
      v12 = v11 >= a2;
      v13 = v11 < a2;
      if ( v12 )
        v10 = v7;
      v7 = *(v7 + 8LL * v13);
    }
    while ( v7 );
    if ( v10 != v8 && *(v10 + 32) <= a2 )
      ___ZN4FMOD14ChannelControl9setVolumeEf(*(v10 + 40), a3);
  }
  return ___ZNSt6__ndk115recursive_mutex6unlockEv(v6);
}

//----- (0000000000596498) ----------------------------------------------------
FMOD::System *__fastcall SoundSystem::mixerSuspend(__int64 a1)
{
  __int64 MainThreadQueue; // x0
  FMOD::System *result; // x0

  MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
  if ( !scTaskQueue::inRunThread(MainThreadQueue) )
    Debugger::error("Not in the main thread");
  result = **a1;
  if ( result )
  {
    if ( ___ZN4FMOD6System12mixerSuspendEv(result) )
    {
      Debugger::warning();
      return 0;
    }
    else
    {
      *(a1 + 8) = 1;
      return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);

//----- (000000000059DFE0) ----------------------------------------------------
__int64 __fastcall SoundSystem::setChannelPitch(__int64 result, int a2, float a3)
{
  FMOD::System **v3; // x8
  FMOD::ChannelControl *v5; // x19
  float v6; // s0
  float v7[3]; // [xsp+Ch] [xbp-24h] BYREF
  FMOD::ChannelControl *v8; // [xsp+18h] [xbp-18h] BYREF

  if ( a2 && !*(result + 8) )
  {
    v3 = *result;
    v8 = 0;
    ___ZN4FMOD6System10getChannelEiPPNS_7ChannelE(*v3, a2 - 1, &v8);
    v5 = v8;
    *&v7[1] = 0;
    ___ZN4FMOD14ChannelControl11getUserDataEPPv(v8, &v7[1]);
    v7[0] = 0.0;
    if ( *&v7[1] )
    {
      v6 = v7[1];
      v7[0] = v7[1];
    }
    else
    {
      ___ZN4FMOD7Channel12getFrequencyEPf(v5, v7);
      ___ZN4FMOD14ChannelControl11setUserDataEPv(v5, LODWORD(v7[0]));
      v6 = v7[0];
    }
    return ___ZN4FMOD7Channel12setFrequencyEf(v5, v6 * a3);
  }
  return result;
}

//----- (00000000005CF7C8) ----------------------------------------------------
__int64 __fastcall SoundSystem::setMusicPitch(__int64 a1, float a2)
{
  return ___ZN4FMOD14ChannelControl8setPitchEf(*(*a1 + 144LL), a2);
}

//----- (00000000005F6920) ----------------------------------------------------
__int64 __fastcall SoundSystem::loadSound(_QWORD **a1, __int64 a2)
{
  unsigned int *v3; // x8
  unsigned int *v4; // x21
  std::recursive_mutex *v5; // x20
  __int64 **v6; // x22
  __int64 *v7; // x23
  unsigned int v8; // w8
  unsigned int v9; // w19
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x1
  int v14; // [xsp+0h] [xbp-80h]
  const char *v15; // [xsp+0h] [xbp-80h]
  _BYTE v16[20]; // [xsp+8h] [xbp-78h]
  _QWORD v17[2]; // [xsp+20h] [xbp-60h] BYREF
  FMOD::Sound *v18[2]; // [xsp+30h] [xbp-50h] BYREF
  FMOD::Sound *v19[2]; // [xsp+40h] [xbp-40h] BYREF
  unsigned int v20; // [xsp+5Ch] [xbp-24h] BYREF

  v19[0] = 0;
  LODWORD(v19[1]) = 0;
  if ( !___ZN4FMOD6System11createSoundEPKcjP22FMOD_CREATESOUNDEXINFOPPNS_5SoundE(**a1, a2, 134217986, 0, v19) )
  {
    v20 = 0;
    if ( !___ZN4FMOD5Sound9getLengthEPjj(v19[0], &v20, 1u) )
      *&v19[1] = v20 * 0.001;
    v3 = *a1 + 41;
    do
      v9 = __ldaxr(v3);
    while ( __stlxr(v9 + 1, v3) );
    v4 = *a1;
    v5 = (*a1 + 9);
    ___ZNSt6__ndk115recursive_mutex4lockEv(v5);
    *&v16[4] = *v19;
    v6 = (v4 + 30);
    v7 = *(v4 + 15);
    if ( v7 )
    {
      v6 = (v4 + 30);
      while ( 1 )
      {
        while ( 1 )
        {
          v8 = *(v7 + 8);
          if ( v9 < v8 )
            break;
          if ( v8 >= v9 )
            goto LABEL_16;
          v6 = (v7 + 1);
          if ( !v7[1] )
            goto LABEL_16;
          v7 = v7[1];
        }
        if ( !*v7 )
          break;
        v6 = v7;
        v7 = *v7;
      }
      v6 = v7;
    }
    else
    {
      v7 = (v4 + 30);
LABEL_16:
      if ( *v6 )
        goto LABEL_22;
    }
    v10 = ___Znwm(0x38u);
    *(v10 + 32) = v9;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v7;
    *(v10 + 36) = *v16;
    *(v10 + 52) = *&v16[16];
    *v6 = v10;
    v11 = **(v4 + 14);
    if ( v11 )
    {
      *(v4 + 14) = v11;
      v12 = *v6;
    }
    else
    {
      v12 = v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v4 + 15), v12);
    ++*(v4 + 16);
LABEL_22:
    ___ZNSt6__ndk115recursive_mutex6unlockEv(v5);
    return v9;
  }
  String::format(v18, "FMOD error! (%d) %s ", v14, *v16);
  Debugger::warning();
  String::~String(v18);
  String::format(v17, "FMOD error loading sound: %s", v15);
  Debugger::warning();
  String::~String(v17);
  return 0;
}
// 5F6A4C: variable 'v14' is possibly undefined
// 5F6A4C: variable 'v16' is possibly undefined
// 5F6A70: variable 'v15' is possibly undefined
// 17EDE0: using guessed type __int64 __fastcall ___ZN4FMOD6System11createSoundEPKcjP22FMOD_CREATESOUNDEXINFOPPNS_5SoundE(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (000000000067F7DC) ----------------------------------------------------
__int64 __fastcall SoundSystem::loadMusic(_QWORD **a1, __int64 a2)
{
  unsigned int v3; // w19
  unsigned int *v4; // x8
  __int64 v5; // x21
  std::recursive_mutex *v6; // x20
  __int64 **v7; // x22
  __int64 *v8; // x23
  unsigned int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 *v12; // x1
  _BYTE v14[20]; // [xsp+Ch] [xbp-54h]
  __int128 v15; // [xsp+20h] [xbp-40h] BYREF

  *&v15 = 0;
  if ( !___ZN4FMOD6System12createStreamEPKcjP22FMOD_CREATESOUNDEXINFOPPNS_5SoundE(**a1, a2, 134217730, 0, &v15 + 8) )
  {
    v4 = (*a1 + 20);
    do
      v3 = __ldaxr(v4);
    while ( __stlxr(v3 + 1, v4) );
    v5 = *a1;
    v6 = (*a1 + 1);
    ___ZNSt6__ndk115recursive_mutex4lockEv(v6);
    *&v14[4] = v15;
    v7 = (v5 + 56);
    v8 = *(v5 + 56);
    if ( v8 )
    {
      v7 = (v5 + 56);
      while ( 1 )
      {
        while ( 1 )
        {
          v9 = *(v8 + 8);
          if ( v3 < v9 )
            break;
          if ( v9 >= v3 )
            goto LABEL_14;
          v7 = (v8 + 1);
          if ( !v8[1] )
            goto LABEL_14;
          v8 = v8[1];
        }
        if ( !*v8 )
          break;
        v7 = v8;
        v8 = *v8;
      }
      v7 = v8;
    }
    else
    {
      v8 = (v5 + 56);
LABEL_14:
      if ( *v7 )
        goto LABEL_20;
    }
    v10 = ___Znwm(0x38u);
    *(v10 + 32) = v3;
    *v10 = 0;
    *(v10 + 8) = 0;
    *(v10 + 16) = v8;
    *(v10 + 36) = *v14;
    *(v10 + 52) = *&v14[16];
    *v7 = v10;
    v11 = **(v5 + 48);
    if ( v11 )
    {
      *(v5 + 48) = v11;
      v12 = *v7;
    }
    else
    {
      v12 = v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(*(v5 + 56), v12);
    ++*(v5 + 64);
LABEL_20:
    ___ZNSt6__ndk115recursive_mutex6unlockEv(v6);
    return v3;
  }
  return 0;
}
// 67F8CC: variable 'v14' is possibly undefined
// 1820B0: using guessed type __int64 __fastcall ___ZN4FMOD6System12createStreamEPKcjP22FMOD_CREATESOUNDEXINFOPPNS_5SoundE(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);

//----- (00000000006D0264) ----------------------------------------------------
_BYTE *__fastcall SoundSystem::unloadSound(_BYTE *result, unsigned int a2)
{
  _QWORD *v2; // x22
  std::recursive_mutex *v4; // x19
  __int64 v5; // x9
  __int64 *v6; // x20
  unsigned int v7; // w10
  bool v8; // cf
  _BOOL4 v9; // w10
  __int64 *v10; // x9
  __int64 **v11; // x8
  __int64 v12; // x9
  __int64 *v13; // x10
  __int64 **v14; // t1
  __int64 *v15; // x0

  if ( a2 && !result[8] )
  {
    v2 = *result;
    v4 = (*result + 72LL);
    ___ZNSt6__ndk115recursive_mutex4lockEv(v4);
    v5 = v2[15];
    if ( v5 )
    {
      v6 = v2 + 15;
      do
      {
        v7 = *(v5 + 32);
        v8 = v7 >= a2;
        v9 = v7 < a2;
        if ( v8 )
          v6 = v5;
        v5 = *(v5 + 8LL * v9);
      }
      while ( v5 );
      if ( v6 != v2 + 15 && *(v6 + 8) <= a2 )
      {
        ___ZN4FMOD5Sound7releaseEv(v6[5]);
        v10 = v6[1];
        if ( v10 )
        {
          do
          {
            v11 = v10;
            v10 = *v10;
          }
          while ( v10 );
        }
        else
        {
          v12 = (v6 + 2);
          v11 = v6[2];
          if ( *v11 != v6 )
          {
            do
            {
              v13 = *v12;
              v14 = *(*v12 + 16LL);
              v12 = *v12 + 16LL;
              v11 = v14;
            }
            while ( *v14 != v13 );
          }
        }
        if ( v2[14] == v6 )
          v2[14] = v11;
        v15 = v2[15];
        --v2[16];
        std::__tree_remove<std::__tree_node_base<void *> *>(v15, v6);
        ___ZdlPv(v6);
      }
    }
    return ___ZNSt6__ndk115recursive_mutex6unlockEv(v4);
  }
  return result;
}

//----- (0000000000706050) ----------------------------------------------------
_BYTE *__fastcall SoundSystem::unloadMusic(_BYTE *result, unsigned int a2)
{
  _QWORD *v2; // x22
  std::recursive_mutex *v4; // x19
  __int64 v5; // x9
  __int64 *v6; // x20
  unsigned int v7; // w10
  bool v8; // cf
  _BOOL4 v9; // w10
  __int64 *v10; // x9
  __int64 **v11; // x8
  __int64 v12; // x9
  __int64 *v13; // x10
  __int64 **v14; // t1
  __int64 *v15; // x0

  if ( a2 && !result[8] )
  {
    v2 = *result;
    v4 = (*result + 8LL);
    ___ZNSt6__ndk115recursive_mutex4lockEv(v4);
    v5 = v2[7];
    if ( v5 )
    {
      v6 = v2 + 7;
      do
      {
        v7 = *(v5 + 32);
        v8 = v7 >= a2;
        v9 = v7 < a2;
        if ( v8 )
          v6 = v5;
        v5 = *(v5 + 8LL * v9);
      }
      while ( v5 );
      if ( v6 != v2 + 7 && *(v6 + 8) <= a2 )
      {
        ___ZN4FMOD5Sound7releaseEv(v6[6]);
        v10 = v6[1];
        v6[5] = 0;
        v6[6] = 0;
        if ( v10 )
        {
          do
          {
            v11 = v10;
            v10 = *v10;
          }
          while ( v10 );
        }
        else
        {
          v12 = (v6 + 2);
          v11 = v6[2];
          if ( *v11 != v6 )
          {
            do
            {
              v13 = *v12;
              v14 = *(*v12 + 16LL);
              v12 = *v12 + 16LL;
              v11 = v14;
            }
            while ( *v14 != v13 );
          }
        }
        if ( v2[6] == v6 )
          v2[6] = v11;
        v15 = v2[7];
        --v2[8];
        std::__tree_remove<std::__tree_node_base<void *> *>(v15, v6);
        ___ZdlPv(v6);
      }
    }
    return ___ZNSt6__ndk115recursive_mutex6unlockEv(v4);
  }
  return result;
}

//----- (000000000072DEA0) ----------------------------------------------------
long double __fastcall SoundSystem::getSoundLengthSeconds(_QWORD *a1, unsigned int a2)
{
  long double v2; // q8
  __int64 v3; // x21
  std::recursive_mutex *v5; // x19
  __int64 v6; // x9
  __int64 v7; // x21
  __int64 v8; // t1
  __int64 v9; // x8
  unsigned int v10; // w10
  bool v11; // cf
  _BOOL4 v12; // w10

  v3 = *a1;
  v5 = (*a1 + 72LL);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v5);
  v8 = *(v3 + 120);
  v7 = v3 + 120;
  v6 = v8;
  LODWORD(v2) = 0;
  if ( v8 )
  {
    v9 = v7;
    do
    {
      v10 = *(v6 + 32);
      v11 = v10 >= a2;
      v12 = v10 < a2;
      if ( v11 )
        v9 = v6;
      v6 = *(v6 + 8LL * v12);
    }
    while ( v6 );
    if ( v9 != v7 && *(v9 + 32) <= a2 )
      LODWORD(v2) = *(v9 + 48);
  }
  ___ZNSt6__ndk115recursive_mutex6unlockEv(v5);
  return v2;
}
// 72DF1C: variable 'v2' is possibly undefined

//----- (000000000074DE48) ----------------------------------------------------
__int64 __fastcall SoundSystem::stopAllChannels(__int64 a1)
{
  return ___ZN4FMOD14ChannelControl4stopEv(*(*a1 + 152LL));
}

//----- (00000000007B922C) ----------------------------------------------------
__int64 __fastcall SoundSystem::stopMusic(__int64 a1)
{
  return ___ZN4FMOD14ChannelControl4stopEv(*(*a1 + 144LL));
}

//----- (000000000085CA04) ----------------------------------------------------
__int64 __fastcall SoundSystem::setMusicPaused(__int64 a1, char a2)
{
  return ___ZN4FMOD14ChannelControl9setPausedEb(*(*a1 + 144LL), a2 & 1);
}

//----- (00000000008C2290) ----------------------------------------------------
__int64 __fastcall SoundSystem::getCurrentMusic(__int64 *a1)
{
  __int64 v1; // x21
  std::recursive_mutex *v3; // x19
  __int64 v4; // x9
  __int64 v5; // x21
  __int64 v6; // t1
  unsigned int v7; // w10
  __int64 v8; // x8
  unsigned int v9; // w11
  bool v10; // cf
  _BOOL4 v11; // w11
  FMOD::ChannelControl *v12; // x0
  unsigned int v13; // w20
  bool v15; // [xsp+Ch] [xbp-14h] BYREF

  v1 = *a1;
  v3 = (*a1 + 8);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v3);
  v6 = *(v1 + 56);
  v5 = v1 + 56;
  v4 = v6;
  if ( !v6 )
    goto LABEL_12;
  v7 = *(*a1 + 136);
  v8 = v5;
  do
  {
    v9 = *(v4 + 32);
    v10 = v9 >= v7;
    v11 = v9 < v7;
    if ( v10 )
      v8 = v4;
    v4 = *(v4 + 8LL * v11);
  }
  while ( v4 );
  if ( v8 != v5
    && v7 >= *(v8 + 32)
    && (v12 = *(v8 + 40)) != 0
    && (v15 = 0, ___ZN4FMOD14ChannelControl9isPlayingEPb(v12, &v15), v15) )
  {
    v13 = *(*a1 + 136);
  }
  else
  {
LABEL_12:
    v13 = 0;
  }
  ___ZNSt6__ndk115recursive_mutex6unlockEv(v3);
  return v13;
}

//----- (0000000000908784) ----------------------------------------------------
__int64 SoundSystem::getInstance()
{
  return SoundSystem::sm_pInstance;
}
// 11F2C38: using guessed type __int64 SoundSystem::sm_pInstance;

//----- (000000000092EC48) ----------------------------------------------------
void __fastcall SoundSystem::constructInstance(__int64 a1, unsigned int a2)
{
  FMOD::System ***v3; // x20

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v3 = ___Znwm(0x10u);
  SoundSystem::SoundSystem(v3, a2);
  SoundSystem::sm_pInstance = v3;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// 11F2C38: using guessed type __int64 SoundSystem::sm_pInstance;

//----- (00000000009456E4) ----------------------------------------------------
__int64 __fastcall SoundSystem::stopMusic(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // x21
  std::recursive_mutex *v4; // x19
  __int64 v5; // x9
  __int64 v6; // x21
  __int64 v7; // t1
  __int64 v8; // x8
  unsigned int v9; // w10
  bool v10; // cf
  _BOOL4 v11; // w10

  v2 = *a1;
  v4 = (*a1 + 8LL);
  ___ZNSt6__ndk115recursive_mutex4lockEv(v4);
  v7 = *(v2 + 56);
  v6 = v2 + 56;
  v5 = v7;
  if ( !v7 )
    goto LABEL_9;
  v8 = v6;
  do
  {
    v9 = *(v5 + 32);
    v10 = v9 >= a2;
    v11 = v9 < a2;
    if ( v10 )
      v8 = v5;
    v5 = *(v5 + 8LL * v11);
  }
  while ( v5 );
  if ( v8 == v6 || *(v8 + 32) > a2 )
LABEL_9:
    v8 = v6;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  if ( v8 != v6 )
    ___ZN4FMOD14ChannelControl4stopEv(*(v8 + 40));
  return ___ZNSt6__ndk115recursive_mutex6unlockEv(v4);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000947158) ----------------------------------------------------
FMOD::System ***__fastcall SoundSystem::playMusic(
        FMOD::System ***result,
        unsigned int a2,
        char a3,
        char a4,
        int a5,
        char a6)
{
  FMOD::System **v6; // x26
  FMOD::System ***v7; // x22
  std::recursive_mutex *v10; // x19
  FMOD::System *v14; // x8
  FMOD::System **v15; // x26
  FMOD::System *v16; // t1
  FMOD::System **v17; // x27
  unsigned int v18; // w9
  bool v19; // cf
  _BOOL4 v20; // w9
  FMOD::Channel *v21; // x0
  FMOD::Sound *v22; // x26
  FMOD::System **v23; // x8
  FMOD::Channel *v24; // [xsp+8h] [xbp-48h] BYREF

  if ( !*(result + 8) )
  {
    v6 = *result;
    v7 = result;
    v10 = (*result + 1);
    ___ZNSt6__ndk115recursive_mutex4lockEv(v10);
    v16 = v6[7];
    v15 = v6 + 7;
    v14 = v16;
    if ( !v16 )
      goto LABEL_10;
    v17 = v15;
    do
    {
      v18 = *(v14 + 8);
      v19 = v18 >= a2;
      v20 = v18 < a2;
      if ( v19 )
        v17 = v14;
      v14 = *(v14 + v20);
    }
    while ( v14 );
    if ( v17 == v15 || *(v17 + 8) > a2 )
LABEL_10:
      v17 = v15;
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    if ( v17 != v15 )
    {
      v21 = v17[5];
      v22 = v17[6];
      v24 = v21;
      if ( v21 && (a3 & 1) != 0 )
        ___ZN4FMOD14ChannelControl4stopEv(v21);
      v23 = *v7;
      *(*v7 + 34) = a2;
      if ( (a6 & 1) != 0 )
      {
        ___ZN4FMOD14ChannelControl4stopEv(v23[18]);
        v23 = *v7;
      }
      ___ZN4FMOD6System9playSoundEPNS_5SoundEPNS_12ChannelGroupEbPPNS_7ChannelE(*v23, v22, v23[18], 1, &v24);
      ___ZN4FMOD7Channel15setChannelGroupEPNS_12ChannelGroupE(v24, (*v7)[18]);
      ___ZN4FMOD7Channel11setPriorityEi(v24, 0);
      if ( (a4 & 1) != 0 )
        ___ZN4FMOD7Channel11setPositionEjj(v24, 0, 1u);
      ___ZN4FMOD7Channel12setLoopCountEi(v24, a5 << 31 >> 31);
      ___ZN4FMOD14ChannelControl9setPausedEb(v24, 0);
      v17[5] = v24;
    }
    return ___ZNSt6__ndk115recursive_mutex6unlockEv(v10);
  }
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000094A8E8) ----------------------------------------------------
__int64 __fastcall SoundSystem::setSoundVolume(__int64 a1, float a2)
{
  return ___ZN4FMOD14ChannelControl9setVolumeEf(*(*a1 + 152LL), a2);
}

//----- (000000000097A2BC) ----------------------------------------------------
__int64 __fastcall SoundSystem::playSound(__int64 a1, unsigned int a2, int a3, float a4)
{
  unsigned int v4; // w20
  FMOD::System **v5; // x23
  std::recursive_mutex *v9; // x19
  FMOD::System *v11; // x9
  FMOD::System **v12; // x23
  FMOD::System *v13; // t1
  FMOD::System **v14; // x8
  unsigned int v15; // w10
  bool v16; // cf
  _BOOL4 v17; // w10
  int v19; // [xsp+4h] [xbp-3Ch] BYREF
  FMOD::Channel *v20; // [xsp+8h] [xbp-38h] BYREF

  if ( *(a1 + 8) )
  {
    return 0;
  }
  else
  {
    v5 = *a1;
    v9 = (*a1 + 72LL);
    ___ZNSt6__ndk115recursive_mutex4lockEv(v9);
    v13 = v5[15];
    v12 = v5 + 15;
    v11 = v13;
    if ( !v13 )
      goto LABEL_15;
    v14 = v12;
    do
    {
      v15 = *(v11 + 8);
      v16 = v15 >= a2;
      v17 = v15 < a2;
      if ( v16 )
        v14 = v11;
      v11 = *(v11 + v17);
    }
    while ( v11 );
    if ( v14 != v12
      && *(v14 + 8) <= a2
      && (v20 = 0,
          ___ZN4FMOD6System9playSoundEPNS_5SoundEPNS_12ChannelGroupEbPPNS_7ChannelE(
            **a1,
            v14[5],
            *(*a1 + 152LL),
            1,
            &v20),
          v20) )
    {
      ___ZN4FMOD7Channel12setLoopCountEi(v20, a3 << 31 >> 31);
      ___ZN4FMOD14ChannelControl9setVolumeEf(v20, a4);
      ___ZN4FMOD14ChannelControl9setPausedEb(v20, 0);
      ___ZN4FMOD14ChannelControl11setUserDataEPv(v20, 0);
      v19 = 0;
      if ( ___ZN4FMOD7Channel8getIndexEPi(v20, &v19) )
        v4 = 0;
      else
        v4 = v19 + 1;
    }
    else
    {
LABEL_15:
      v4 = 0;
    }
    ___ZNSt6__ndk115recursive_mutex6unlockEv(v9);
  }
  return v4;
}
