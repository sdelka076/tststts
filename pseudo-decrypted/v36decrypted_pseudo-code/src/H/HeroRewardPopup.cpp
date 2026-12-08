//
// Group: HeroRewardPopup
// Total functions: 6
//

//----- (000000000022C800) ----------------------------------------------------
__int64 __fastcall HeroRewardPopup::onCloseButton(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  Instance = HomeMode::getInstance();
  v3 = ___Znwm(0x28u);
  v4 = *(a1 + 364);
  v5 = v3;
  LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 9);
  return HomeMode::addCommand(Instance, v5);
}

//----- (00000000003B37C4) ----------------------------------------------------
__int64 __fastcall HeroRewardPopup::customButtonTapped(_DWORD *a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  (*(*a1 + 392LL))(a1);
  Instance = HomeMode::getInstance();
  v3 = ___Znwm(0x28u);
  v4 = a1[91];
  v5 = v3;
  LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 9);
  return HomeMode::addCommand(Instance, v5);
}

//----- (000000000086B9B4) ----------------------------------------------------
__int64 HeroRewardPopup::getPopupType()
{
  return 60;
}

//----- (0000000000972A98) ----------------------------------------------------
// Alternative name is '_ZN15HeroRewardPopupC1EP22HeroRewardNotification'
__int64 __fastcall HeroRewardPopup::HeroRewardPopup(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  void *String; // x0
  void *v6; // x0
  __int64 MovieClip; // x0
  __int64 result; // x0
  __int64 v9; // x20
  int FrameIndex; // w19
  int v11; // [xsp+0h] [xbp-C0h]
  int v12; // [xsp+0h] [xbp-C0h]
  int v13; // [xsp+0h] [xbp-C0h]
  _QWORD v14[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v15[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v16[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v17[16]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v18[2]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v19[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v20[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v21[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v22[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v23; // [xsp+98h] [xbp-28h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, "onetime_skins_popup");
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4298);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4298);
  String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4298);
  GenericPopup::GenericPopup(a1, v22, 0, 1, v21, v20, v19);
  String::~String(v19);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  *a1 = off_D433B0;
  *(a1 + 96) = &off_D43620;
  *(a1 + 364) = *(a2 + 8);
  String::format(v18, "TID_HERO_REWARD_TITLE_%i", v11);
  GenericPopup::setTitleTid(a1, v18);
  String::~String(v18);
  String::String(v17, "ok_button");
  v4 = GenericPopup::addButton(a1, v17, 0);
  String::~String(v17);
  String = StringTable::getString("TID_HERO_REWARD_OK");
  (*(*v4 + 368LL))(v4, String, 1);
  GenericPopup::hideCloseButton(a1);
  String::String(v16, "txt");
  String::format(v15, "TID_HERO_REWARD_INFO_%i", v12);
  v6 = StringTable::getString(v15);
  GenericPopup::setText(a1, v16, v6);
  String::~String(v15);
  String::~String(v16);
  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "image_reward");
  if ( result )
  {
    v9 = result;
    String::format(v14, "reason_%i", v13);
    FrameIndex = MovieClip::getFrameIndex(v9, v14);
    String::~String(v14);
    if ( FrameIndex < 0 )
    {
      result = MovieClip::getFrameIndex(v9, "reward_generic");
      if ( (result & 0x80000000) != 0 )
        *(v9 + 8) = 0;
      else
        return MovieClip::gotoAndStopFrameIndex(v9, result);
    }
    else
    {
      return MovieClip::gotoAndStopFrameIndex(v9, FrameIndex);
    }
  }
  return result;
}
// 972B68: variable 'v11' is possibly undefined
// 972BF8: variable 'v12' is possibly undefined
// 972C50: variable 'v13' is possibly undefined
// D433B0: using guessed type void (__fastcall *off_D433B0[2])(GenericPopup *__hidden this);
// D43620: using guessed type __int64 (__fastcall *off_D43620)(GUIContainer *__hidden this);

//----- (00000000009F506C) ----------------------------------------------------
__int64 HeroRewardPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (0000000000A1A51C) ----------------------------------------------------
void __fastcall HeroRewardPopup::~HeroRewardPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
