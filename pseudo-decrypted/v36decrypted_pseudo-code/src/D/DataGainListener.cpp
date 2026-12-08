//
// Group: DataGainListener
// Total functions: 12
//

//----- (00000000001B5054) ----------------------------------------------------
void __fastcall DataGainListener::setAnimEffect(__int64 a1, char a2)
{
  __int64 MovieClipByName; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v11[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v13[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v14; // [xsp+58h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *(a1 + 24) )
  {
    String::String(v13, "bar_highlight_01");
    MovieClipByName = MovieClip::getMovieClipByName(*(a1 + 24), v13);
    if ( MovieClipByName )
      *(MovieClipByName + 8) = a2 & 1;
    String::~String(v13);
    String::String(v12, "bar_highlight_02");
    v5 = MovieClip::getMovieClipByName(*(a1 + 24), v12);
    if ( v5 )
      *(v5 + 8) = a2 & 1;
    String::~String(v12);
    String::String(v11, "bar_sparks");
    v6 = MovieClip::getMovieClipByName(*(a1 + 24), v11);
    if ( v6 )
      *(v6 + 8) = a2 & 1;
    String::~String(v11);
    String::String(v10, "highlight_1");
    v7 = MovieClip::getMovieClipByName(*(a1 + 24), v10);
    if ( v7 )
      *(v7 + 8) = a2 & 1;
    String::~String(v10);
    String::String(v9, "highlight_2");
    v8 = MovieClip::getMovieClipByName(*(a1 + 24), v9);
    if ( v8 )
      *(v8 + 8) = a2 & 1;
    String::~String(v9);
  }
}

//----- (000000000022C7D8) ----------------------------------------------------
void __fastcall DataGainListener::~DataGainListener(void *a1)
{
  DataGainListener::~DataGainListener(a1);
  ___ZdlPv(a1);
}

//----- (0000000000250F04) ----------------------------------------------------
__int64 __fastcall DataGainListener::setProgressBarFill(__int64 result, float a2)
{
  __int64 v2; // x19
  float v3; // s8
  int v4; // w8

  if ( result )
  {
    v2 = result;
    v3 = fmaxf(fminf(a2, 1.0), 0.0);
    v4 = MovieClip::getTotalFrames(result) - 1;
    return MovieClip::gotoAndStopFrameIndex(v2, ((v3 * v4) + 0.5));
  }
  return result;
}

//----- (0000000000288DAC) ----------------------------------------------------
// Alternative name is '_ZN16DataGainListenerD1Ev'
void __fastcall DataGainListener::~DataGainListener(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(a1 + 152);
  *a1 = off_D75290;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 112) = 257;
  *(a1 + 8) = 21;
  *(a1 + 104) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 130) = 1;
  v3 = String::operator=(a1 + 136, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515);
  String::~String(v3);
  String::~String(a1 + 88);
  String::~String(a1 + 72);
  Execution::~Execution(a1);
}
// 265DE0: using guessed type void Execution::~Execution(Execution *__hidden this);
// D75290: using guessed type void (__fastcall *off_D75290[2])(DataGainListener *__hidden this);

