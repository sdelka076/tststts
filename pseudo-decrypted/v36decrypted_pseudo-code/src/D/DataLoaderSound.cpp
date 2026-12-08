//
// Group: DataLoaderSound
// Total functions: 2
//

//----- (000000000085C76C) ----------------------------------------------------
void __usercall DataLoaderSound::load(__int64 a1@<X0>, char *a2@<X1>, _QWORD *a3@<X8>)
{
  __int64 Instance; // x0
  _QWORD **v7; // x23
  _QWORD *v8; // x22
  int Sound; // w0
  _DWORD *v10; // x20
  int v11; // w8
  _BYTE *v12; // x0
  _QWORD *v13; // x0
  _QWORD *v14; // x21
  _QWORD *v15; // x20
  const char *v16; // [xsp+0h] [xbp-60h]
  void *v17; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v18[2]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v19[2]; // [xsp+20h] [xbp-40h] BYREF

  if ( (scFile::exists(a2) & 1) != 0 )
  {
    Instance = SoundSystem::getInstance();
    if ( Instance )
    {
      v7 = Instance;
      v8 = ___Znwm(0x10u);
      *v8 = &off_D78890;
      v8[1] = 0;
      Sound = SoundSystem::loadSound(v7, a2);
      *(v8 + 2) = Sound;
      if ( !Sound )
      {
        String::format(v18, "Can't load sound: %s", v16);
        Debugger::warning();
        String::~String(v18);
      }
      v17 = v8;
      (*(*a1 + 64LL))(a1, &v17);
      v10 = v17;
      v17 = 0;
      if ( v10 )
      {
        v11 = v10[2];
        *v10 = &off_D78890;
        if ( v11 )
        {
          v12 = SoundSystem::getInstance();
          if ( v12 )
            SoundSystem::unloadSound(v12, v10[2]);
        }
        ___ZdlPv(v10);
      }
      *a3 = 0;
      a3[1] = 0;
    }
    else
    {
      (*(*a1 + 56LL))(a1);
      v13 = ___Znwm(0x28u);
      v14 = v13 + 3;
      v15 = v13;
      v13[1] = 0;
      v13[2] = 0;
      *v13 = off_D7F0B0;
      String::String((v13 + 3), "DataLoaderSound::load SoundSystem singleton = NULL");
      *a3 = v14;
      a3[1] = v15;
    }
  }
  else
  {
    String::format(v19, "DataLoaderSound::load %s does not exist", v16);
    Debugger::warning();
    (*(*a1 + 56LL))(a1);
    *a3 = 0;
    a3[1] = 0;
    String::~String(v19);
  }
}
// 85C7E4: variable 'v16' is possibly undefined
// D78890: using guessed type __int64 (__fastcall *off_D78890)();
// D7F0B0: using guessed type __int64 (__fastcall *off_D7F0B0[3])();

//----- (00000000009CA964) ----------------------------------------------------
void __fastcall DataLoaderSound::~DataLoaderSound(char *a1)
{
  _DWORD *v1; // x20
  int v3; // w8
  _BYTE *Instance; // x0

  v1 = *(a1 + 15);
  *a1 = off_D79610;
  *(a1 + 15) = 0;
  if ( v1 )
  {
    v3 = v1[2];
    *v1 = &off_D78890;
    if ( v3 )
    {
      Instance = SoundSystem::getInstance();
      if ( Instance )
        SoundSystem::unloadSound(Instance, v1[2]);
    }
    ___ZdlPv(v1);
  }
  *a1 = off_D6BC30;
  ___ZNSt6__ndk118condition_variableD1Ev((a1 + 64));
  ___ZNSt6__ndk15mutexD1Ev((a1 + 24));
  String::~String((a1 + 8));
  ___ZdlPv(a1);
}
// D6BC30: using guessed type void (__fastcall *off_D6BC30[2])(ResourceDataLoader *__hidden this);
// D78890: using guessed type __int64 (__fastcall *off_D78890)();
// D79610: using guessed type __int64 (__fastcall *off_D79610[2])();
