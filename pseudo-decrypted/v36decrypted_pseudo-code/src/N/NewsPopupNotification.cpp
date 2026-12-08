//
// Group: NewsPopupNotification
// Total functions: 6
//

//----- (000000000018C3C0) ----------------------------------------------------
__int64 __fastcall NewsPopupNotification::destruct(__int64 a1)
{
  BaseNotification::destruct(a1);
  *(a1 + 48) = 0;
  return String::operator=(a1 + 56, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12067);
}

//----- (00000000003B1784) ----------------------------------------------------
void __fastcall NewsPopupNotification::decode(__int64 a1, __int64 a2)
{
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  BaseNotification::decode(a1, a2);
  (*(*a2 + 168LL))(v4, a2, 900000);
  String::operator=((a1 + 56), v4);
  String::~String(v4);
}

//----- (00000000006518E4) ----------------------------------------------------
__int64 __fastcall NewsPopupNotification::encode(__int64 a1, __int64 a2)
{
  BaseNotification::encode(a1, a2);
  return (*(*a2 + 32LL))(a2, a1 + 56);
}

//----- (000000000098D2D0) ----------------------------------------------------
__int64 NewsPopupNotification::getNotificationType()
{
  return 87;
}

//----- (00000000009A8404) ----------------------------------------------------
void __fastcall NewsPopupNotification::~NewsPopupNotification(_QWORD *a1)
{
  *a1 = off_D32660;
  String::~String((a1 + 7));
}
// D32660: using guessed type void (__fastcall *off_D32660[2])(NewsPopupNotification *__hidden this);

//----- (0000000000A5A9F8) ----------------------------------------------------
void __fastcall NewsPopupNotification::~NewsPopupNotification(_QWORD *a1)
{
  *a1 = off_D32660;
  String::~String((a1 + 7));
  ___ZdlPv(a1);
}
// D32660: using guessed type void (__fastcall *off_D32660[2])(NewsPopupNotification *__hidden this);
