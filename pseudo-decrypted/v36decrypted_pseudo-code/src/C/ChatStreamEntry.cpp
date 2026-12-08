//
// Group: ChatStreamEntry
// Total functions: 8
//

//----- (00000000001A00CC) ----------------------------------------------------
__int64 __fastcall ChatStreamEntry::getMessage(__int64 a1)
{
  return *(a1 + 48);
}

//----- (000000000024C6A4) ----------------------------------------------------
void __fastcall ChatStreamEntry::destruct(_QWORD *a1)
{
  void *v2; // x20

  StreamEntry::destruct(a1);
  v2 = a1[6];
  if ( v2 )
  {
    String::~String(a1[6]);
    ___ZdlPv(v2);
  }
  a1[6] = 0;
}

//----- (00000000002A02A4) ----------------------------------------------------
__int64 __fastcall ChatStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  StreamEntry::decode(a1, a2);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 48) = result;
  return result;
}

//----- (000000000085F428) ----------------------------------------------------
// Alternative name is '_ZN15ChatStreamEntryC1Ev'
void __fastcall ChatStreamEntry::ChatStreamEntry(_QWORD *a1)
{
  StreamEntry::StreamEntry(a1);
  *a1 = off_D4FAE8;
  a1[6] = 0;
}
// D4FAE8: using guessed type void (__fastcall *off_D4FAE8[2])(StreamEntry *__hidden this);

//----- (000000000089D874) ----------------------------------------------------
__int64 __fastcall ChatStreamEntry::setMessage(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (0000000000929D4C) ----------------------------------------------------
__int64 __fastcall ChatStreamEntry::encode(__int64 a1, __int64 a2)
{
  StreamEntry::encode(a1, a2);
  return (*(*a2 + 56LL))(a2, *(a1 + 48));
}

//----- (0000000000996D78) ----------------------------------------------------
__int64 ChatStreamEntry::getStreamEntryType()
{
  return 2;
}

//----- (00000000009BD014) ----------------------------------------------------
__int64 ChatStreamEntry::isContentReportingAvailable()
{
  return 1;
}