//----- (00000000002A4918) ----------------------------------------------------
__int64 __fastcall DataGainListener::update(__int64 a1, long double a2)
{
  long double v2; // q9
  int v5; // w8
  __int64 Instance; // x0
  int TotalPendingDataGained; // w0
  signed int v9; // w20
  __int64 v10; // x0
  int v11; // w3
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  float v15; // s9
  int TotalFrames; // w0
  __int64 v17; // x0
  __int64 MovieClipByName; // x0
  __int64 v19; // x21
  char *v20; // x1
  _QWORD *SoundByName; // x0
  _QWORD *v22; // x8
  unsigned __int8 v23; // w0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  long double TextWidth; // q0
  __int64 v30; // x0
  __int64 v31; // x21
  char *v32; // x1
  _QWORD *v33; // x0
  _BYTE v34[16]; // [xsp+8h] [xbp-68h] BYREF
  _BYTE v35[16]; // [xsp+18h] [xbp-58h] BYREF
  __int64 v36; // [xsp+28h] [xbp-48h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*(a1 + 64) )
  {
    *(*(a1 + 24) + 8LL) = 0;
    return 1;
  }
  if ( *(a1 + 56) == *(a1 + 60) || *(a1 + 129) )
  {
    DataGainListener::setAnimEffect(a1, 0);
    DataGainListener::setState(a1, *(a1 + 60));
    return 1;
  }
  v5 = *(a1 + 8);
  if ( *(a1 + 130) )
  {
    if ( v5 != 21 )
    {
      Instance = GUI::getInstance();
      TotalPendingDataGained = GUI::getTotalPendingDataGained(Instance, *(a1 + 8), 7);
      if ( *(a1 + 130) )
        goto LABEL_10;
LABEL_23:
      v9 = *(a1 + 56) - TotalPendingDataGained;
      goto LABEL_24;
    }
    v12 = *(a1 + 16);
    if ( *(v12 + 124) != 5 )
    {
      TotalPendingDataGained = DataGained::getValue(v12);
      if ( !*(a1 + 130) )
        goto LABEL_23;
      goto LABEL_10;
    }
  }
  else
  {
    if ( v5 != 21 )
    {
      v10 = GUI::getInstance();
      TotalPendingDataGained = GUI::getTotalInInitialStateDataGained(v10, *(a1 + 8), 7, v11);
      if ( !*(a1 + 130) )
        goto LABEL_23;
      goto LABEL_10;
    }
    v13 = *(a1 + 16);
    if ( *(v13 + 124) )
    {
      TotalPendingDataGained = *(v13 + 196);
      if ( !*(a1 + 130) )
        goto LABEL_23;
      goto LABEL_10;
    }
  }
  TotalPendingDataGained = 0;
  if ( !*(a1 + 130) )
    goto LABEL_23;
LABEL_10:
  if ( *(a1 + 60) - TotalPendingDataGained <= *(a1 + 56) )
    v9 = *(a1 + 56);
  else
    v9 = *(a1 + 60) - TotalPendingDataGained;
LABEL_24:
  DataGainListener::setText(*(a1 + 32), a1 + 72, v9, *(a1 + 64), *(a1 + 113));
  v14 = *(a1 + 24);
  if ( v14 )
  {
    v15 = fmaxf(fminf((v9 - *(a1 + 104)) / (*(a1 + 64) - *(a1 + 104)), 1.0), 0.0);
    TotalFrames = MovieClip::getTotalFrames(*(a1 + 24));
    MovieClip::gotoAndStopFrameIndex(v14, ((v15 * (TotalFrames - 1)) + 0.5));
    v17 = *(a1 + 24);
    if ( v17 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v17, "bar");
      if ( MovieClipByName )
        *(MovieClipByName + 8) = 1;
    }
  }
  DataGainListener::setAnimEffect(a1, v9 > *(a1 + 56));
  if ( v9 != *(a1 + 108) && !String::equals(a1 + 88, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515) )
  {
    v19 = SoundManager::sm_pInstance;
    v20 = (a1 + 96);
    if ( *(a1 + 92) > 7 )
      v20 = *v20;
    String::String(v35, v20);
    SoundByName = LogicDataTables::getSoundByName(v35, 0);
    SoundManager::playSound(v19, SoundByName, -1, -1, 1.0, 0.0, 1.0);
    String::~String(v35);
  }
  if ( v9 >= *(a1 + 64) && !*(a1 + 128) )
  {
    v30 = *(a1 + 120);
    *(a1 + 128) = 1;
    if ( v30 )
    {
      *(v30 + 8) = 1;
      MovieClip::playOnce(v30);
      if ( !String::equals(a1 + 136, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515) )
      {
        v31 = SoundManager::sm_pInstance;
        v32 = (a1 + 144);
        if ( *(a1 + 140) > 7 )
          v32 = *v32;
        String::String(v34, v32);
        v33 = LogicDataTables::getSoundByName(v34, 0);
        SoundManager::playSound(v31, v33, -1, -1, 1.0, 0.0, 1.0);
        String::~String(v34);
      }
    }
  }
  if ( v9 != *(a1 + 108) && v9 != *(a1 + 60) )
  {
    v22 = *(a1 + 152);
    if ( v22 )
    {
      LODWORD(v2) = 1.0;
      do
      {
        v23 = (*(*v22 + 16LL))(v22, v22, v2);
        v22 = *(a1 + 152);
      }
      while ( (v23 & 1) == 0 );
      if ( v22 )
        (*(*v22 + 8LL))(v22, *(a1 + 152));
      *(a1 + 152) = 0;
    }
    v24 = *(a1 + 40);
    if ( v24 )
    {
      v25 = ___Znwm(0x20u);
      *(v25 + 24) = 0;
      *v25 = off_D60FF0;
      *(v25 + 8) = v24;
      *(v25 + 28) = DisplayObject::getY(v24);
      *(v25 + 16) = 0x40A000003E4CCCCDLL;
      *(a1 + 152) = v25;
    }
  }
  v26 = *(a1 + 152);
  if ( v26 && ((*(*v26 + 16LL))(v26, a2) & 1) != 0 )
  {
    v27 = *(a1 + 152);
    if ( v27 )
      (*(*v27 + 8LL))(v27);
    *(a1 + 152) = 0;
  }
  v28 = *(a1 + 48);
  *(a1 + 108) = v9;
  *(a1 + 112) = 0;
  if ( v28 )
  {
    TextWidth = TextField::getTextWidth(*(a1 + 32));
    DisplayObject::setX(*(a1 + 48), *(a1 + 164) + ((*(a1 + 160) - *&TextWidth) * 0.5));
    v9 = *(a1 + 108);
  }
  if ( v9 == *(a1 + 60) && !*(a1 + 152) )
  {
    DataGainListener::setAnimEffect(a1, 0);
    return 1;
  }
  return 0;
}
// 2A4A10: variable 'v11' is possibly undefined
// 2A4BD4: variable 'v2' is possibly undefined
// D60FF0: using guessed type void (__fastcall *off_D60FF0[2])(BounceTween *__hidden this);
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (00000000003F11B8) ----------------------------------------------------
__int64 __fastcall DataGainListener::setVisibleOpt(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  result = MovieClip::getMovieClipByName(*(a1 + 24), a2);
  if ( result )
    *(result + 8) = a3 & 1;
  return result;
}

