//
// Group: TitanLoginMessage
// Total functions: 2
//

//----- (000000000019E33C) ----------------------------------------------------
__int64 TitanLoginMessage::getMessageType()
{
  return 10101;
}

//----- (00000000008A4F84) ----------------------------------------------------
__int64 __fastcall TitanLoginMessage::TitanLoginMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D5D758;
  return result;
}
// D5D758: using guessed type void (__fastcall *[2])(PiranhaMessage *__hidden this);
