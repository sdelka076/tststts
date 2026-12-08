//
// Group: LookingForATeamMemberPopup
// Total functions: 10
//

//----- (000000000026B2A0) ----------------------------------------------------
// Alternative name is '_ZN26LookingForATeamMemberPopupC1Ev'
__int64 __fastcall LookingForATeamMemberPopup::LookingForATeamMemberPopup(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x22
  __int64 MovieClip; // x0
  __int64 TextFieldByName; // x20
  char *v6; // x0
  void *String; // x0
  _BYTE *v8; // x19
  void *v9; // x0
  __int64 result; // x0
  _BYTE v11[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v12[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v13[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v14[16]; // [xsp+38h] [xbp-48h] BYREF
  _BYTE v15[16]; // [xsp+48h] [xbp-38h] BYREF
  __int64 v16; // [xsp+58h] [xbp-28h]

  v16 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v15, "popup_lfg_matchmaking");
  String::String(v14, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4368);
  String::String(v13, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4368);
  String::String(v12, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_4368);
  GenericPopup::GenericPopup(a1, v15, 0, 0, v14, v13, v12);
  String::~String(v12);
  String::~String(v13);
  String::~String(v14);
  String::~String(v15);
  *a1 = off_D51F70;
  *(a1 + 362) = 0;
  *(a1 + 96) = &off_D521E0;
  v2 = TeamManager::sm_pInstance;
  if ( !TeamManager::sm_pInstance )
  {
    v2 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v2);
    TeamManager::sm_pInstance = v2;
  }
  v3 = *v2;
  MovieClip = GUIContainer::getMovieClip(a1);
  TextFieldByName = MovieClip::getTextFieldByName(MovieClip, "title_txt");
  if ( v3 )
    v6 = "TID_LOOKING_FOR_A_MEMBER";
  else
    v6 = "TID_LOOKING_FOR_A_TEAM";
  String = StringTable::getString(v6);
  MovieClipHelper::setTextAndScaleIfNecessary(TextFieldByName, String, 0, 0);
  String::String(v11, "search_button");
  v8 = GenericPopup::addButton(a1, v11, 1);
  String::~String(v11);
  v9 = StringTable::getString("TID_BUTTON_CANCEL");
  result = (*(*v8 + 368LL))(v8, v9, 1);
  v8[8] = 0;
  return result;
}
// D51F70: using guessed type void (__fastcall *off_D51F70[2])(LookingForATeamMemberPopup *__hidden this);
// D521E0: using guessed type __int64 (__fastcall *off_D521E0)(GUIContainer *__hidden this);
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;

//----- (0000000000329E68) ----------------------------------------------------
__int64 __fastcall LookingForATeamMemberPopup::customButtonTapped(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x19
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  if ( !*(result + 362) )
  {
    *(result + 362) = 1;
    v39 = MessageManager::sm_pInstance;
    v40 = ___Znwm(0x88u);
    CancelMatchmakingMessage::CancelMatchmakingMessage(v40);
    return MessageManager::sendMessage(
             v39,
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  return result;
}
// 329EB8: variable 'v41' is possibly undefined
// 329EB8: variable 'v42' is possibly undefined
// 329EB8: variable 'v43' is possibly undefined
// 329EB8: variable 'v44' is possibly undefined
// 329EB8: variable 'v45' is possibly undefined
// 329EB8: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000051F06C) ----------------------------------------------------
__int64 __fastcall LookingForATeamMemberPopup::update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 result; // x0
  __int64 *v41; // x20
  int v42; // w8
  __int64 v43; // x19
  _QWORD *v44; // x20
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  if ( TeamManager::sm_pInstance )
  {
    result = *TeamManager::sm_pInstance;
    if ( !*TeamManager::sm_pInstance )
      return result;
  }
  else
  {
    v41 = ___Znwm(0xB8u);
    TeamManager::TeamManager(v41);
    TeamManager::sm_pInstance = v41;
    result = *v41;
    if ( !*v41 )
      return result;
  }
  v42 = *(*(result + 48) + 12LL);
  if ( v42 >= 3 || v42 == 2 && (result = TeamEntry::getGameModeVariation(result), result == 9) )
  {
    if ( !*(a1 + 362) )
    {
      *(a1 + 362) = 1;
      v43 = MessageManager::sm_pInstance;
      v44 = ___Znwm(0x88u);
      CancelMatchmakingMessage::CancelMatchmakingMessage(v44);
      return MessageManager::sendMessage(
               v43,
               v44,
               v45,
               v46,
               v47,
               v48,
               v49,
               v50,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39);
    }
  }
  return result;
}
// 51F124: variable 'v45' is possibly undefined
// 51F124: variable 'v46' is possibly undefined
// 51F124: variable 'v47' is possibly undefined
// 51F124: variable 'v48' is possibly undefined
// 51F124: variable 'v49' is possibly undefined
// 51F124: variable 'v50' is possibly undefined
// 11EE830: using guessed type __int64 TeamManager::sm_pInstance;
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000005ED6C4) ----------------------------------------------------
__int64 LookingForATeamMemberPopup::getPopupType()
{
  return 90;
}

//----- (00000000006B6EBC) ----------------------------------------------------
__int64 __fastcall LookingForATeamMemberPopup::cancel(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  __int64 v39; // x19
  _QWORD *v40; // x20
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  if ( !*(result + 362) )
  {
    *(result + 362) = 1;
    v39 = MessageManager::sm_pInstance;
    v40 = ___Znwm(0x88u);
    CancelMatchmakingMessage::CancelMatchmakingMessage(v40);
    return MessageManager::sendMessage(
             v39,
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  return result;
}
// 6B6F0C: variable 'v41' is possibly undefined
// 6B6F0C: variable 'v42' is possibly undefined
// 6B6F0C: variable 'v43' is possibly undefined
// 6B6F0C: variable 'v44' is possibly undefined
// 6B6F0C: variable 'v45' is possibly undefined
// 6B6F0C: variable 'v46' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (00000000006EF1E4) ----------------------------------------------------
void __fastcall LookingForATeamMemberPopup::~LookingForATeamMemberPopup(_QWORD *a1)
{
  *a1 = off_D51F70;
  a1[12] = &off_D521E0;
  *(a1 + 181) = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D51F70: using guessed type void (__fastcall *off_D51F70[2])(LookingForATeamMemberPopup *__hidden this);
// D521E0: using guessed type __int64 (__fastcall *off_D521E0)(GUIContainer *__hidden this);

//----- (00000000007037DC) ----------------------------------------------------
// Alternative name is '_ZN26LookingForATeamMemberPopupD1Ev'
double __fastcall LookingForATeamMemberPopup::~LookingForATeamMemberPopup(__int64 a1)
{
  *a1 = off_D51F70;
  *(a1 + 96) = &off_D521E0;
  *(a1 + 362) = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D51F70: using guessed type void (__fastcall *off_D51F70[2])(LookingForATeamMemberPopup *__hidden this);
// D521E0: using guessed type __int64 (__fastcall *off_D521E0)(GUIContainer *__hidden this);

//----- (00000000008F3208) ----------------------------------------------------
__int64 __fastcall LookingForATeamMemberPopup::matchmakeCanceled(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (000000000090BEC0) ----------------------------------------------------
__int64 __fastcall LookingForATeamMemberPopup::onStatus(__int64 a1)
{
  __int64 result; // x0

  result = GenericPopup::findButtonById(a1, 1);
  *(result + 8) = 1;
  return result;
}

//----- (00000000009DDA00) ----------------------------------------------------
__int64 LookingForATeamMemberPopup::allowClosingFromModalTapping()
{
  return 0;
}
