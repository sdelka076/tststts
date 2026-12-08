//
// Group: AllianceFullEntry
// Total functions: 12
//

//----- (000000000023350C) ----------------------------------------------------
_QWORD *__fastcall AllianceFullEntry::setAllianceHeaderEntry(_QWORD *result, __int64 a2)
{
  *result = a2;
  return result;
}

//----- (0000000000253A58) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::decode(__int64 *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  int v6; // w21
  __int64 *v7; // x22
  int v8; // w24
  __int64 *v9; // x8
  _OWORD *v10; // x22
  __int64 v11; // x26
  int v12; // w27
  int v13; // w28
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x9
  unsigned __int64 v18; // x23
  __int64 v19; // x11
  int v20; // w9
  _QWORD *v21; // x10
  __int64 v22; // x9
  bool v23; // cc
  __int64 v24; // x10
  _OWORD *v25; // x14
  __int64 *v26; // x13
  __int128 *v27; // x8
  __int64 v28; // x15
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1

  v4 = ___Znwm(0x48u);
  AllianceHeaderEntry::AllianceHeaderEntry(v4);
  *a1 = v4;
  AllianceHeaderEntry::decode(v4, a2);
  a1[2] = (*(*a2 + 176LL))(a2, 900000);
  result = (*(*a2 + 248LL))(a2);
  if ( (result & 0x80000000) != 0 )
  {
    a1[1] = 0;
  }
  else
  {
    v6 = result;
    v7 = ___Znwm(0x10u);
    *v7 = 0;
    v7[1] = 0;
    *(v7 + 2) = v6;
    result = ___Znam(8LL * v6);
    *v7 = result;
    a1[1] = v7;
    if ( v6 )
    {
      v8 = 0;
      while ( 1 )
      {
        v10 = ___Znwm(0x50u);
        AllianceMemberEntry::AllianceMemberEntry(v10);
        v11 = a1[1];
        v12 = *(v11 + 12);
        if ( v12 != *(v11 + 8) )
          goto LABEL_5;
        v13 = 2 * v12 ? 2 * v12 : 5;
        if ( v12 >= v13 )
          goto LABEL_5;
        v14 = v13 >> 61 ? -1LL : 8LL * v13;
        v15 = ___Znam(v14);
        v16 = *v11;
        v17 = (v12 - 1);
        v18 = v15;
        if ( v12 >= 1 )
          break;
LABEL_24:
        if ( v16 )
        {
          ___ZdaPv(v16);
          v12 = *(v11 + 12);
        }
        *v11 = v18;
        *(v11 + 8) = v13;
LABEL_5:
        v9 = *v11;
        *(v11 + 12) = v12 + 1;
        v9[v12] = v10;
        result = AllianceMemberEntry::decode(v10, a2);
        if ( ++v8 == v6 )
          return result;
      }
      v19 = v17 + 1;
      if ( (v17 + 1) >= 4 )
      {
        v22 = v17;
        if ( v15 >= &v16[v22 + 1] || (v23 = v15 + v22 * 8 + 8 > v16, v20 = v12, v21 = v15, !v23) )
        {
          v24 = v19 & 0x1FFFFFFFCLL;
          v25 = (v15 + 16);
          v20 = v12 - (v19 & 0xFFFFFFFC);
          v26 = &v16[v24];
          v21 = (v15 + v24 * 8);
          v27 = (v16 + 2);
          v28 = v19 & 0x1FFFFFFFCLL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 4;
            v27 += 2;
            *(v25 - 1) = v29;
            *v25 = v30;
            v25 += 2;
          }
          while ( v28 );
          v16 = v26;
          if ( v19 == (v19 & 0x1FFFFFFFCLL) )
            goto LABEL_23;
        }
      }
      else
      {
        v20 = v12;
        v21 = v15;
      }
      do
      {
        v31 = *v16++;
        --v20;
        *v21++ = v31;
      }
      while ( v20 > 0 );
LABEL_23:
      v16 = *v11;
      goto LABEL_24;
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000276F80) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::getAllianceDescription(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000002D9424) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::setAllianceDescription(__int64 result, __int64 a2)
{
  *(result + 16) = a2;
  return result;
}

