//
// Group: RevokePopup
// Total functions: 6
//

//----- (0000000000236000) ----------------------------------------------------
__int64 __fastcall RevokePopup::customButtonTapped(__int64 a1)
{
  __int64 result; // x0
  __int64 Instance; // x20
  __int64 v4; // x0
  int v5; // w1
  __int64 v6; // x19

  result = (*(*a1 + 392LL))(a1);
  if ( !*(a1 + 368) )
  {
    Instance = HomeMode::getInstance();
    v4 = ___Znwm(0x28u);
    v5 = *(a1 + 364);
    v6 = v4;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v4, v5, 12);
    return HomeMode::addCommand(Instance, v6);
  }
  return result;
}

//----- (00000000005F5284) ----------------------------------------------------
// Alternative name is '_ZN11RevokePopupC1EP18RevokeNotification'
void __fastcall RevokePopup::RevokePopup(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  void *String; // x0
  void *v6; // x21
  __int64 v7; // x8
  char *v8; // x1
  int v9; // [xsp+0h] [xbp-110h]
  _BYTE v10[16]; // [xsp+8h] [xbp-108h] BYREF
  _BYTE v11[16]; // [xsp+18h] [xbp-F8h] BYREF
  _QWORD v12[2]; // [xsp+28h] [xbp-E8h] BYREF
  _BYTE v13[16]; // [xsp+38h] [xbp-D8h] BYREF
  _BYTE v14[16]; // [xsp+48h] [xbp-C8h] BYREF
  _BYTE v15[16]; // [xsp+58h] [xbp-B8h] BYREF
  _BYTE v16[16]; // [xsp+68h] [xbp-A8h] BYREF
  _BYTE v17[16]; // [xsp+78h] [xbp-98h] BYREF
  _BYTE v18[16]; // [xsp+88h] [xbp-88h] BYREF
  _BYTE v19[16]; // [xsp+98h] [xbp-78h] BYREF
  _BYTE v20[16]; // [xsp+A8h] [xbp-68h] BYREF
  _BYTE v21[16]; // [xsp+B8h] [xbp-58h] BYREF
  _BYTE v22[16]; // [xsp+C8h] [xbp-48h] BYREF
  __int64 v23; // [xsp+D8h] [xbp-38h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, "gems_revoked_popup");
  String::String(v21, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5373);
  String::String(v20, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5373);
  String::String(v19, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5373);
  GenericPopup::GenericPopup(a1, v22, 0, 1, v21, v20, v19);
  String::~String(v19);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  *a1 = off_D64700;
  *(a1 + 96) = &off_D64970;
  *(a1 + 364) = *(a2 + 8);
  *(a1 + 368) = *(a2 + 12);
  String::String(v18, "TID_REVOKE_TITLE");
  GenericPopup::setTitleTid(a1, v18);
  String::~String(v18);
  String::String(v17, "ok_button");
  v4 = GenericPopup::addButton(a1, v17, 0);
  String::~String(v17);
  String = StringTable::getString("TID_REVOKE_OK");
  (*(*v4 + 368LL))(v4, String, 1);
  GenericPopup::hideCloseButton(a1);
  String::String(v16, "txt");
  v6 = StringTable::getString("TID_AVATAR_MESSAGE_TEXT_GEM_REVOKE");
  String::String(v13, "<X>");
  String::format(v12, "%i", v9);
  String::replace(v6, v13, v12, v14);
  String::String(v11, "<DATE>");
  v7 = *(a2 + 72);
  v8 = (v7 + 8);
  if ( *(v7 + 4) > 7 )
    v8 = *v8;
  String::String(v10, v8);
  String::replace(v14, v11, v10, v15);
  GenericPopup::setText(a1, v16, v15);
  String::~String(v15);
  String::~String(v10);
  String::~String(v11);
  String::~String(v14);
  String::~String(v12);
  String::~String(v13);
  String::~String(v16);
}
// 5F540C: variable 'v9' is possibly undefined
// D64700: using guessed type void (__fastcall *off_D64700[2])(GenericPopup *__hidden this);
// D64970: using guessed type __int64 (__fastcall *off_D64970)(GUIContainer *__hidden this);

//----- (00000000008AAEDC) ----------------------------------------------------
__int64 __fastcall RevokePopup::onCloseButton(__int64 result)
{
  __int64 v1; // x19
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  __int64 v5; // x19

  if ( !*(result + 368) )
  {
    v1 = result;
    Instance = HomeMode::getInstance();
    v3 = ___Znwm(0x28u);
    v4 = *(v1 + 364);
    v5 = v3;
    LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v3, v4, 12);
    return HomeMode::addCommand(Instance, v5);
  }
  return result;
}

//----- (000000000092C294) ----------------------------------------------------
__int64 RevokePopup::getPopupType()
{
  return 64;
}

//----- (00000000009B3E2C) ----------------------------------------------------
void __fastcall RevokePopup::~RevokePopup(void *a1)
{
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}

//----- (00000000009DFEB8) ----------------------------------------------------
__int64 RevokePopup::allowClosingFromModalTapping()
{
  return 0;
}