//----- (000000000053BA84) ----------------------------------------------------
// Alternative name is '_ZN16DataGainListenerC1EN10DataGained4TypeEbP9MovieClipP9TextFieldiiiRK6StringS8_iS3_S3_bbS3_S8_'
void __fastcall DataGainListener::DataGainListener(
        __int64 a1,
        int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        char a14,
        char a15,
        __int64 a16)
{
  __int64 v16; // x23
  __int64 StringObject; // x0
  long double TextWidth; // q0
  char v24; // [xsp+18h] [xbp-98h]
  _BYTE v27[16]; // [xsp+48h] [xbp-68h] BYREF
  __int64 v28; // [xsp+58h] [xbp-58h]

  v16 = a1 + 72;
  v24 = a3 & 1;
  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D75290;
  String::String((a1 + 72));
  String::String((a1 + 88));
  String::String((a1 + 136));
  *(a1 + 112) = 257;
  *(a1 + 8) = 21;
  *(a1 + 104) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 130) = 1;
  String::operator=(a1 + 136, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515);
  *(a1 + 24) = a4;
  *(a1 + 32) = a5;
  *(a1 + 8) = a2;
  *(a1 + 56) = a6;
  *(a1 + 60) = a7;
  *(a1 + 64) = a8;
  String::operator=(v16, a9);
  String::operator=(a1 + 88, a10);
  *(a1 + 104) = a11;
  *(a1 + 108) = a6;
  *(a1 + 40) = a12;
  *(a1 + 48) = a13;
  *(a1 + 113) = a14 & 1;
  *(a1 + 120) = a16;
  *(a1 + 130) = v24;
  if ( a5 && a13 )
  {
    StringObject = TextField::getStringObject(a5);
    if ( String::equals(StringObject, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515) )
    {
      String::String(v27, "99");
      TextField::setText(a5, v27);
      String::~String(v27);
    }
    TextWidth = TextField::getTextWidth(a5);
    *(a1 + 160) = LODWORD(TextWidth);
    *(a1 + 164) = DisplayObject::getX(a13);
  }
  DataGainListener::setAnimEffect(a1, 0);
  if ( (a15 & 1) != 0 )
    DataGainListener::setState(a1, *(a1 + 56));
}
// D75290: using guessed type void (__fastcall *off_D75290[2])(DataGainListener *__hidden this);

//----- (0000000000701EA0) ----------------------------------------------------
__int64 __fastcall DataGainListener::onFastforward(__int64 result)
{
  int v1; // w8

  v1 = *(result + 60);
  *(result + 129) = 1;
  *(result + 108) = v1;
  return result;
}

//----- (0000000000723D6C) ----------------------------------------------------
__int64 __fastcall DataGainListener::setIconLocation(__int64 result)
{
  __int64 v1; // x19
  long double TextWidth; // q0

  if ( *(result + 48) )
  {
    v1 = result;
    TextWidth = TextField::getTextWidth(*(result + 32));
    return DisplayObject::setX(*(v1 + 48), *(v1 + 164) + ((*(v1 + 160) - *&TextWidth) * 0.5));
  }
  return result;
}

