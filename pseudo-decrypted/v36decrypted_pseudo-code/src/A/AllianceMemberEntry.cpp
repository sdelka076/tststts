//
// Group: AllianceMemberEntry
// Total functions: 14
//

//----- (00000000001A67D8) ----------------------------------------------------
bool __fastcall AllianceMemberEntry::hasLowerRoleThan(__int64 a1, int a2)
{
  int v2; // w8

  v2 = *(a1 + 40);
  switch ( a2 )
  {
    case 4:
      return v2 != 2 && v2 != 4;
    case 3:
      return v2 == 1;
    case 2:
      return v2 != 2;
  }
  return 0;
}

//----- (00000000002367D4) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 152LL))(a2, *(a1 + 32));
  (*(*a2 + 128LL))(a2, *(a1 + 40));
  (*(*a2 + 128LL))(a2, *(a1 + 44));
  (*(*a2 + 128LL))(a2, *(a1 + 60));
  (*(*a2 + 128LL))(a2, *(a1 + 64));
  (*(*a2 + 128LL))(a2, *(a1 + 68));
  (*(*a2 + 64LL))(a2, *(a1 + 72));
  return PlayerDisplayData::encode(*(a1 + 48), a2);
}

//----- (000000000024376C) ----------------------------------------------------
// Alternative name is '_ZN19AllianceMemberEntryC1Ev'
long double __fastcall AllianceMemberEntry::AllianceMemberEntry(_OWORD *a1)
{
  long double result; // q0

  *(a1 + 57) = 0u;
  a1[2] = 0u;
  a1[3] = 0u;
  *a1 = 0u;
  a1[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000259B94) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::getLastOnlineTime(__int64 a1)
{
  return *(a1 + 8);
}

//----- (0000000000323F58) ----------------------------------------------------
bool __fastcall AllianceMemberEntry::hasLowerRole(int a1, int a2)
{
  switch ( a2 )
  {
    case 4:
      return a1 != 2 && a1 != 4;
    case 3:
      return a1 == 1;
    case 2:
      return a1 != 2;
  }
  return 0;
}

//----- (00000000003A3514) ----------------------------------------------------
long double __fastcall AllianceMemberEntry::destruct(__int64 a1)
{
  void *v2; // x0
  __int64 v3; // x0
  void *v4; // x20
  long double result; // q0

  v2 = *(a1 + 32);
  if ( v2 )
    ___ZdlPv(v2);
  v3 = *(a1 + 48);
  *(a1 + 32) = 0;
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v4 = *(a1 + 48);
    if ( v4 )
    {
      String::~String(*(a1 + 48));
      ___ZdlPv(v4);
    }
    *(a1 + 48) = 0;
  }
  *(a1 + 57) = 0u;
  *(a1 + 32) = 0u;
  *(a1 + 48) = 0u;
  *a1 = 0u;
  *(a1 + 16) = 0u;
  *&result = 0u;
  return result;
}

