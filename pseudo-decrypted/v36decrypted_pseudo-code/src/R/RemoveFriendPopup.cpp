//
// Group: RemoveFriendPopup
// Total functions: 4
//

//----- (00000000002BF05C) ----------------------------------------------------
// Alternative name is '_ZN17RemoveFriendPopupC1EP6Friend'
void __fastcall RemoveFriendPopup::RemoveFriendPopup(_QWORD *a1, __int64 a2)
{
  void *String; // x21
  __int64 MovieClip; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v8[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v9[16]; // [xsp+38h] [xbp-E8h] BYREF
  _BYTE v10[16]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v11[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v12[16]; // [xsp+68h] [xbp-B8h] BYREF
  _BYTE v13[16]; // [xsp+78h] [xbp-A8h] BYREF
  _BYTE v14[16]; // [xsp+88h] [xbp-98h] BYREF
  _BYTE v15[16]; // [xsp+98h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+A8h] [xbp-78h] BYREF
  _BYTE v17[16]; // [xsp+B8h] [xbp-68h] BYREF
  _BYTE v18[16]; // [xsp+C8h] [xbp-58h] BYREF
  _BYTE v19[16]; // [xsp+D8h] [xbp-48h] BYREF
  __int64 v20; // [xsp+E8h] [xbp-38h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v19, "popup_generic");
  String::String(v18, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5362);
  String::String(v17, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5362);
  String::String(v16, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5362);
  GenericPopup::GenericPopup(a1, v19, 0, 0, v18, v17, v16);
  String::~String(v16);
  String::~String(v17);
  String::~String(v18);
  String::~String(v19);
  *a1 = off_D30668;
  a1[12] = &off_D308D8;
  a1[46] = 0;
  a1[46] = LogicLong::clone(*(a2 + 64));
  GenericPopup::hideGenericButtons(a1);
  String::String(v15, "button_no");
  String::String(v14, "TID_REMOVE_FRIEND_POPUP_REMOVE");
  GenericPopup::addButton(a1, v15, 1, v14);
  String::~String(v14);
  String::~String(v15);
  String::String(v13, "button_yes");
  String::String(v12, "TID_REMOVE_FRIEND_POPUP_CANCEL");
  GenericPopup::addButton(a1, v13, 2, v12);
  String::~String(v12);
  String::~String(v13);
  String::String(v11, "button_close");
  String::String(v10, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_5362);
  GenericPopup::addCloseButton(a1, v11, v10);
  String::~String(v10);
  String::~String(v11);
  String::String(v9, "TID_REMOVE_FRIEND_POPUP_TITLE");
  GenericPopup::setTitleTid(a1, v9);
  String::~String(v9);
  String::String(v8, "txt");
  String = StringTable::getString("TID_REMOVE_FRIEND_POPUP_BODY");
  String::String(v6, "<NAME>");
  String::replace(String, v6, *(a2 + 272), v7);
  GenericPopup::setText(a1, v8, v7);
  String::~String(v7);
  String::~String(v6);
  String::~String(v8);
  MovieClip = GUIContainer::getMovieClip(a1);
  MovieClipHelper::autoAdjustChildTexts(MovieClip, 1, 0, 1);
}
// D30668: using guessed type void (__fastcall *off_D30668[2])(RemoveFriendPopup *__hidden this);
// D308D8: using guessed type __int64 (__fastcall *off_D308D8)(GUIContainer *__hidden this);

//----- (00000000003A76DC) ----------------------------------------------------
void __fastcall RemoveFriendPopup::~RemoveFriendPopup(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[46];
  *a1 = off_D30668;
  a1[12] = &off_D308D8;
  if ( v2 )
    ___ZdlPv(v2);
  a1[46] = 0;
  GenericPopup::~GenericPopup(a1);
  ___ZdlPv(a1);
}
// D30668: using guessed type void (__fastcall *off_D30668[2])(RemoveFriendPopup *__hidden this);
// D308D8: using guessed type __int64 (__fastcall *off_D308D8)(GUIContainer *__hidden this);

//----- (000000000051DBC8) ----------------------------------------------------
// Alternative name is '_ZN17RemoveFriendPopupD1Ev'
double __fastcall RemoveFriendPopup::~RemoveFriendPopup(_QWORD *a1)
{
  void *v2; // x0

  v2 = a1[46];
  *a1 = off_D30668;
  a1[12] = &off_D308D8;
  if ( v2 )
    ___ZdlPv(v2);
  a1[46] = 0;
  return GenericPopup::~GenericPopup(a1);
}
// D30668: using guessed type void (__fastcall *off_D30668[2])(RemoveFriendPopup *__hidden this);
// D308D8: using guessed type __int64 (__fastcall *off_D308D8)(GUIContainer *__hidden this);

//----- (00000000007244A8) ----------------------------------------------------
__int64 __fastcall RemoveFriendPopup::customButtonTapped(
        _QWORD **a1,
        __int64 a2,
        int a3,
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
  _QWORD *v42; // x20
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7

  result = ((*a1)[49])(a1);
  if ( a3 == 1 )
  {
    v42 = ___Znwm(0x90u);
    RemoveFriendMessage::RemoveFriendMessage(v42);
    FriendAvatarBaseMessage::setAvatarId(v42, a1[46]);
    return MessageManager::sendMessage(
             MessageManager::sm_pInstance,
             v42,
             v43,
             v44,
             v45,
             v46,
             v47,
             v48,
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
// 724500: variable 'v43' is possibly undefined
// 724500: variable 'v44' is possibly undefined
// 724500: variable 'v45' is possibly undefined
// 724500: variable 'v46' is possibly undefined
// 724500: variable 'v47' is possibly undefined
// 724500: variable 'v48' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;
