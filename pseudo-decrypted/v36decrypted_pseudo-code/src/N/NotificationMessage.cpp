//
// Group: NotificationMessage
// Total functions: 9
//

//----- (0000000000317A18) ----------------------------------------------------
__int64 __fastcall NotificationMessage::NotificationMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6B868;
  a1[17] = 0;
  return result;
}
// D6B868: using guessed type void (__fastcall *off_D6B868[2])(PiranhaMessage *__hidden this);

//----- (0000000000322928) ----------------------------------------------------
__int64 __fastcall NotificationMessage::getNotification(__int64 a1)
{
  return *(a1 + 136);
}

//----- (000000000055CE58) ----------------------------------------------------
__int64 __fastcall NotificationMessage::encode(__int64 a1)
{
  int v2; // w0

  PiranhaMessage::encode();
  v2 = (*(**(a1 + 136) + 16LL))(*(a1 + 136));
  ByteStream::writeVInt(a1 + 16, v2);
  return (*(**(a1 + 136) + 24LL))(*(a1 + 136), a1 + 16);
}

//----- (00000000005611F0) ----------------------------------------------------
__int64 __fastcall NotificationMessage::setNotification(__int64 result, __int64 a2)
{
  *(result + 136) = a2;
  return result;
}

//----- (00000000005C8F70) ----------------------------------------------------
__int64 __fastcall NotificationMessage::decode(PiranhaMessage *a1)
{
  int VInt; // w0
  __int64 v3; // x0

  PiranhaMessage::decode(a1);
  VInt = ByteStream::readVInt(a1 + 16);
  v3 = NotificationFactory::create(VInt);
  *(a1 + 17) = v3;
  return (*(*v3 + 32LL))(v3, a1 + 2);
}
// 6160A4: using guessed type _QWORD PiranhaMessage::decode(PiranhaMessage *__hidden this);

//----- (0000000000623410) ----------------------------------------------------
__int64 __fastcall NotificationMessage::NotificationMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6B868;
  a1[17] = 0;
  return result;
}
// D6B868: using guessed type void (__fastcall *off_D6B868[2])(PiranhaMessage *__hidden this);

//----- (00000000008BCF58) ----------------------------------------------------
__int64 NotificationMessage::getMessageType()
{
  return 20801;
}

//----- (00000000008E3A18) ----------------------------------------------------
__int64 __fastcall NotificationMessage::destruct(__int64 a1)
{
  __int64 result; // x0

  PiranhaMessage::destruct(a1);
  result = *(a1 + 136);
  if ( result )
  {
    (*(*result + 40LL))(result);
    result = *(a1 + 136);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 136) = 0;
  }
  *(a1 + 136) = 0;
  return result;
}

//----- (000000000096465C) ----------------------------------------------------
__int64 __fastcall NotificationMessage::removeNotification(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(a1 + 136);
  *(a1 + 136) = 0;
  return v1;
}
