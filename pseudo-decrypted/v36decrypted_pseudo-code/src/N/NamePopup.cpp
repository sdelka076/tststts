//
// Group: NamePopup
// Total functions: 10
//

//----- (000000000022D354) ----------------------------------------------------
void __fastcall NamePopup::checkMaxPixelWidth(__int64 a1)
{
  __int64 TextField; // x0
  long double TextWidth; // q0
  __int64 v4; // x0
  unsigned int v5; // w1
  unsigned int *InputText; // x0
  __int64 v7; // x19

  TextField = InputField::getTextField(*(a1 + 360));
  TextWidth = TextField::getTextWidth(TextField);
  if ( *&TextWidth >= *(a1 + 344) )
  {
    InputText = InputField::getInputText(*(a1 + 360));
    v7 = *(a1 + 360);
    v5 = LogicMath::min(*InputText, 15);
    v4 = v7;
  }
  else
  {
    v4 = *(a1 + 360);
    v5 = 15;
  }
  TextInput::setMaxTextLength(v4, v5);
}

//----- (0000000000244AD0) ----------------------------------------------------
// Alternative name is '_ZN9NamePopupC1Ev'
__int64 __fastcall NamePopup::NamePopup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 TextFieldByName; // x0
  float v5; // s0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x21
  int v11; // t1
  __int64 Font; // x0
  long double TextWidth; // q0
  __int64 v14; // x20
  __int64 *v15; // x20
  __int64 *v16; // x20
  __int64 *v17; // x20
  _BYTE v19[16]; // [xsp+8h] [xbp-C8h] BYREF
  _BYTE v20[16]; // [xsp+18h] [xbp-B8h] BYREF
  _BYTE v21[16]; // [xsp+28h] [xbp-A8h] BYREF
  _BYTE v22[16]; // [xsp+38h] [xbp-98h] BYREF
  _DWORD v23[4]; // [xsp+48h] [xbp-88h] BYREF
  _BYTE v24[16]; // [xsp+58h] [xbp-78h] BYREF
  _BYTE v25[16]; // [xsp+68h] [xbp-68h] BYREF
  _BYTE v26[16]; // [xsp+78h] [xbp-58h] BYREF
  _BYTE v27[16]; // [xsp+88h] [xbp-48h] BYREF
  __int64 v28; // [xsp+98h] [xbp-38h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v27, "sc/ui.sc");
  String::String(v26, "name_popup");
  String::String(v25, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6123);
  String::String(v24, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6123);
  String::String(v23, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6123);
  PopupBase::PopupBase(a1, v27, v26, 0, 0, v25, v24, v23);
  String::~String(v23);
  String::~String(v24);
  String::~String(v25);
  String::~String(v26);
  String::~String(v27);
  *a1 = off_D61D80;
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 352) = 0;
  *(a1 + 96) = &off_D61FE8;
  *(a1 + 336) = &off_D62008;
  *(a1 + 376) = 0;
  v2 = DropGUIContainer::addGameButton(a1, "button", 1);
  v3 = *(a1 + 112);
  *(a1 + 352) = v2;
  TextFieldByName = MovieClip::getTextFieldByName(v3, "invalid_name");
  *(a1 + 368) = TextFieldByName;
  v5 = DisplayObject::getY(TextFieldByName);
  v6 = *(a1 + 112);
  *(a1 + 376) = v5;
  v7 = MovieClip::getTextFieldByName(v6, "name_field");
  v8 = ___Znwm(0xB0u);
  NameInput::NameInput(v8, v7, a1 + 336, 0);
  *(a1 + 360) = v8;
  *(a1 + 344) = (*(*v7 + 88LL))(v7);
  v9 = GameCenterManager::sm_pInstance;
  if ( *(LogicDataTables::getClientGlobals() + 921) )
  {
    v11 = *(v9 + 32);
    v10 = v9 + 32;
    if ( v11 <= 15 )
    {
      Font = TextField::getFont(v7);
      if ( ((*(*Font + 24LL))(Font, v10) & 1) != 0 )
      {
        (*(**(a1 + 360) + 16LL))(*(a1 + 360), v10);
        TextWidth = TextField::getTextWidth(v7);
        if ( *&TextWidth > *(a1 + 344) )
        {
          v14 = *(a1 + 360);
          String::String(v22, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_6123);
          (*(*v14 + 16LL))(v14, v22);
          String::~String(v22);
        }
      }
    }
  }
  TextInput::setMaxTextLength(*(a1 + 360), 0xFu);
  v15 = *(a1 + 360);
  String::String(v21, "  ");
  InputField::addForbiddenCharacter(v15, v21);
  String::~String(v21);
  v16 = *(a1 + 360);
  String::String(v20, "\t");
  InputField::addForbiddenCharacter(v16, v20);
  String::~String(v20);
  v17 = *(a1 + 360);
  String::String(v19, "\n");
  InputField::addForbiddenCharacter(v17, v19);
  String::~String(v19);
  return (*(**(a1 + 360) + 56LL))(*(a1 + 360), 1);
}
// D61D80: using guessed type void (__fastcall *off_D61D80[2])(NamePopup *__hidden this);
// D61FE8: using guessed type __int64 (__fastcall *off_D61FE8)(GUIContainer *__hidden this);
// D62008: using guessed type __int64 (__fastcall *off_D62008)(NamePopup *__hidden this, const String *);
// 11F0590: using guessed type __int64 GameCenterManager::sm_pInstance;

