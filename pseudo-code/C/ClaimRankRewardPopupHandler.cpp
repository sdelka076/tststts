//
// Group: ClaimRankRewardPopupHandler
// Total functions: 11
//

//----- (0000000000258F90) ----------------------------------------------------
void __fastcall ClaimRankRewardPopupHandler::setupPrice(__int64 a1, __int64 a2)
{
  __int64 MovieClipByName; // x0
  __int64 TextFieldByName; // x19
  void *String; // x1

  Shop::hidePriceElementChildren(a2);
  MovieClipByName = MovieClip::getMovieClipByName(a2, "price_free");
  *(MovieClipByName + 8) = 1;
  TextFieldByName = MovieClip::getTextFieldByName(MovieClipByName, "txt");
  String = StringTable::getString("TID_SHOP_CLAIM");
  TextField::setText(TextFieldByName, String);
}

//----- (00000000003AEFF8) ----------------------------------------------------
__int64 __fastcall ClaimRankRewardPopupHandler::createItem(__int64 a1)
{
  return *(*(a1 + 16) + 24LL);
}

//----- (0000000000444C04) ----------------------------------------------------
__int64 __fastcall ClaimRankRewardPopupHandler::setTitle(__int64 a1, __int64 a2)
{
  void *String; // x0

  String = StringTable::getString("TID_RANK_UP_REWARD_REPLACED_TITLE");
  TextField::setText(a2, String);
  return 1;
}

//----- (000000000056B3A4) ----------------------------------------------------
void __fastcall ClaimRankRewardPopupHandler::setupItemDesc(__int64 a1, __int64 a2)
{
  PurchaseOfferPopup::setupOfferDesc(a2, *(*(a1 + 16) + 16LL));
}

//----- (0000000000646C70) ----------------------------------------------------
// Alternative name is '_ZN27ClaimRankRewardPopupHandlerD1Ev'
__int64 __fastcall ClaimRankRewardPopupHandler::~ClaimRankRewardPopupHandler(_QWORD *a1)
{
  _QWORD *v1; // x19
  __int64 result; // x0

  *a1 = off_D57E30;
  a1[1] = 0;
  v1 = a1 + 1;
  result = a1[2];
  if ( result )
    result = (*(*result + 8LL))(result);
  *v1 = 0;
  v1[1] = 0;
  *(v1 + 6) = 0;
  v1[2] = 0;
  return result;
}
// D57E30: using guessed type void (__fastcall *off_D57E30[2])(ClaimRankRewardPopupHandler *__hidden this);

//----- (0000000000899DF8) ----------------------------------------------------
void __fastcall ClaimRankRewardPopupHandler::setupExtraDesc(__int64 a1, __int64 a2)
{
  void *v4; // x21
  __int64 Skin; // x0
  void *v6; // x0
  void *v7; // x0
  char *v8; // x0
  void *String; // x21
  void *TID; // x0
  void *v11; // x0
  void *v12; // x21
  void *v13; // x0
  int v14; // [xsp+0h] [xbp-A0h]
  _BYTE v15[16]; // [xsp+8h] [xbp-98h] BYREF
  _BYTE v16[16]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v17[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v18[16]; // [xsp+38h] [xbp-68h] BYREF
  _QWORD v19[2]; // [xsp+48h] [xbp-58h] BYREF
  _BYTE v20[16]; // [xsp+58h] [xbp-48h] BYREF
  _BYTE v21[16]; // [xsp+68h] [xbp-38h] BYREF
  __int64 v22; // [xsp+78h] [xbp-28h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( **(a1 + 8) )
  {
    case 3:
      String = StringTable::getString("TID_RANK_UP_REWARD_REPLACED_HERO");
      String::String(v17, "<NAME>");
      TID = LogicData::getTID(*(*(a1 + 8) + 8LL));
      v11 = StringTable::getString(TID);
      String::replace(String, v17, v11, v18);
      TextField::setText(a2, v18);
      String::~String(v18);
      String::~String(v17);
      break;
    case 4:
    case 0x18:
      v4 = StringTable::getString("TID_RANK_UP_REWARD_REPLACED_SKIN");
      String::String(v15, "<NAME>");
      Skin = LogicGemOffer::getSkin(*(a1 + 8));
      v6 = LogicData::getTID(Skin);
      v7 = StringTable::getString(v6);
      String::replace(v4, v15, v7, v16);
      TextField::setText(a2, v16);
      String::~String(v16);
      String::~String(v15);
      break;
    case 0xC:
      v12 = StringTable::getString("TID_RANK_UP_REWARD_REPLACED_POWER");
      String::String(v20, "<AMOUNT>");
      String::format(v19, "%i", v14);
      String::replace(v12, v20, v19, v21);
      TextField::setText(a2, v21);
      String::~String(v21);
      String::~String(v19);
      String::~String(v20);
      break;
    case 0x13:
      v8 = "TID_RANK_UP_REWARD_REPLACED_PIN";
      goto LABEL_7;
    default:
      v8 = "TID_RANK_UP_REWARD_REPLACED_GEN";
LABEL_7:
      v13 = StringTable::getString(v8);
      TextField::setText(a2, v13);
      break;
  }
}
// 899F54: variable 'v14' is possibly undefined

//----- (00000000008F14C0) ----------------------------------------------------
// Alternative name is '_ZN27ClaimRankRewardPopupHandlerC1EP13LogicGemOfferS1_iii'
__int64 __fastcall ClaimRankRewardPopupHandler::ClaimRankRewardPopupHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6)
{
  __int64 v11; // x24
  __int64 result; // x0

  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *a1 = off_D57E30;
  *(a1 + 8) = a2;
  v11 = ___Znwm(0x60u);
  result = GemOfferItem::GemOfferItem(v11, a3, 3, 0);
  *(a1 + 16) = v11;
  *(a1 + 24) = a4;
  *(a1 + 28) = a5;
  *(a1 + 32) = a6;
  return result;
}
// D57E30: using guessed type void (__fastcall *off_D57E30[2])(ClaimRankRewardPopupHandler *__hidden this);

//----- (000000000091C2B4) ----------------------------------------------------
__int64 __fastcall ClaimRankRewardPopupHandler::purchaseButtonTapped(_DWORD *a1)
{
  __int64 Instance; // x20
  __int64 v3; // x0
  int v4; // w1
  int v5; // w3
  int v6; // w4
  __int64 v7; // x19

  Instance = HomeMode::getInstance();
  v3 = ___Znwm(0x30u);
  v4 = a1[6];
  v5 = a1[7];
  v6 = a1[8];
  v7 = v3;
  LogicClaimRankUpRewardCommand::LogicClaimRankUpRewardCommand(v3, v4, 0, v5, v6);
  HomeMode::addCommand(Instance, v7);
  return 1;
}

//----- (00000000009342E4) ----------------------------------------------------
void __fastcall ClaimRankRewardPopupHandler::~ClaimRankRewardPopupHandler(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[2];
  *a1 = off_D57E30;
  a1[1] = 0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D57E30: using guessed type void (__fastcall *off_D57E30[2])(ClaimRankRewardPopupHandler *__hidden this);

//----- (00000000009D7B90) ----------------------------------------------------
__int64 ClaimRankRewardPopupHandler::hasDesc()
{
  return 1;
}

//----- (0000000000A0E228) ----------------------------------------------------
__int64 ClaimRankRewardPopupHandler::showResourceHUD()
{
  return 0;
}
