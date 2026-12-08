//
// Group: UIPopup
// Total functions: 8
//

//----- (0000000000217CA0) ----------------------------------------------------
// Alternative name is '_ZN7UIPopupD1Ev'
double __fastcall UIPopup::~UIPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[43];
  *a1 = off_D43FB0;
  a1[12] = &off_D44218;
  a1[42] = &off_D44238;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[44];
  a1[43] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[43] = 0;
  a1[44] = 0;
  return PopupBase::~PopupBase(a1);
}
// D43FB0: using guessed type void (__fastcall *off_D43FB0[2])(UIPopup *__hidden this);
// D44218: using guessed type __int64 (__fastcall *off_D44218)(GUIContainer *__hidden this);
// D44238: using guessed type __int64 (__fastcall *off_D44238)(UIPopup *__hidden this);

//----- (0000000000398144) ----------------------------------------------------
// Alternative name is '_ZN7UIPopupC1ERK6StringP9UIHandlerbbS0_S0_'
__int64 __fastcall UIPopup::UIPopup(_QWORD *a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v14; // x20
  __int64 MovieClip; // x0
  __int64 v16; // x0
  _QWORD v18[2]; // [xsp+8h] [xbp-98h] BYREF
  _DWORD v19[4]; // [xsp+18h] [xbp-88h] BYREF
  _BYTE v20[16]; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v21[16]; // [xsp+38h] [xbp-68h] BYREF
  _BYTE v22[16]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v23; // [xsp+58h] [xbp-48h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v22, "sc/ui.sc");
  String::String(v21, a6);
  String::String(v20, a7);
  String::String(v19, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
  PopupBase::PopupBase(a1, v22, a2, a4 & 1, a5 & 1, v21, v20, v19);
  String::~String(v19);
  String::~String(v20);
  String::~String(v21);
  String::~String(v22);
  *a1 = off_D43FB0;
  a1[43] = a3;
  a1[44] = 0;
  a1[12] = &off_D44218;
  a1[42] = &off_D44238;
  if ( !GUIContainer::getMovieClip(a1) )
  {
    String::format(v18, "No movieclip found: %s");
    Debugger::error(v18);
    String::~String(v18);
  }
  v14 = ___Znwm(0x30u);
  MovieClip = GUIContainer::getMovieClip(a1);
  *(v14 + 40) = 0;
  *(v14 + 24) = 0;
  *(v14 + 32) = 0;
  *v14 = off_D332F0;
  *(v14 + 8) = a1 + 42;
  *(v14 + 16) = MovieClip;
  v16 = a1[43];
  a1[44] = v14;
  (*(*v16 + 16LL))(v16, v14, 1);
  return (*(*a1[43] + 16LL))(a1[43], a1[44], 2);
}
// D332F0: using guessed type void (__fastcall *off_D332F0[2])(UICtx *__hidden this);
// D43FB0: using guessed type void (__fastcall *off_D43FB0[2])(UIPopup *__hidden this);
// D44218: using guessed type __int64 (__fastcall *off_D44218)(GUIContainer *__hidden this);
// D44238: using guessed type __int64 (__fastcall *off_D44238)(UIPopup *__hidden this);

//----- (000000000043DDE4) ----------------------------------------------------
void __fastcall UIPopup::backButtonPressed(_QWORD *a1)
{
  __int64 v1; // x1

  v1 = a1[23];
  if ( v1 && *(v1 + 8) )
    (*(*a1 + 296LL))(a1);
  else
    Debugger::warning();
}

//----- (000000000044C41C) ----------------------------------------------------
__int64 __fastcall UIPopup::update(__int64 a1, float a2)
{
  *(*(a1 + 352) + 32LL) = a2;
  return (*(**(a1 + 344) + 16LL))(*(a1 + 344));
}

//----- (0000000000462324) ----------------------------------------------------
__int64 __fastcall UIPopup::onHudCloseButton(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}

//----- (0000000000768910) ----------------------------------------------------
__int64 UIPopup::getPopupType()
{
  return 23;
}

//----- (000000000091844C) ----------------------------------------------------
void __fastcall UIPopup::~UIPopup(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = a1[43];
  *a1 = off_D43FB0;
  a1[12] = &off_D44218;
  a1[42] = &off_D44238;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[44];
  a1[43] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  a1[43] = 0;
  a1[44] = 0;
  PopupBase::~PopupBase(a1);
  ___ZdlPv(a1);
}
// D43FB0: using guessed type void (__fastcall *off_D43FB0[2])(UIPopup *__hidden this);
// D44218: using guessed type __int64 (__fastcall *off_D44218)(GUIContainer *__hidden this);
// D44238: using guessed type __int64 (__fastcall *off_D44238)(UIPopup *__hidden this);

//----- (00000000009FEAE0) ----------------------------------------------------
__int64 __fastcall UIPopup::close(__int64 a1)
{
  return (*(*a1 + 392LL))(a1);
}
