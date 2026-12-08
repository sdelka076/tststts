//
// Group: DeviceLinkCodeInput
// Total functions: 8
//

//----- (00000000002463C8) ----------------------------------------------------
__int64 __fastcall DeviceLinkCodeInput::okPressed(
        TextInput *a1,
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
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 result; // x0

  TextInput::okPressed(a1);
  result = *(a1 + 20);
  if ( result )
    return DeviceLinkEnterCodeScreen::sendCode(
             result,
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
  return result;
}
// 2463EC: variable 'v40' is possibly undefined
// 2463EC: variable 'v41' is possibly undefined
// 2463EC: variable 'v42' is possibly undefined
// 2463EC: variable 'v43' is possibly undefined
// 2463EC: variable 'v44' is possibly undefined
// 2463EC: variable 'v45' is possibly undefined
// 2463EC: variable 'v46' is possibly undefined
// 317AC8: using guessed type _QWORD TextInput::okPressed(TextInput *__hidden this);

//----- (00000000002793C8) ----------------------------------------------------
__int64 __fastcall DeviceLinkCodeInput::sendCode(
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

  result = *(a1 + 160);
  if ( result )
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
  return result;
}

//----- (00000000006E6A7C) ----------------------------------------------------
__int64 __fastcall DeviceLinkCodeInput::markedText(__int64 a1, int a2, int a3)
{
  __int64 v3; // x0
  int v4; // w8

  if ( a2 < 9 )
  {
    v4 = a3 + a2;
    if ( a2 < 5 )
    {
      if ( v4 < 9 )
      {
        v3 = *(a1 + 104);
        if ( v4 > 4 )
          ++a3;
      }
      else
      {
        v3 = *(a1 + 104);
        a3 += 2;
      }
    }
    else
    {
      v3 = *(a1 + 104);
      if ( v4 > 8 )
        ++a3;
      ++a2;
    }
  }
  else
  {
    v3 = *(a1 + 104);
    a2 += 2;
  }
  return TextField::setHighlightRange(v3, a2, a3);
}

//----- (0000000000705340) ----------------------------------------------------
void __fastcall DeviceLinkCodeInput::refreshText(__int64 a1)
{
  _BYTE *v2; // x0
  _DWORD v3[4]; // [xsp+8h] [xbp-E8h] BYREF
  _BYTE v4[16]; // [xsp+18h] [xbp-D8h] BYREF
  _QWORD v5[2]; // [xsp+28h] [xbp-C8h] BYREF
  int v6[4]; // [xsp+38h] [xbp-B8h] BYREF
  _DWORD v7[4]; // [xsp+48h] [xbp-A8h] BYREF
  _DWORD v8[4]; // [xsp+58h] [xbp-98h] BYREF
  _BYTE v9[16]; // [xsp+68h] [xbp-88h] BYREF
  _QWORD v10[2]; // [xsp+78h] [xbp-78h] BYREF
  _QWORD v11[2]; // [xsp+88h] [xbp-68h] BYREF
  _QWORD v12[2]; // [xsp+98h] [xbp-58h] BYREF
  int v13[4]; // [xsp+A8h] [xbp-48h] BYREF
  int v14[4]; // [xsp+B8h] [xbp-38h] BYREF
  __int64 v15; // [xsp+C8h] [xbp-28h]

  v15 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v14, a1 + 72);
  if ( v14[0] >= 9 )
  {
    String::substring(v14, 0, 4, v9);
    operator+(v9, " ", v10);
    String::substring(v14, 4, 8, v8);
    operator+(v10, v8, v11);
    operator+(v11, " ", v12);
    String::substring(v14, 8, v14[0], v7);
    operator+(v12, v7, v13);
    String::operator=(v14, v13);
    String::~String(v13);
    String::~String(v7);
    String::~String(v12);
    String::~String(v11);
    String::~String(v8);
    String::~String(v10);
    v2 = v9;
LABEL_5:
    String::~String(v2);
    goto LABEL_6;
  }
  if ( v14[0] >= 5 )
  {
    String::substring(v14, 0, 4, v4);
    operator+(v4, " ", v5);
    String::substring(v14, 4, v14[0], v3);
    operator+(v5, v3, v6);
    String::operator=(v14, v6);
    String::~String(v6);
    String::~String(v3);
    String::~String(v5);
    v2 = v4;
    goto LABEL_5;
  }
LABEL_6:
  TextField::setText(*(a1 + 104), v14);
  String::~String(v14);
}

//----- (00000000007598C4) ----------------------------------------------------
void __fastcall DeviceLinkCodeInput::~DeviceLinkCodeInput(_QWORD *a1)
{
  *a1 = off_D71360;
  a1[20] = 0;
  InputField::~InputField(a1);
  ___ZdlPv(a1);
}
// D71360: using guessed type void (__fastcall *off_D71360[2])(DeviceLinkCodeInput *__hidden this);

//----- (0000000000866CAC) ----------------------------------------------------
__int64 __fastcall DeviceLinkCodeInput::setCursorPosition(__int64 a1, int a2)
{
  if ( *InputField::getInputText(a1) >= 5 )
    a2 = *TextField::getStringObject(*(a1 + 104));
  return InputField::setCursorPosition(a1, a2);
}

//----- (0000000000916C78) ----------------------------------------------------
// Alternative name is '_ZN19DeviceLinkCodeInputC1EP9TextFieldP25DeviceLinkEnterCodeScreen'
__int64 __fastcall DeviceLinkCodeInput::DeviceLinkCodeInput(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // x0

  InputField::InputField(a1, a2);
  *a1 = off_D71360;
  a1[20] = 0;
  result = TextInput::setKeyboardType(a1, 0);
  a1[20] = a3;
  return result;
}
// D71360: using guessed type void (__fastcall *off_D71360[2])(DeviceLinkCodeInput *__hidden this);

//----- (0000000000967F4C) ----------------------------------------------------
// Alternative name is '_ZN19DeviceLinkCodeInputD1Ev'
void __fastcall DeviceLinkCodeInput::~DeviceLinkCodeInput(__int64 a1)
{
  *a1 = off_D71360;
  *(a1 + 160) = 0;
  InputField::~InputField(a1);
}
// D71360: using guessed type void (__fastcall *off_D71360[2])(DeviceLinkCodeInput *__hidden this);
