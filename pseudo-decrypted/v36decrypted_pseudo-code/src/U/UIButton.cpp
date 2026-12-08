//
// Group: UIButton
// Total functions: 6
//

//----- (000000000040D9AC) ----------------------------------------------------
__int64 __fastcall UIButton::refresh(__int64 a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 result; // x0

  v2 = *(a2 + 16);
  *(a2 + 16) = *(*(a1 + 40) + 96LL);
  result = (*(**(a1 + 24) + 16LL))(*(a1 + 24));
  *(a2 + 16) = v2;
  return result;
}

//----- (0000000000577690) ----------------------------------------------------
void __fastcall UIButton::~UIButton(_QWORD *a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = a1[2];
  *&v3 = off_D36CD0;
  *(&v3 + 1) = &off_D36D08;
  *a1 = v3;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v4 = a1[3];
  a1[2] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[4];
  a1[3] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[5];
  a1[4] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = a1[6];
  a1[5] = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  ___ZdlPv(a1);
}
// D36CD0: using guessed type void (__fastcall *off_D36CD0[2])(UIButton *__hidden this);
// D36D08: using guessed type __int64 (__fastcall *off_D36D08)(UIButton *__hidden this);

//----- (00000000006E9788) ----------------------------------------------------
_QWORD *__fastcall UIButton::buttonClicked(__int64 a1)
{
  return (*(**(a1 + 32) + 16LL))(*(a1 + 32), *(a1 + 32), *(a1 + 48), 5);
}

//----- (0000000000713804) ----------------------------------------------------
long double __fastcall UIButton::~UIButton(__int64 a1)
{
  __int128 v1; // q0
  __int64 v2; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  long double result; // q0

  *&v1 = off_D36CD0;
  *(&v1 + 1) = &off_D36D08;
  *a1 = v1;
  v2 = a1 + 16;
  v4 = *(a1 + 16);
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = *(a1 + 24);
  *(a1 + 16) = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = *(a1 + 48);
  *(a1 + 40) = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  *(v2 + 32) = 0;
  *v2 = 0u;
  *(v2 + 16) = 0u;
  *&result = 0u;
  return result;
}
// D36CD0: using guessed type void (__fastcall *off_D36CD0[2])(UIButton *__hidden this);
// D36D08: using guessed type __int64 (__fastcall *off_D36D08)(UIButton *__hidden this);

//----- (0000000000901E8C) ----------------------------------------------------
__int64 __fastcall UIButton::handle(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x22
  int ChildIndex; // w23
  __int64 v13; // x8
  __int64 result; // x0

  v3 = a2[2];
  if ( a3 == 1 )
  {
    v6 = a2[3];
    v7 = ___Znwm(0x30u);
    v8 = a2[1];
    *(v7 + 40) = 0;
    *(v7 + 24) = v6;
    *(v7 + 32) = 0;
    *(v7 + 8) = v8;
    *(v7 + 16) = v3;
    *v7 = off_D332F0;
    *(a1 + 48) = v7;
    v9 = ___Znwm(0x150u);
    GameButton::GameButton(v9);
    *(a1 + 40) = v9;
    CustomButton::setButtonListener(v9, a1 + 8);
    v10 = (*(**(a1 + 16) + 16LL))(*(a1 + 16), a2);
    MovieClip::gotoAndStopFrameIndex(v10, 0);
    v11 = *(v10 + 48);
    ChildIndex = Sprite::getChildIndex(v11, v10);
    (*(**(a1 + 40) + 296LL))(*(a1 + 40), *(a1 + 40), v10, 1);
    Sprite::addChildAt(v11, *(a1 + 40), ChildIndex);
    v3 = a2[2];
    a2[2] = *(*(a1 + 40) + 96LL);
    (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, 1);
    v13 = *(a1 + 40);
    a3 = 2;
  }
  else
  {
    v13 = *(a1 + 40);
  }
  a2[2] = *(v13 + 96);
  result = (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, a3);
  a2[2] = v3;
  return result;
}
// D332F0: using guessed type void (__fastcall *off_D332F0[2])(UICtx *__hidden this);

//----- (0000000000A4DFD8) ----------------------------------------------------
void *UIButton::getAnalyticsName()
{
  return &ANAL_NAME;
}
