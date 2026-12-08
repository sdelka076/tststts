//
// Group: MessageDataStreamEntry
// Total functions: 7
//

//----- (0000000000250FC0) ----------------------------------------------------
void __fastcall MessageDataStreamEntry::destruct(_QWORD *a1)
{
  StreamEntry::destruct(a1);
  a1[6] = 0;
}

//----- (00000000003E7608) ----------------------------------------------------
__int64 __fastcall MessageDataStreamEntry::getMessageData(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000462EE4) ----------------------------------------------------
__int64 __fastcall MessageDataStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  StreamEntry::decode(a1, a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 48) = result;
  return result;
}

//----- (000000000068DAB0) ----------------------------------------------------
__int64 __fastcall MessageDataStreamEntry::encode(__int64 a1, _QWORD *a2)
{
  StreamEntry::encode(a1, a2);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 48));
}

//----- (000000000072876C) ----------------------------------------------------
// Alternative name is '_ZN22MessageDataStreamEntryC1Ev'
void __fastcall MessageDataStreamEntry::MessageDataStreamEntry(_QWORD *a1)
{
  StreamEntry::StreamEntry(a1);
  *a1 = off_D59398;
  a1[6] = 0;
}
// D59398: using guessed type void (__fastcall *off_D59398[2])(StreamEntry *__hidden this);

//----- (000000000074AE68) ----------------------------------------------------
__int64 __fastcall MessageDataStreamEntry::setMessageData(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (0000000000A1B2BC) ----------------------------------------------------
__int64 MessageDataStreamEntry::getStreamEntryType()
{
  return 6;
}