//----- (000000000075F2C4) ----------------------------------------------------
// Alternative name is '_ZN16DataGainListenerC1EP10DataGainedbP9MovieClipP9TextFieldiiiRK6StringS8_iS3_S3_bbS3_S8_'
void __fastcall DataGainListener::DataGainListener(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        char a14,
        char a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // x24
  __int64 StringObject; // x0
  long double TextWidth; // q0
  char v25; // [xsp+14h] [xbp-ACh]
  _BYTE v28[16]; // [xsp+58h] [xbp-68h] BYREF
  __int64 v29; // [xsp+68h] [xbp-58h]

  v17 = a1 + 72;
  v25 = a3 & 1;
  v29 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = off_D75290;
  String::String((a1 + 72));
  String::String((a1 + 88));
  String::String((a1 + 136));
  *(a1 + 112) = 257;
  *(a1 + 8) = 21;
  *(a1 + 104) = 0;
  *(a1 + 152) = 0;
  *(a1 + 160) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *(a1 + 40) = 0;
  *(a1 + 48) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 16) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  *(a1 + 130) = 1;
  String::operator=(a1 + 136, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515);
  *(a1 + 16) = a2;
  *(a1 + 24) = a4;
  *(a1 + 32) = a5;
  *(a1 + 56) = a6;
  *(a1 + 60) = a7;
  *(a1 + 64) = a8;
  String::operator=(v17, a9);
  String::operator=(a1 + 88, a10);
  *(a1 + 113) = a14 & 1;
  *(a1 + 104) = a11;
  *(a1 + 108) = a6;
  *(a1 + 40) = a12;
  *(a1 + 48) = a13;
  *(a1 + 120) = a16;
  *(a1 + 130) = v25;
  String::operator=(a1 + 136, a17);
  if ( a5 && a13 )
  {
    StringObject = TextField::getStringObject(a5);
    if ( String::equals(StringObject, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515) )
    {
      String::String(v28, "99");
      TextField::setText(a5, v28);
      String::~String(v28);
    }
    TextWidth = TextField::getTextWidth(a5);
    *(a1 + 160) = LODWORD(TextWidth);
    *(a1 + 164) = DisplayObject::getX(a13);
  }
  DataGainListener::setAnimEffect(a1, 0);
  if ( (a15 & 1) != 0 )
    DataGainListener::setState(a1, *(a1 + 56));
}
// D75290: using guessed type void (__fastcall *off_D75290[2])(DataGainListener *__hidden this);

//----- (00000000008A4D3C) ----------------------------------------------------
void __fastcall DataGainListener::setState(__int64 a1, unsigned int a2)
{
  __int64 v4; // x21
  float v5; // s9
  int TotalFrames; // w0
  __int64 v7; // x0
  __int64 MovieClipByName; // x0
  long double TextWidth; // q0

  DataGainListener::setText(*(a1 + 32), a1 + 72, a2, *(a1 + 64), *(a1 + 113));
  v4 = *(a1 + 24);
  if ( v4 )
  {
    v5 = fmaxf(fminf((a2 - *(a1 + 104)) / (*(a1 + 64) - *(a1 + 104)), 1.0), 0.0);
    TotalFrames = MovieClip::getTotalFrames(*(a1 + 24));
    MovieClip::gotoAndStopFrameIndex(v4, ((v5 * (TotalFrames - 1)) + 0.5));
    v7 = *(a1 + 24);
    if ( v7 )
    {
      MovieClipByName = MovieClip::getMovieClipByName(v7, "bar");
      if ( MovieClipByName )
        *(MovieClipByName + 8) = a2 != 0;
    }
  }
  if ( *(a1 + 48) )
  {
    TextWidth = TextField::getTextWidth(*(a1 + 32));
    DisplayObject::setX(*(a1 + 48), *(a1 + 164) + ((*(a1 + 160) - *&TextWidth) * 0.5));
  }
}

//----- (00000000008BB15C) ----------------------------------------------------
void __fastcall DataGainListener::setText(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char *v7; // x8
  char *v8; // x20
  char *v9; // t1
  char *v10; // x0
  void *String; // x20
  int v12; // [xsp+0h] [xbp-60h]
  _DWORD v13[4]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v15[3]; // [xsp+28h] [xbp-38h] BYREF

  v15[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 )
  {
    if ( (a5 & 1) != 0 )
      String::format(v15, "%i/%i", v12, v13[0]);
    else
      String::format(v15, "%i", v12);
    if ( String::equals(a2, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9515) )
    {
      TextField::setText(a1, v15);
    }
    else
    {
      v9 = *(a2 + 8);
      v8 = (a2 + 8);
      v7 = v9;
      if ( *(v8 - 1) >= 8 )
        v10 = v7;
      else
        v10 = v8;
      String = StringTable::getString(v10);
      String::String(v13, "<VALUE>");
      String::replace(String, v13, v15, v14);
      TextField::setText(a1, v14);
      String::~String(v14);
      String::~String(v13);
    }
    String::~String(v15);
  }
}
// 8BB1A0: variable 'v12' is possibly undefined
