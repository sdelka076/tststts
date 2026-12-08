//
// Group: GameSelectableButton
// Total functions: 9
//

//----- (000000000022D95C) ----------------------------------------------------
void __fastcall GameSelectableButton::~GameSelectableButton(int32x2_t *a1)
{
  __int64 v2; // x0

  a1[30].n64_u64[0] = 0;
  a1[31].n64_u8[0] = 0;
  a1->n64_u64[0] = off_D3F4B0;
  a1[29].n64_u32[0] = -831624408;
  a1[28].n64_u64[0] = vdup_n_s32(0xCE6E6B28).n64_u64[0];
  v2 = String::operator=(&a1[32], str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2159);
  String::~String(v2);
  SelectableButton::~SelectableButton(a1);
  ___ZdlPv(a1);
}
// D3F4B0: using guessed type void (__fastcall *off_D3F4B0[2])(GameSelectableButton *__hidden this);

//----- (00000000002A71B8) ----------------------------------------------------
void __fastcall GameSelectableButton::updateMovieClip(__int64 a1)
{
  SelectableButton::updateMovieClip(a1);
  GameSelectableButton::resetScaleValues(a1);
}

//----- (00000000003AE910) ----------------------------------------------------
__int64 __fastcall GameSelectableButton::setEnabledWithPrint(_BYTE *a1, char a2, _DWORD *a3)
{
  bool v3; // w21
  __int64 result; // x0

  v3 = (a2 & 1) == 0;
  result = (*(*a1 + 192LL))(a1, v3);
  a1[248] = v3;
  if ( *a3 )
    return String::operator=((a1 + 256), a3);
  return result;
}

//----- (00000000005916DC) ----------------------------------------------------
void __fastcall GameSelectableButton::resetScaleValues(__int64 a1)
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
        if ( String::startsWith(v5, "TID_") || String::equals(v5, GameButton::DEFAULT_TEXT_FIELD_NAME) )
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
// E10B88: using guessed type char *GameButton::DEFAULT_TEXT_FIELD_NAME;

//----- (000000000074EB00) ----------------------------------------------------
__int64 __fastcall GameSelectableButton::setClickSound(__int64 result, __int64 a2)
{
  *(result + 240) = a2;
  return result;
}

//----- (000000000086DEC4) ----------------------------------------------------
void __fastcall GameSelectableButton::setText(__int64 a1, const char *a2, __int64 a3)
{
  __int64 TextFieldByName; // x0
  const char *v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 96), a2);
  if ( TextFieldByName )
  {
    TextField::setText(TextFieldByName, a3);
  }
  else
  {
    String::format(v6, "GameSelectableButton::setText Unable to find TextField '%s'", v5);
    Debugger::warning();
    String::~String(v6);
  }
}
// 86DF14: variable 'v5' is possibly undefined

//----- (00000000008D2BD0) ----------------------------------------------------
// Alternative name is '_ZN20GameSelectableButtonC1EP20SelectableButtonList'
__int64 __fastcall GameSelectableButton::GameSelectableButton(int32x2_t *a1, __int64 a2)
{
  __int64 result; // x0

  SelectableButton::SelectableButton(a1, a2);
  a1->n64_u64[0] = off_D3F4B0;
  String::String(a1[32].n64_u64);
  a1[30].n64_u64[0] = 0;
  a1[29].n64_u32[0] = -831624408;
  a1[28].n64_u64[0] = vdup_n_s32(0xCE6E6B28).n64_u64[0];
  a1[31].n64_u8[0] = 0;
  String::operator=(&a1[32], str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2159);
  a1[7].n64_u32[1] = -3;
  result = LogicDataTables::getDefaultButtonClickSound();
  a1[30].n64_u64[0] = result;
  return result;
}
// D3F4B0: using guessed type void (__fastcall *off_D3F4B0[2])(GameSelectableButton *__hidden this);

//----- (00000000008D408C) ----------------------------------------------------
__int64 __fastcall GameSelectableButton::buttonPressed(__int64 a1)
{
  __int64 v1; // x1
  __int64 Instance; // x21
  void *String; // x0
  __int64 result; // x0

  v1 = *(a1 + 240);
  if ( v1 )
    SoundManager::playSound(SoundManager::sm_pInstance, v1, -1, -1, 1.0, 0.0, 1.0);
  if ( *(a1 + 248) )
  {
    if ( *(a1 + 256) )
    {
      Instance = GUI::getInstance();
      String = StringTable::getString(a1 + 256);
      GUI::showFloaterTextAtDefaultPos(Instance, String, -1, 0.0);
    }
  }
  else
  {
    SelectableButton::buttonPressed(a1);
  }
  result = CustomButton::getButtonListener(a1);
  if ( result )
    return CustomButton::buttonPressed(a1);
  return result;
}
// 11FD630: using guessed type __int64 SoundManager::sm_pInstance;

//----- (000000000095E3AC) ----------------------------------------------------
// Alternative name is '_ZN20GameSelectableButtonD1Ev'
double __fastcall GameSelectableButton::~GameSelectableButton(int32x2_t *a1)
{
  __int64 v2; // x0

  a1[30].n64_u64[0] = 0;
  a1[31].n64_u8[0] = 0;
  a1->n64_u64[0] = off_D3F4B0;
  a1[29].n64_u32[0] = -831624408;
  a1[28].n64_u64[0] = vdup_n_s32(0xCE6E6B28).n64_u64[0];
  v2 = String::operator=(&a1[32], str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2159);
  String::~String(v2);
  return SelectableButton::~SelectableButton(a1);
}
// D3F4B0: using guessed type void (__fastcall *off_D3F4B0[2])(GameSelectableButton *__hidden this);
