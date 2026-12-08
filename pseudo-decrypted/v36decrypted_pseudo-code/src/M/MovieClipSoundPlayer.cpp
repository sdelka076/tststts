//
// Group: MovieClipSoundPlayer
// Total functions: 3
//

//----- (000000000024B940) ----------------------------------------------------
// Alternative name is '_ZN20MovieClipSoundPlayerD1Ev'
void __fastcall MovieClipSoundPlayer::~MovieClipSoundPlayer(_QWORD *a1)
{
  void *v1; // x8

  v1 = a1[1];
  if ( a1[2] != v1 )
    a1[2] = v1;
  *a1 = 0;
  if ( v1 )
  {
    a1[2] = v1;
    ___ZdlPv(v1);
  }
}

//----- (000000000069DFD0) ----------------------------------------------------
void __fastcall MovieClipSoundPlayer::update(__int64 *a1)
{
  __int64 v2; // x0
  int CurrentFrame; // w0
  __int64 v4; // x8
  __int64 v5; // x9
  unsigned __int64 v6; // x10
  unsigned __int64 v7; // x11
  unsigned __int64 v8; // x9
  __int64 v9; // x1
  __int64 v10; // x20

  v2 = *a1;
  if ( *(v2 + 69) <= 1u )
  {
    CurrentFrame = MovieClip::getCurrentFrame(v2);
    v5 = a1[1];
    v4 = a1[2];
    v6 = (v4 - v5) >> 5;
    if ( v6 >= 1 )
    {
      v7 = (((v4 - v5) << 27) - 0x100000000LL) >> 32;
      if ( v6 <= v7 )
        __abort();
      v8 = v5 + 32 * v7;
      if ( *v8 <= CurrentFrame && (*(v8 + 24) & 1) == 0 )
      {
        v9 = *(v8 + 8);
        v10 = *(v8 + 16);
        a1[2] = v4 - 32;
        if ( v9 )
          SoundManager::playSound(SoundManager::sm_pInstance, v9, -1, -1, 1.0, 0.0, 1.0);
        if ( v10 )
          SoundManager::playMusic(SoundManager::sm_pInstance, v10);
      }
    }
  }
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000907ACC) ----------------------------------------------------
// Alternative name is '_ZN20MovieClipSoundPlayerC1EPK9MovieClip'
void __fastcall MovieClipSoundPlayer::MovieClipSoundPlayer(__int64 *a1, __int64 a2)
{
  void **v3; // x27
  int TotalFrames; // w0
  int v5; // w20
  int v6; // w10
  char *FrameLabel; // x0
  char *v8; // x22
  __int64 SoundByFrameLabel; // x21
  __int64 MusicByFrameLabel; // x23
  __int64 v11; // x8
  __int64 v12; // x9
  void *v13; // x22
  signed __int64 v14; // x24
  unsigned __int64 v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x9
  unsigned __int64 v18; // x26
  char *v19; // x25
  char *v20; // x8
  int v21; // w10
  __int64 v22; // x23
  _BYTE v23[16]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v24[16]; // [xsp+20h] [xbp-70h] BYREF
  _BYTE v25[7]; // [xsp+30h] [xbp-60h]
  __int64 v26; // [xsp+38h] [xbp-58h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  a1[1] = 0;
  v3 = (a1 + 1);
  a1[2] = 0;
  a1[3] = 0;
  *a1 = a2;
  TotalFrames = MovieClip::getTotalFrames(a2);
  if ( TotalFrames >= 1 )
  {
    v5 = TotalFrames;
    do
    {
      FrameLabel = MovieClip::getFrameLabel(*a1, --v5);
      if ( FrameLabel )
      {
        v8 = FrameLabel;
        String::String(v24, FrameLabel);
        SoundByFrameLabel = LogicDataTables::getSoundByFrameLabel(v24);
        String::~String(v24);
        String::String(v23, v8);
        MusicByFrameLabel = LogicDataTables::getMusicByFrameLabel(v23);
        String::~String(v23);
        if ( SoundByFrameLabel || MusicByFrameLabel )
        {
          v11 = a1[2];
          v12 = a1[3];
          if ( v11 == v12 )
          {
            v13 = *v3;
            v14 = v11 - *v3;
            v15 = (v14 >> 5) + 1;
            if ( v15 >> 59 )
              goto LABEL_25;
            v16 = v12 - v13;
            if ( (v16 >> 5) <= 0x3FFFFFFFFFFFFFELL )
            {
              v17 = v16 >> 4;
              if ( v17 >= v15 )
                v18 = v17;
              else
                v18 = (v14 >> 5) + 1;
              if ( v18 )
              {
                if ( v18 >> 59 )
LABEL_25:
                  __abort();
LABEL_18:
                v19 = ___Znwm(32 * v18);
              }
              else
              {
                v19 = 0;
              }
              v20 = &v19[32 * (v14 >> 5)];
              *v20 = v5;
              *(v20 + 1) = SoundByFrameLabel;
              *(v20 + 2) = MusicByFrameLabel;
              v20[24] = 0;
              v21 = *v25;
              v22 = (v20 + 32);
              *(v20 + 7) = *&v25[3];
              *(v20 + 25) = v21;
              if ( v14 >= 1 )
                __memcpy(v19, v13, v14);
              a1[1] = v19;
              a1[2] = v22;
              a1[3] = &v19[32 * v18];
              if ( v13 )
                ___ZdlPv(v13);
              continue;
            }
            v18 = 0x7FFFFFFFFFFFFFFLL;
            goto LABEL_18;
          }
          *v11 = v5;
          *(v11 + 8) = SoundByFrameLabel;
          *(v11 + 16) = MusicByFrameLabel;
          *(v11 + 24) = 0;
          v6 = *v25;
          *(v11 + 28) = *&v25[3];
          *(v11 + 25) = v6;
          a1[2] = v11 + 32;
        }
      }
    }
    while ( v5 > 0 );
  }
}
