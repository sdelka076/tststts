//
// Group: RewardPopup
// Total functions: 6
//

//----- (000000000038CE6C) ----------------------------------------------------
__int64 RewardPopup::getPopupType()
{
  return 61;
}

//----- (000000000039F664) ----------------------------------------------------
__int64 __fastcall RewardPopup::customButtonTapped(_DWORD *a1)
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
  LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 10);
  return HomeMode::addCommand(Instance, v5);
}

//----- (0000000000465D20) ----------------------------------------------------
__int64 __fastcall RewardPopup::onCloseButton(__int64 a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  Instance = HomeMode::getInstance();
  v3 = ___Znwm(0x28u);
  v4 = *(a1 + 364);
  v5 = v3;
  LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 10);
  return HomeMode::addCommand(Instance, v5);
}

//----- (00000000008E18A0) ----------------------------------------------------
// Alternative name is '_ZN11RewardPopupC1EP16BaseNotification'
__int64 __fastcall RewardPopup::RewardPopup(__int64 a1, _DWORD *a2)
{
  __int64 v4; // x21
  void *String; // x0
  void *v6; // x0
  __int64 MovieClip; // x0
  __int64 result; // x0
  __int64 v9; // x20
  int FrameIndex; // w19
  int v11; // [xsp+0h] [xbp-C0h]
  _QWORD v12[2]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-98h] BYREF
  _BYTE v15[16]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+58h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+68h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+78h] [xbp-48h] BYREF
  _BYTE v20[16]; // [xsp+88h] [xbp-38h] BYREF
  __int64 v21; // [xsp+98h] [xbp-28h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v20, "onetime_skins_popup");
  String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5383);
  String::String(v18, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5383);
  String::String(v17, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5383);
  GenericPopup::GenericPopup(a1, v20, 0, 1, v19, v18, v17);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  String::~String(v20);
  *a1 = off_D32E90;
  *(a1 + 96) = &off_D33100;
  *(a1 + 364) = a2[2];
  String::String(v16, "TID_REWARD_TITLE");
  GenericPopup::setTitleTid(a1, v16);
  String::~String(v16);
  String::String(v15, "ok_button");
  v4 = GenericPopup::addButton(a1, v15, 0);
  String::~String(v15);
  String = StringTable::getString("TID_REWARD_OK");
  (*(*v4 + 368LL))(v4, String, 1);
  GenericPopup::hideCloseButton(a1);
  String::String(v14, "txt");
  String::format(v13, "TID_REWARD_INFO");
  v6 = StringTable::getString(v13);
  GenericPopup::setText(a1, v14, v6);
  String::~String(v13);
  String::~String(v14);
  MovieClip = GUIContainer::getMovieClip(a1);
  result = MovieClip::getMovieClipByName(MovieClip, "image_reward");
  if ( result )
  {
    v9 = result;
    (*(*a2 + 16LL))(a2);
    String::format(v12, "reward_%i", v11);
    FrameIndex = MovieClip::getFrameIndex(v9, v12);
    String::~String(v12);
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
// 8E1A60: variable 'v11' is possibly undefined
// D32E90: using guessed type void (__fastcall *off_D32E90[2])(GenericPopup *__hidden this);
// D33100: using guessed type __int64 (__fastcall *off_D33100)(GUIContainer *__hidden this);

//----- (0000000000985668) ----------------------------------------------------
__int64 RewardPopup::allowClosingFromModalTapping()
{
  return 0;
}

//----- (00000000009F39F8) ----------------------------------------------------
void __fastcall RewardPopup::~RewardPopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