//----- (00000000003E9BD8) ----------------------------------------------------
_OWORD *__fastcall AllianceMemberEntry::clone(__int64 a1)
{
  _OWORD *v2; // x0
  __int64 v3; // x8
  _OWORD *v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w0
  __int64 v8; // x8
  int v9; // w0
  __int64 v10; // x8
  int v11; // w0
  __int64 v12; // x8
  int v13; // w0
  __int64 v14; // x8
  int v15; // w0
  __int64 v16; // x8
  __int64 v17; // x20
  std::__shared_weak_count *v18; // x20
  unsigned __int64 *v19; // x8
  unsigned __int64 v20; // x9
  std::__shared_weak_count *v21; // x20
  unsigned __int64 *v22; // x8
  unsigned __int64 v23; // x9
  _QWORD v25[9]; // [xsp+8h] [xbp-98h] BYREF
  unsigned __int64 *v26; // [xsp+50h] [xbp-50h]
  unsigned __int64 *v27; // [xsp+60h] [xbp-40h]
  __int64 v28; // [xsp+78h] [xbp-28h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ByteStream::ByteStream(v25, 1000);
  v2 = ___Znwm(0x50u);
  v3 = v25[0];
  *v2 = 0u;
  v2[1] = 0u;
  v2[2] = 0u;
  v2[3] = 0u;
  *(v2 + 57) = 0u;
  v4 = v2;
  (*(v3 + 152))(v25, *(a1 + 32));
  (*(v25[0] + 128LL))(v25, *(a1 + 40));
  (*(v25[0] + 128LL))(v25, *(a1 + 44));
  (*(v25[0] + 128LL))(v25, *(a1 + 60));
  (*(v25[0] + 128LL))(v25, *(a1 + 64));
  (*(v25[0] + 128LL))(v25, *(a1 + 68));
  (*(v25[0] + 64LL))(v25, *(a1 + 72));
  PlayerDisplayData::encode(*(a1 + 48), v25);
  ByteStream::setOffset(v25, 0, 0);
  v5 = (*(v25[0] + 272LL))(v25);
  v6 = v25[0];
  *(v4 + 4) = v5;
  v7 = (*(v6 + 248))(v25);
  v8 = v25[0];
  *(v4 + 10) = v7;
  v9 = (*(v8 + 248))(v25);
  v10 = v25[0];
  *(v4 + 11) = v9;
  v11 = (*(v10 + 248))(v25);
  v12 = v25[0];
  *(v4 + 15) = v11;
  v13 = (*(v12 + 248))(v25);
  v14 = v25[0];
  *(v4 + 16) = v13;
  v15 = (*(v14 + 248))(v25);
  v16 = v25[0];
  *(v4 + 17) = v15;
  *(v4 + 72) = (*(v16 + 208))(v25) & 1;
  v17 = ___Znwm(0x20u);
  PlayerDisplayData::PlayerDisplayData(v17, v25);
  *(v4 + 6) = v17;
  ByteStream::destruct(v25);
  v18 = v27;
  v25[7] = off_D78020;
  v25[0] = off_D5C468;
  if ( v27 )
  {
    v19 = v27 + 1;
    do
      v20 = __ldaxr(v19);
    while ( __stlxr(v20 - 1, v19) );
    if ( !v20 )
    {
      (*(*v18 + 16LL))(v18);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v18);
    }
  }
  v21 = v26;
  if ( v26 )
  {
    v22 = v26 + 1;
    do
      v23 = __ldaxr(v22);
    while ( __stlxr(v23 - 1, v22) );
    if ( !v23 )
    {
      (*(*v21 + 16LL))(v21);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v21);
    }
  }
  return v4;
}
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);

//----- (000000000062F25C) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::setLastOnlineTime(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000064244C) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::decode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  *(a1 + 32) = (*(*a2 + 272LL))(a2);
  *(a1 + 40) = (*(*a2 + 248LL))(a2);
  *(a1 + 44) = (*(*a2 + 248LL))(a2);
  *(a1 + 60) = (*(*a2 + 248LL))(a2);
  *(a1 + 64) = (*(*a2 + 248LL))(a2);
  *(a1 + 68) = (*(*a2 + 248LL))(a2);
  *(a1 + 72) = (*(*a2 + 208LL))(a2) & 1;
  v4 = ___Znwm(0x20u);
  result = PlayerDisplayData::PlayerDisplayData(v4, a2);
  *(a1 + 48) = v4;
  return result;
}

//----- (000000000066F1E4) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::getAllianceRole(__int64 a1)
{
  __int64 Table; // x0

  Table = LogicDataTables::getTable(25);
  return (*(*Table + 40LL))(Table, *(a1 + 40));
}

//----- (0000000000686C5C) ----------------------------------------------------
_QWORD *__fastcall AllianceMemberEntry::setCreatedTime(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (00000000006B9974) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::getCreatedTime(__int64 a1)
{
  return *a1;
}

//----- (000000000071EFB0) ----------------------------------------------------
void __fastcall AllianceMemberEntry::setDisplayData(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  void *v5; // x21

  v3 = *(a1 + 48);
  if ( v3 )
  {
    PlayerDisplayData::destruct(v3);
    v5 = *(a1 + 48);
    if ( v5 )
    {
      String::~String(*(a1 + 48));
      ___ZdlPv(v5);
    }
    *(a1 + 48) = 0;
  }
  *(a1 + 48) = a2;
}

//----- (00000000007DB7A8) ----------------------------------------------------
__int64 __fastcall AllianceMemberEntry::setAllianceRole(__int64 a1, __int64 a2)
{
  __int64 Table; // x0
  __int64 result; // x0

  Table = LogicDataTables::getTable(25);
  result = LogicDataTable::getIndexInTable(Table, a2);
  *(a1 + 40) = result;
  return result;
}