//----- (00000000003A82F4) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::getMember(__int64 a1, _DWORD *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21

  v2 = *(a1 + 8);
  if ( *(v2 + 12) < 1 )
    return 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(*v2 + 8 * v5);
    if ( LogicLong::equals(*(v6 + 32), a2) )
      break;
    v2 = *(a1 + 8);
    if ( ++v5 >= *(v2 + 12) )
      return 0;
  }
  return v6;
}

//----- (000000000049A4BC) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::encode(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 result; // x0
  __int64 i; // x22

  AllianceHeaderEntry::encode(*a1, a2);
  (*(*a2 + 56LL))(a2, a1[2]);
  v4 = a1[1];
  if ( !v4 )
    return (*(*a2 + 128LL))(a2, 0xFFFFFFFFLL);
  v5 = *(v4 + 12);
  result = (*(*a2 + 128LL))(a2, v5);
  if ( v5 >= 1 )
  {
    for ( i = 0; i != v5; ++i )
      result = AllianceMemberEntry::encode(*(*a1[1] + 8 * i), a2);
  }
  return result;
}

//----- (000000000055EFF8) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::getAllianceMembers(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000006C9ED8) ----------------------------------------------------
void __fastcall AllianceFullEntry::destruct(__int64 a1)
{
  void *v2; // x0
  void *v3; // x20
  __int64 v4; // x20
  __int64 v5; // x22
  void *v6; // x21

  v2 = *a1;
  if ( v2 )
  {
    AllianceHeaderEntry::destruct(v2);
    if ( *a1 )
      ___ZdlPv(*a1);
    *a1 = 0;
  }
  v3 = *(a1 + 16);
  if ( v3 )
  {
    String::~String(*(a1 + 16));
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 8);
  *(a1 + 16) = 0;
  if ( v4 )
  {
    if ( *(v4 + 12) < 1 )
      goto LABEL_21;
    v5 = 0;
    do
    {
      v6 = *(*v4 + 8 * v5);
      if ( v6 )
      {
        AllianceMemberEntry::destruct(*(*v4 + 8 * v5));
        ___ZdlPv(v6);
        v4 = *(a1 + 8);
      }
      ++v5;
    }
    while ( v5 < *(v4 + 12) );
    if ( v4 )
    {
LABEL_21:
      if ( *v4 )
        ___ZdaPv(*v4);
      ___ZdlPv(v4);
    }
    *(a1 + 8) = 0;
  }
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
}

//----- (0000000000703308) ----------------------------------------------------
// Alternative name is '_ZN17AllianceFullEntryC1Ev'
_QWORD *__fastcall AllianceFullEntry::AllianceFullEntry(_QWORD *result)
{
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  return result;
}

//----- (00000000007CEE00) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::getAllianceHeaderEntry(__int64 a1)
{
  return *a1;
}

//----- (00000000008E7FB0) ----------------------------------------------------
__int64 __fastcall AllianceFullEntry::setAllianceMembers(__int64 result, __int64 a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000092CE0C) ----------------------------------------------------
__int64 *__fastcall AllianceFullEntry::clone(__int64 *a1)
{
  _QWORD *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 i; // x22
  __int64 *v6; // x20

  v2 = ___Znwm(0x70u);
  ByteStream::ByteStream(v2, 0);
  AllianceHeaderEntry::encode(*a1, v2);
  (*(*v2 + 56LL))(v2, a1[2]);
  v3 = a1[1];
  if ( v3 )
  {
    v4 = *(v3 + 12);
    (*(*v2 + 128LL))(v2, v4);
    if ( v4 >= 1 )
    {
      for ( i = 0; i != v4; ++i )
        AllianceMemberEntry::encode(*(*a1[1] + 8 * i), v2);
    }
  }
  else
  {
    (*(*v2 + 128LL))(v2, 0xFFFFFFFFLL);
  }
  ByteStream::resetOffset(v2);
  v6 = ___Znwm(0x18u);
  v6[1] = 0;
  v6[2] = 0;
  *v6 = 0;
  AllianceFullEntry::decode(v6, v2);
  (*(*v2 + 16LL))(v2);
  (*(*v2 + 8LL))(v2);
  return v6;
}
