//
// Group: AllianceEventStreamEntry
// Total functions: 6
//

//----- (00000000003292E0) ----------------------------------------------------
__int64 __fastcall AllianceEventStreamEntry::encode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  unsigned int *v5; // x1

  StreamEntry::encode(a1, a2);
  (*(*a2 + 128LL))(a2, *(a1 + 64));
  result = (*(*a2 + 64LL))(a2, *(a1 + 48) != 0);
  v5 = *(a1 + 48);
  if ( v5 )
  {
    ByteStreamHelper::encodeLogicLong(a2, v5);
    return (*(*a2 + 56LL))(a2, *(a1 + 56));
  }
  return result;
}

//----- (0000000000329B90) ----------------------------------------------------
// Alternative name is '_ZN24AllianceEventStreamEntryC1Ev'
void __fastcall AllianceEventStreamEntry::AllianceEventStreamEntry(__int64 a1)
{
  StreamEntry::StreamEntry(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *a1 = off_D60260;
  *(a1 + 64) = 0;
}
// D60260: using guessed type void (__fastcall *off_D60260[2])(StreamEntry *__hidden this);

//----- (000000000053CC38) ----------------------------------------------------
void __fastcall AllianceEventStreamEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20

  StreamEntry::destruct(a1);
  v2 = *(a1 + 48);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 56);
  *(a1 + 48) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
}

//----- (0000000000627738) ----------------------------------------------------
bool __fastcall AllianceEventStreamEntry::isAgeGated(__int64 a1)
{
  return (*(a1 + 64) | 1) == 115;
}

//----- (000000000094BC3C) ----------------------------------------------------
__int64 __fastcall AllianceEventStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  _QWORD *v5; // x21

  StreamEntry::decode(a1, a2);
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 208LL))(a2);
  if ( (result & 1) != 0 )
  {
    v5 = ___Znwm(8u);
    LogicLong::LogicLong(v5);
    *(a1 + 48) = v5;
    ByteStreamHelper::decodeLogicLong(a2, v5);
    result = (*(*a2 + 176LL))(a2, 900000);
    *(a1 + 56) = result;
  }
  return result;
}

//----- (00000000009B1ED0) ----------------------------------------------------
__int64 AllianceEventStreamEntry::getStreamEntryType()
{
  return 4;
}
