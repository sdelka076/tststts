//
// Group: TitanLoginFailedMessage
// Total functions: 2
//

//----- (00000000002377D8) ----------------------------------------------------
__int64 __fastcall TitanLoginFailedMessage::TitanLoginFailedMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = PiranhaMessage::PiranhaMessage();
  *a1 = off_D6BC78;
  return result;
}
// D6BC78: using guessed type void (__fastcall *[2])(PiranhaMessage *__hidden this);

//----- (00000000006CA2FC) ----------------------------------------------------
__int64 TitanLoginFailedMessage::getMessageType()
{
  return 20103;
}
