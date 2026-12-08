//
// Group: MagicSelectableButton
// Total functions: 10
//

//----- (0000000000195864) ----------------------------------------------------
// Alternative name is '_ZN21MagicSelectableButtonD1Ev'
double __fastcall MagicSelectableButton::~MagicSelectableButton(int32x2_t *a1)
{
  __int64 v1; // x20
  __int64 v3; // x0

  v1 = &a1[30];
  a1->n64_u64[0] = off_D255B0;
  a1[29].n64_u32[0] = -831624408;
  a1[28].n64_u64[0] = vdup_n_s32(0xCE6E6B28).n64_u64[0];
  String::operator=(&a1[30], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  a1[32].n64_u16[0] = 0;
  String::operator=(&a1[33], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::operator=(&a1[37], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::operator=(&a1[35], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  v3 = String::operator=(&a1[39], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::~String(v3);
  String::~String(&a1[37]);
  String::~String(&a1[35]);
  String::~String(&a1[33]);
  String::~String(v1);
  return SelectableButton::~SelectableButton(a1);
}
// D255B0: using guessed type void (__fastcall *off_D255B0[2])(MagicSelectableButton *__hidden this);

//----- (0000000000280588) ----------------------------------------------------
// Alternative name is '_ZN21MagicSelectableButtonC1Ev'
__int64 __fastcall MagicSelectableButton::MagicSelectableButton(int32x2_t *a1)
{
  __int64 result; // x0

  SelectableButton::SelectableButton(a1);
  a1->n64_u64[0] = off_D255B0;
  String::String(a1[30].n64_u64);
  String::String(a1[33].n64_u64);
  String::String(a1[35].n64_u64);
  String::String(a1[37].n64_u64);
  String::String(a1[39].n64_u64);
  a1[28].n64_u64[0] = vdup_n_s32(0xCE6E6B28).n64_u64[0];
  a1[29].n64_u32[0] = -831624408;
  String::operator=(&a1[30], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  a1[32].n64_u16[0] = 0;
  String::operator=(&a1[33], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::operator=(&a1[37], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::operator=(&a1[35], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  result = String::operator=(&a1[39], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  a1[7].n64_u32[1] = 21587521;
  return result;
}
// D255B0: using guessed type void (__fastcall *off_D255B0[2])(MagicSelectableButton *__hidden this);

//----- (00000000005DE76C) ----------------------------------------------------
__int64 __fastcall MagicSelectableButton::setInitialSelectedState(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x1

  result = (*(*a1 + 368LL))(a1, a2 & 1);
  if ( *(a1 + 257) )
  {
    if ( (a2 & 1) != 0 )
      v5 = a1 + 280;
    else
      v5 = a1 + 312;
    return MovieClip::gotoAndStop(*(a1 + 96), v5);
  }
  return result;
}

//----- (000000000060D1C8) ----------------------------------------------------
__int64 __fastcall MagicSelectableButton::setDisabledWithHUDPrint(__int64 a1, char a2, __int64 a3)
{
  String::operator=(a1 + 240, a3);
  *(a1 + 256) = a2 & 1;
  return MovieClipHelper::setDisabledGrayedOut(a1, a2 & 1, 0);
}

//----- (000000000062AEE8) ----------------------------------------------------
__int64 __fastcall MagicSelectableButton::setCustomAnimation(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  *(a1 + 257) = a2 & 1;
  String::operator=(a1 + 264, a3);
  String::operator=(a1 + 296, a5);
  String::operator=(a1 + 280, a4);
  return String::operator=(a1 + 312, a6);
}

//----- (0000000000654258) ----------------------------------------------------
void __fastcall MagicSelectableButton::resetScaleValues(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x24
  __int64 v4; // x22
  _BYTE v5[16]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v6; // [xsp+18h] [xbp-48h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v1 = *(a1 + 96);
  if ( v1 && Sprite::getNumChildren(*(a1 + 96)) >= 1 )
  {
    for ( i = 0; i < Sprite::getNumChildren(v1); ++i )
    {
      v4 = *(*(v1 + 72) + 8 * i);
      if ( ((*(*v4 + 128LL))(v4) & 1) != 0 )
      {
        MovieClip::getNameOfChild(v1, v4, v5);
        if ( String::startsWith(v5, "TID_") || String::equals(v5, CustomButton::DEFAULT_TEXT_INSTANCE_NAME) )
        {
          *(a1 + 228) = (*(*v4 + 64LL))(v4);
          *(a1 + 232) = (*(*v4 + 72LL))(v4);
          String::~String(v5);
          return;
        }
        String::~String(v5);
      }
    }
  }
}
// DD4F18: using guessed type char *CustomButton::DEFAULT_TEXT_INSTANCE_NAME;

//----- (00000000006DBB58) ----------------------------------------------------
void __fastcall MagicSelectableButton::~MagicSelectableButton(int32x2_t *a1)
{
  MagicSelectableButton::~MagicSelectableButton(a1);
  ___ZdlPv(a1);
}

//----- (00000000007BD54C) ----------------------------------------------------
__int64 __fastcall MagicSelectableButton::updateMovieClip(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2

  v1 = result;
  if ( !*(result + 257) )
    return SelectableButton::updateMovieClip(result);
  if ( *(result + 96) )
  {
    if ( ((*(*result + 376LL))(result) & 1) != 0 )
    {
      v2 = v1 + 264;
      v3 = v1 + 280;
    }
    else
    {
      v2 = v1 + 296;
      v3 = v1 + 312;
    }
    return MovieClip::gotoAndPlay(*(v1 + 96), v2, v3);
  }
  return result;
}

//----- (00000000008DAD64) ----------------------------------------------------
void __fastcall MagicSelectableButton::buttonPressed(__int64 a1)
{
  __int64 v1; // x20
  __int64 DefaultButtonClickSound; // x0
  __int64 v4; // x19
  int v5; // t1
  __int64 Instance; // x0
  int32x2_t v7; // d1

  v1 = SoundManager::sm_pInstance;
  if ( SoundManager::sm_pInstance )
  {
    DefaultButtonClickSound = LogicDataTables::getDefaultButtonClickSound();
    SoundManager::playSound(v1, DefaultButtonClickSound, -1, -1, 1.0, 0.0, 1.0);
  }
  if ( *(a1 + 256) )
  {
    v5 = *(a1 + 240);
    v4 = a1 + 240;
    if ( v5 )
    {
      Instance = GUI::getInstance();
      GUI::showCenteredFloaterText(Instance, v4, -1, 0.0, v7);
    }
  }
  else
  {
    if ( CustomButton::getButtonListener(a1) )
      CustomButton::buttonPressed(a1);
    SelectableButton::buttonPressed(a1);
  }
}
// 8DADCC: variable 'v7' is possibly undefined
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (0000000000963D5C) ----------------------------------------------------
// Alternative name is '_ZN21MagicSelectableButtonC1EP20SelectableButtonList'
__int64 __fastcall MagicSelectableButton::MagicSelectableButton(int32x2_t *a1, __int64 a2)
{
  __int64 result; // x0

  SelectableButton::SelectableButton(a1, a2);
  a1->n64_u64[0] = off_D255B0;
  String::String(a1[30].n64_u64);
  String::String(a1[33].n64_u64);
  String::String(a1[35].n64_u64);
  String::String(a1[37].n64_u64);
  String::String(a1[39].n64_u64);
  a1[28].n64_u64[0] = vdup_n_s32(0xCE6E6B28).n64_u64[0];
  a1[29].n64_u32[0] = -831624408;
  String::operator=(&a1[30], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  a1[32].n64_u16[0] = 0;
  String::operator=(&a1[33], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::operator=(&a1[37], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  String::operator=(&a1[35], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  result = String::operator=(&a1[39], &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6117);
  a1[7].n64_u32[1] = 21587521;
  return result;
}
// D255B0: using guessed type void (__fastcall *off_D255B0[2])(MagicSelectableButton *__hidden this);
