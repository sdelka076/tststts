//
// Group: UIOpenDialog
// Total functions: 4
//

//----- (0000000000269C88) ----------------------------------------------------
// Alternative name is '_ZN12UIOpenDialogC1ERK6StringP21UITextFieldTextSetterP9UIHandler'
char *__fastcall UIOpenDialog::UIOpenDialog(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x23
  char *result; // x0

  *a1 = off_D6CC78;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v8 = ___Znwm(0x10u);
  result = String::String(v8, a2);
  a1[1] = v8;
  a1[2] = a3;
  a1[3] = a4;
  return result;
}
// D6CC78: using guessed type void (__fastcall *off_D6CC78[2])(UIOpenDialog *__hidden this);

//----- (0000000000565748) ----------------------------------------------------
void __fastcall UIOpenDialog::~UIOpenDialog(_QWORD *a1)
{
  void *v1; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = a1[1];
  *a1 = off_D6CC78;
  if ( v1 )
  {
    String::~String(v1);
    ___ZdlPv(v1);
  }
  v3 = a1[2];
  a1[1] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[3];
  a1[2] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  ___ZdlPv(a1);
}
// D6CC78: using guessed type void (__fastcall *off_D6CC78[2])(UIOpenDialog *__hidden this);

//----- (000000000061FC14) ----------------------------------------------------
void __fastcall UIOpenDialog::handle(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  char *v8; // x1
  __int64 v9; // x24
  __int64 v10; // x22
  __int64 Title; // x0
  __int64 Instance; // x0
  _BYTE v13[16]; // [xsp+8h] [xbp-78h] BYREF
  _BYTE v14[16]; // [xsp+18h] [xbp-68h] BYREF
  _BYTE v15[16]; // [xsp+28h] [xbp-58h] BYREF
  _BYTE v16[16]; // [xsp+38h] [xbp-48h] BYREF
  __int64 v17; // [xsp+48h] [xbp-38h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 5 )
  {
    v5 = ___Znwm(0x170u);
    v6 = *(a1 + 8);
    v7 = v5;
    v8 = (v6 + 8);
    if ( *(v6 + 4) > 7 )
      v8 = *v8;
    String::String(v16, v8);
    String::String(v15, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
    String::String(v14, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
    String::String(v13, str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_2118);
    GenericPopup::GenericPopup(v7, v16, 0, 0, v15, v14, v13);
    String::~String(v13);
    String::~String(v14);
    String::~String(v15);
    String::~String(v16);
    v9 = *(a2 + 16);
    *(a2 + 16) = GUIContainer::getMovieClip(v7);
    v10 = *(a1 + 16);
    Title = GenericPopup::getTitle(v7);
    (*(*v10 + 16LL))(v10, a2, Title);
    (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, 1);
    (*(**(a1 + 24) + 16LL))(*(a1 + 24), a2, 2);
    *(a2 + 16) = v9;
    Instance = GUI::getInstance();
    GUI::showPopup(Instance, v7, 1, 0, 1);
  }
}

//----- (00000000008A06EC) ----------------------------------------------------
// Alternative name is '_ZN12UIOpenDialogD1Ev'
__int64 __fastcall UIOpenDialog::~UIOpenDialog(_QWORD *a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  __int64 v4; // x0
  __int64 result; // x0

  *a1 = off_D6CC78;
  v2 = a1 + 1;
  v1 = a1[1];
  if ( v1 )
  {
    String::~String(a1[1]);
    ___ZdlPv(v1);
  }
  v4 = a1[2];
  a1[1] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  result = a1[3];
  a1[2] = 0;
  if ( result )
    result = (*(*result + 8LL))(result);
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
  return result;
}
// D6CC78: using guessed type void (__fastcall *off_D6CC78[2])(UIOpenDialog *__hidden this);
