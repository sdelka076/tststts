//
// Group: SkinRewardPopup
// Total functions: 6
//

//----- (0000000000223E18) ----------------------------------------------------
__int64 __fastcall SkinRewardPopup::onCloseButton(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  Instance = HomeMode::getInstance();
  v3 = ___Znwm(0x28u);
  v4 = *(a1 + 364);
  v5 = v3;
  LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 8);
  return HomeMode::addCommand(Instance, v5);
}

//----- (000000000026C0F0) ----------------------------------------------------
__int64 SkinRewardPopup::getPopupType()
{
  return 59;
}

//----- (000000000035C3E0) ----------------------------------------------------
__int64 __fastcall SkinRewardPopup::customButtonTapped(_DWORD *a1)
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
  LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 8);
  return HomeMode::addCommand(Instance, v5);
}

//----- (00000000008A4FB4) ----------------------------------------------------
// Alternative name is '_ZN15SkinRewardPopupC1EP22SkinRewardNotification'
__int64 __fastcall SkinRewardPopup::SkinRewardPopup(__int64 a1, __int64 a2)
{
  __int64 Skin; // x0
  __int64 v5; // x21
  void *String; // x0
  __int64 v7; // x0
  void *v8; // x0
  __int64 MovieClip; // x0
  __int64 result; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  int FrameIndex; // w19
  int v14; // [xsp+0h] [xbp-C0h]
  int v15; // [xsp+0h] [xbp-C0h]
  int v16; // [xsp+0h] [xbp-C0h]
  _QWORD v17[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v18[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v19[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v20[16]; // [xsp+38h] [xbp-88h] BYREF
  _QWORD v21[2]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v22[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v23[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v24[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v25[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v26; // [xsp+98h] [xbp-28h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v25, "onetime_skins_popup");
  String::String(v24, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5640);
  String::String(v23, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5640);
  String::String(v22, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5640);
  GenericPopup::GenericPopup(a1, v25, 0, 1, v24, v23, v22);
  String::~String(v22);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  *a1 = off_D43C10;
  *(a1 + 96) = &off_D43E80;
  *(a1 + 364) = *(a2 + 8);
  Skin = SkinRewardNotification::getSkin(a2);
  LogicSkinData::getObtainType(Skin);
  String::format(v21, "TID_SKIN_REWARD_TITLE_%i", v14);
  GenericPopup::setTitleTid(a1, v21);
  String::~String(v21);
  String::String(v20, "ok_button");
  v5 = GenericPopup::addButton(a1, v20, 0);
  String::~String(v20);
  String = StringTable::getString("TID_SKIN_REWARD_OK");
  (*(*v5 + 368LL))(v5, String, 1);
  GenericPopup::hideCloseButton(a1);
  String::String(v19, "txt");
  v7 = SkinRewardNotification::getSkin(a2);
  LogicSkinData::getObtainType(v7);
  String::format(v18, "TID_SKIN_REWARD_INFO_%i", v15);
  v8 = StringTable::getString(v18);
  GenericPopup::setText(a1, v19, v8);
  String::~String(v18);
  String::~String(v19);
  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "image_reward");
  if ( result )
  {
    v11 = result;
    v12 = SkinRewardNotification::getSkin(a2);
    LogicSkinData::getObtainType(v12);
    String::format(v17, "reward_%i", v16);
    FrameIndex = MovieClip::getFrameIndex(v11, v17);
    String::~String(v17);
    if ( FrameIndex < 0 )
    {
      result = MovieClip::getFrameIndex(v11, "reward_generic");
      if ( (result & 0x80000000) != 0 )
        *(v11 + 8) = 0;
      else
        return MovieClip::gotoAndStopFrameIndex(v11, result);
    }
    else
    {
      return MovieClip::gotoAndStopFrameIndex(v11, FrameIndex);
    }
  }
  return result;
}
// 8A5090: variable 'v14' is possibly undefined
// 8A512C: variable 'v15' is possibly undefined
// 8A5190: variable 'v16' is possibly undefined
// D43C10: using guessed type void (__fastcall *off_D43C10[2])(GenericPopup *__hidden this);
// D43E80: using guessed type __int64 (__fastcall *off_D43E80)(GUIContainer *__hidden this);

//----- (0000000000A05D1C) ----------------------------------------------------
__int64 SkinRewardPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (0000000000A45764) ----------------------------------------------------
void __fastcall SkinRewardPopup::~SkinRewardPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
