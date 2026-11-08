//
// Group: BaseNotification
// Total functions: 8
//

//----- (0000000000509B60) ----------------------------------------------------
// Alternative name is '_ZN16BaseNotificationC1Ei'
__int64 __fastcall BaseNotification::BaseNotification(__int64 result)
{
  *(result + 8) = 0;
  *(result + 12) = 0;
  *(result + 16) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *result = off_D34408;
  *(result + 24) = 0;
  return result;
}
// D34408: using guessed type void (__fastcall *off_D34408[2])(BaseNotification *__hidden this);

//----- (0000000000605478) ----------------------------------------------------
__int64 __fastcall BaseNotification::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(a1 + 8) = (*(*a2 + 216LL))(a2);
  *(a1 + 12) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 16) = (*(*a2 + 216LL))(a2);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 24) = result;
  return result;
}

//----- (0000000000619AB8) ----------------------------------------------------
void __fastcall BaseNotification::destruct(__int64 a1)
{
  void *v1; // x20
  _QWORD *v2; // x21

  v2 = (a1 + 24);
  v1 = *(a1 + 24);
  if ( v1 )
  {
    String::~String(*(a1 + 24));
    ___ZdlPv(v1);
  }
  *(a1 + 8) = 0;
  *(a1 + 12) = 0;
  *(a1 + 16) = 0;
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
}

//----- (00000000007680BC) ----------------------------------------------------
__int64 BaseNotification::getNotificationType()
{
  char *v0; // x0
  _BYTE v2[4]; // [xsp+8h] [xbp-28h] BYREF
  int v3; // [xsp+Ch] [xbp-24h]
  _QWORD v4[2]; // [xsp+10h] [xbp-20h] BYREF

  v4[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v2, "getNotificationType needs to be overloaded");
  if ( v3 >= 8 )
    v0 = v4[0];
  else
    v0 = v4;
  Debugger::error(v0);
  String::~String(v2);
  return 0xFFFFFFFFLL;
}

//----- (00000000007BEAE0) ----------------------------------------------------
__int64 __fastcall BaseNotification::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 72LL))(a2, *(a1 + 8));
  (*(*a2 + 64LL))(a2, *(a1 + 12));
  (*(*a2 + 72LL))(a2, *(a1 + 16));
  return (*(*a2 + 56LL))(a2, *(a1 + 24));
}

//----- (00000000009CE62C) ----------------------------------------------------
__int64 BaseNotification::getFileEntryCount()
{
  return 0;
}

//----- (00000000009EA44C) ----------------------------------------------------
__int64 BaseNotification::getAmount()
{
  return 0;
}

//----- (0000000000A65208) ----------------------------------------------------
__int64 BaseNotification::getFileEntryAt()
{
  return 0;
}
