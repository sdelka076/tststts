//
// Group: DeviceLinkEnterCodeScreen
// Total functions: 11
//

//----- (000000000027AC9C) ----------------------------------------------------
__int64 DeviceLinkEnterCodeScreen::keyDown()
{
  return 0;
}

//----- (00000000002E7F7C) ----------------------------------------------------
// Alternative name is '_ZN25DeviceLinkEnterCodeScreenD1Ev'
double __fastcall DeviceLinkEnterCodeScreen::~DeviceLinkEnterCodeScreen(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[29];
  *a1 = off_D38600;
  a1[12] = &off_D387A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[28];
  a1[29] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[28] = 0;
  a1[29] = 0;
  *(a1 + 245) = 0;
  a1[30] = 0;
  return DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
}
// D38600: using guessed type void (__fastcall *off_D38600[2])(DeviceLinkEnterCodeScreen *__hidden this);
// D387A8: using guessed type __int64 (__fastcall *off_D387A8)(GUIContainer *__hidden this);

//----- (0000000000322934) ----------------------------------------------------
__int64 __fastcall DeviceLinkEnterCodeScreen::getEnteredLinkCode(__int64 a1)
{
  return InputField::getInputText(*(a1 + 224));
}

//----- (0000000000426494) ----------------------------------------------------
__int64 __fastcall DeviceLinkEnterCodeScreen::buttonClicked(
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
  if ( *(result + 232) == a2 )
  {
    if ( !*(result + 252) )
      return (*(**(result + 224) + 56LL))(*(result + 224), 1);
  }
  else if ( *(result + 240) == a2 )
  {
    return DeviceLinkEnterCodeScreen::sendCode(
             result,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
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

//----- (0000000000488464) ----------------------------------------------------
// Alternative name is '_ZN25DeviceLinkEnterCodeScreenC1E6String'
_DWORD *__fastcall DeviceLinkEnterCodeScreen::DeviceLinkEnterCodeScreen(__int64 a1, int *a2)
{
  __int64 v4; // x0
  __int64 v5; // x22
  void *String; // x0
  __int64 TextFieldByName; // x0
  int v8; // w22
  __int64 v9; // x23
  _QWORD *v10; // x24
  unsigned int v11; // w1
  __int64 v12; // x0
  __int64 *v13; // x23
  __int64 *v14; // x23
  __int64 *v15; // x23
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 TextField; // x0
  int v20; // w2
  _DWORD *result; // x0
  int v22[4]; // [xsp+8h] [xbp-168h] BYREF
  _BYTE v23[16]; // [xsp+18h] [xbp-158h] BYREF
  _BYTE v24[16]; // [xsp+28h] [xbp-148h] BYREF
  _BYTE v25[16]; // [xsp+38h] [xbp-138h] BYREF
  _BYTE v26[16]; // [xsp+48h] [xbp-128h] BYREF
  _BYTE v27[16]; // [xsp+58h] [xbp-118h] BYREF
  _BYTE v28[16]; // [xsp+68h] [xbp-108h] BYREF
  _BYTE v29[16]; // [xsp+78h] [xbp-F8h] BYREF
  _BYTE v30[16]; // [xsp+88h] [xbp-E8h] BYREF
  int v31[4]; // [xsp+98h] [xbp-D8h] BYREF
  _BYTE v32[16]; // [xsp+A8h] [xbp-C8h] BYREF
  _BYTE v33[16]; // [xsp+B8h] [xbp-B8h] BYREF
  _BYTE v34[16]; // [xsp+C8h] [xbp-A8h] BYREF
  _BYTE v35[16]; // [xsp+D8h] [xbp-98h] BYREF
  _BYTE v36[16]; // [xsp+E8h] [xbp-88h] BYREF
  _BYTE v37[16]; // [xsp+F8h] [xbp-78h] BYREF
  _BYTE v38[16]; // [xsp+108h] [xbp-68h] BYREF
  __int64 v39; // [xsp+118h] [xbp-58h]

  v39 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v38, "sc/ui.sc");
  String::String(v37, "link_device_enter_code");
  String::String(v36, "TID_LINK_NEW_DEVICE_TITLE");
  String::String(v35, "enterCodeScreen");
  DeviceLinkSubScreen::DeviceLinkSubScreen(a1, v38, v37, v36, 1, v35);
  String::~String(v35);
  String::~String(v36);
  String::~String(v37);
  String::~String(v38);
  *a1 = off_D38600;
  *(a1 + 96) = &off_D387A8;
  *(a1 + 224) = 0;
  *(a1 + 232) = 0;
  *(a1 + 240) = 0;
  *(a1 + 245) = 0;
  v4 = DropGUIContainer::addGameButton(a1, "button_confirm", 1);
  *(a1 + 240) = v4;
  MovieClip::gotoAndStopFrameIndex(*(v4 + 96), 0);
  v5 = *(a1 + 240);
  String = StringTable::getString("TID_DEVICE_LINK_CODE_BUTTON_LINK");
  (*(*v5 + 368LL))(v5, String, 1);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  TextFieldByName = MovieClip::getTextFieldByName(*(a1 + 112), "Text");
  v8 = *(TextFieldByName + 56);
  v9 = TextFieldByName;
  v10 = ___Znwm(0xA8u);
  DeviceLinkCodeInput::DeviceLinkCodeInput(v10, v9, a1);
  *(a1 + 224) = v10;
  v11 = *(LogicDataTables::getGlobals() + 308);
  v12 = *(a1 + 224);
  *(a1 + 248) = v11;
  TextInput::setMaxTextLength(v12, v11);
  v13 = *(a1 + 224);
  String::String(v34, "\t");
  InputField::addForbiddenCharacter(v13, v34);
  String::~String(v34);
  v14 = *(a1 + 224);
  String::String(v33, "\n");
  InputField::addForbiddenCharacter(v14, v33);
  String::~String(v33);
  v15 = *(a1 + 224);
  String::String(v32, " ");
  InputField::addForbiddenCharacter(v15, v32);
  String::~String(v32);
  v16 = ___Znwm(0x150u);
  GameButton::GameButton(v16);
  v17 = *(a1 + 112);
  *(a1 + 232) = v16;
  LODWORD(v16) = *(MovieClip::getChildByName(v17, "name_background") + 56);
  (*(**(a1 + 232) + 304LL))(*(a1 + 232));
  CustomButton::setButtonListener(*(a1 + 232), a1 + 96);
  Sprite::addChildAt(*(a1 + 112), *(a1 + 232), v16);
  v18 = *(a1 + 112);
  TextField = InputField::getTextField(*(a1 + 224));
  Sprite::addChildAt(v18, TextField, v8);
  if ( *a2 )
  {
    String::String(v28, " ");
    String::String(v27, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_790);
    String::replace(a2, v28, v27, v29);
    String::String(v26, "\t");
    String::String(v25, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_790);
    String::replace(v29, v26, v25, v30);
    String::String(v24, "\n");
    String::String(v23, str_11_44838203_a45f_46c9_9ec2_b0f70bb8a77f_790);
    String::replace(v30, v24, v23, v31);
    String::operator=(a2, v31);
    String::~String(v31);
    String::~String(v23);
    String::~String(v24);
    String::~String(v30);
    String::~String(v25);
    String::~String(v26);
    String::~String(v29);
    String::~String(v27);
    String::~String(v28);
    v20 = *(a1 + 248);
    if ( *a2 > v20 )
    {
      String::substring(a2, 0, v20, v22);
      String::operator=(a2, v22);
      String::~String(v22);
    }
  }
  (*(**(a1 + 224) + 16LL))(*(a1 + 224), a2);
  MovieClip::setChildVisible(*(a1 + 112), "tutorial_button", 0);
  if ( *(a1 + 252) )
    return (*(**(a1 + 224) + 56LL))(*(a1 + 224), 1);
  result = InputField::getInputText(*(a1 + 224));
  if ( *result != *(a1 + 248) )
    return (*(**(a1 + 224) + 56LL))(*(a1 + 224), 1);
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D38600: using guessed type void (__fastcall *off_D38600[2])(DeviceLinkEnterCodeScreen *__hidden this);
// D387A8: using guessed type __int64 (__fastcall *off_D387A8)(GUIContainer *__hidden this);

//----- (000000000051DA68) ----------------------------------------------------
void __fastcall DeviceLinkEnterCodeScreen::~DeviceLinkEnterCodeScreen(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[29];
  *a1 = off_D38600;
  a1[12] = &off_D387A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[28];
  a1[29] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[28] = 0;
  a1[29] = 0;
  *(a1 + 245) = 0;
  a1[30] = 0;
  DeviceLinkSubScreen::~DeviceLinkSubScreen(a1);
  ___ZdlPv(a1);
}
// D38600: using guessed type void (__fastcall *off_D38600[2])(DeviceLinkEnterCodeScreen *__hidden this);
// D387A8: using guessed type __int64 (__fastcall *off_D387A8)(GUIContainer *__hidden this);

//----- (000000000052E500) ----------------------------------------------------
__int64 __fastcall DeviceLinkEnterCodeScreen::update(__int64 a1, long double a2)
{
  _BOOL4 v4; // w20

  if ( *(a1 + 252) )
    v4 = 0;
  else
    v4 = *InputField::getInputText(*(a1 + 224)) == *(a1 + 248);
  (*(**(a1 + 240) + 192LL))(*(a1 + 240), !v4);
  *(*(a1 + 240) + 64LL) = v4;
  return (*(**(a1 + 224) + 88LL))(*(a1 + 224), a2);
}

//----- (00000000006BA78C) ----------------------------------------------------
__int64 __fastcall DeviceLinkEnterCodeScreen::sendCode(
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
  __int64 InputText; // x20
  _QWORD *v41; // x19
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7

  if ( !*(result + 252) )
  {
    v39 = result;
    result = InputField::getInputText(*(result + 224));
    if ( *result == *(v39 + 248) )
    {
      InputText = InputField::getInputText(*(v39 + 224));
      CustomButton::setEnabled(*(v39 + 232), 0);
      (*(**(v39 + 224) + 56LL))(*(v39 + 224), 0);
      *(v39 + 252) = 1;
      v41 = ___Znwm(0x98u);
      LogicDeviceLinkEnterCodeMessage::LogicDeviceLinkEnterCodeMessage(v41);
      LogicDeviceLinkEnterCodeMessage::setLinkCode(v41, InputText);
      return MessageManager::sendMessage(
               MessageManager::sm_pInstance,
               v41,
               v42,
               v43,
               v44,
               v45,
               v46,
               v47,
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
// 6BA824: variable 'v42' is possibly undefined
// 6BA824: variable 'v43' is possibly undefined
// 6BA824: variable 'v44' is possibly undefined
// 6BA824: variable 'v45' is possibly undefined
// 6BA824: variable 'v46' is possibly undefined
// 6BA824: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000086D324) ----------------------------------------------------
bool __fastcall DeviceLinkEnterCodeScreen::canSendCode(__int64 a1)
{
  return !*(a1 + 252) && *InputField::getInputText(*(a1 + 224)) == *(a1 + 248);
}

//----- (0000000000955D9C) ----------------------------------------------------
__int64 __fastcall DeviceLinkEnterCodeScreen::poppedBack(__int64 a1)
{
  __int64 v2; // x0

  DeviceLinkSubScreen::poppedBack(a1);
  v2 = *(a1 + 224);
  *(a1 + 252) = 0;
  return (*(*v2 + 56LL))(v2, 1);
}

//----- (00000000009F7C34) ----------------------------------------------------
__int64 DeviceLinkEnterCodeScreen::getSubScreenType()
{
  return 1;
}