//----- (000000000042D8EC) ----------------------------------------------------
void __fastcall NamePopup::update(__int64 a1, long double a2)
{
  __int64 TextField; // x0
  long double TextWidth; // q0
  __int64 v6; // x0
  unsigned int v7; // w1
  unsigned int *InputText; // x0
  __int64 v9; // x19

  PopupBase::update(a1, *&a2);
  (*(**(a1 + 360) + 88LL))(*(a1 + 360), a2);
  TextField = InputField::getTextField(*(a1 + 360));
  TextWidth = TextField::getTextWidth(TextField);
  if ( *&TextWidth >= *(a1 + 344) )
  {
    InputText = InputField::getInputText(*(a1 + 360));
    v9 = *(a1 + 360);
    v7 = LogicMath::min(*InputText, 15);
    v6 = v9;
  }
  else
  {
    v6 = *(a1 + 360);
    v7 = 15;
  }
  TextInput::setMaxTextLength(v6, v7);
}

//----- (0000000000463E3C) ----------------------------------------------------
__int64 __fastcall NamePopup::touchReleased(__int64 a1, __int64 a2)
{
  (*(**(a1 + 360) + 56LL))(*(a1 + 360), 1);
  return PopupBase::touchReleased(a1, a2);
}

//----- (00000000005E2028) ----------------------------------------------------
// Alternative name is '_ZN9NamePopupD1Ev'
double __fastcall NamePopup::~NamePopup(__int64 a1)
{
  __int64 v2; // x0

  v2 = *(a1 + 360);
  *a1 = off_D61D80;
  *(a1 + 96) = &off_D61FE8;
  *(a1 + 336) = &off_D62008;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 344) = 0;
  *(a1 + 360) = 0;
  *(a1 + 368) = 0;
  *(a1 + 352) = 0;
  *(a1 + 376) = 0;
  return PopupBase::~PopupBase(a1);
}
// D61D80: using guessed type void (__fastcall *off_D61D80[2])(NamePopup *__hidden this);
// D61FE8: using guessed type __int64 (__fastcall *off_D61FE8)(GUIContainer *__hidden this);
// D62008: using guessed type __int64 (__fastcall *off_D62008)(NamePopup *__hidden this, const String *);

//----- (00000000006B6B78) ----------------------------------------------------
void __fastcall NamePopup::showWarning(__int64 a1, __int64 a2)
{
  DisplayObject::setY(*(a1 + 368), *(a1 + 376));
  TextField::setText(*(a1 + 368), a2);
  MovieClipHelper::centerMultilineText(*(a1 + 368), 0);
}

//----- (000000000087BC5C) ----------------------------------------------------
__int64 NamePopup::keyDown()
{
  return 0;
}

//----- (000000000088A024) ----------------------------------------------------
void __fastcall NamePopup::~NamePopup(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[45];
  *a1 = off_D61D80;
  a1[12] = &off_D61FE8;
  a1[42] = &off_D62008;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  *(a1 + 86) = 0;
  a1[45] = 0;
  a1[46] = 0;
  a1[44] = 0;
  *(a1 + 94) = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D61D80: using guessed type void (__fastcall *off_D61D80[2])(NamePopup *__hidden this);
// D61FE8: using guessed type __int64 (__fastcall *off_D61FE8)(GUIContainer *__hidden this);
// D62008: using guessed type __int64 (__fastcall *off_D62008)(NamePopup *__hidden this, const String *);

//----- (0000000000892FA4) ----------------------------------------------------
__int64 __fastcall NamePopup::buttonClicked(__int64 result, __int64 a2)
{
  if ( *(result + 352) == a2 )
    return (*(**(result + 360) + 104LL))(*(result + 360));
  return result;
}

//----- (00000000009FDE14) ----------------------------------------------------
__int64 NamePopup::getPopupType()
{
  return 20;
}
