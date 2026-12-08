//
// Group: TeamCreatedStreamEntry
// Total functions: 5
//

//----- (00000000002B1D4C) ----------------------------------------------------
// Alternative name is '_ZN22TeamCreatedStreamEntryC1Ev'
void __fastcall TeamCreatedStreamEntry::TeamCreatedStreamEntry(__int64 a1)
{
  StreamEntry::StreamEntry(a1);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  *a1 = off_D4C1F0;
  *(a1 + 64) = 0;
}
// D4C1F0: using guessed type void (__fastcall *off_D4C1F0[2])(StreamEntry *__hidden this);

//----- (000000000046381C) ----------------------------------------------------
__int64 __fastcall TeamCreatedStreamEntry::encode(__int64 a1, __int64 a2)
{
  StreamEntry::encode(a1, a2);
  (*(*a2 + 152LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, *(a1 + 56));
  (*(*a2 + 128LL))(a2, *(a1 + 60));
  return (*(*a2 + 128LL))(a2, *(a1 + 64));
}

//----- (0000000000765E90) ----------------------------------------------------
__int64 __fastcall TeamCreatedStreamEntry::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  StreamEntry::decode(a1, a2);
  *(a1 + 48) = (*(*a2 + 272LL))(a2);
  *(a1 + 56) = (*(*a2 + 248LL))(a2);
  *(a1 + 60) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = result;
  return result;
}

//----- (0000000000876088) ----------------------------------------------------
void __fastcall TeamCreatedStreamEntry::destruct(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x19
  void *v4; // t1

  StreamEntry::destruct(a1);
  v4 = a1[6];
  v3 = a1 + 6;
  v2 = v4;
  if ( v4 )
    ___ZdlPv(v2);
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 4) = 0;
}

//----- (0000000000A40658) ----------------------------------------------------
__int64 TeamCreatedStreamEntry::getStreamEntryType()
{
  return 77;
}
