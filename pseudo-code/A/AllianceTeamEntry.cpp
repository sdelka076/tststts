//
// Group: AllianceTeamEntry
// Total functions: 12
//

//----- (00000000002604D4) ----------------------------------------------------
// Alternative name is '_ZN17AllianceTeamEntryC1Ev'
__int64 __fastcall AllianceTeamEntry::AllianceTeamEntry(__int64 result)
{
  *(result + 48) = 0;
  *(result + 60) = 0;
  *(result + 56) = 0;
  *result = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 39) = 0;
  return result;
}

//----- (00000000002AA640) ----------------------------------------------------
__int64 __fastcall AllianceTeamEntry::getPenalty(__int64 a1, unsigned int a2, char a3)
{
  if ( (a3 & 1) != 0 )
    return a2;
  else
    return 0;
}

//----- (00000000002BC3C0) ----------------------------------------------------
__int64 __fastcall AllianceTeamEntry::idListsMatch(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 i; // x21
  unsigned __int64 v6; // x0
  unsigned __int64 v7; // x1

  v2 = *(a1 + 12);
  if ( v2 != *(a2 + 12) )
    return 0;
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v6 = *(*a1 + 8 * i);
      v7 = *(*a2 + 8 * i);
      if ( v6 && v7 )
      {
        if ( !LogicLong::equals(v6, v7) )
          return 0;
        v2 = *(a1 + 12);
      }
      else if ( v6 | v7 )
      {
        return 0;
      }
    }
  }
  return 1;
}

//----- (0000000000538D6C) ----------------------------------------------------
__int64 __fastcall AllianceTeamEntry::encode(unsigned int *a1, __int64 a2)
{
  unsigned int *v4; // x21
  unsigned int HigherInt; // w0
  unsigned int LowerInt; // w0
  unsigned int *v7; // x21
  unsigned int v8; // w0
  unsigned int v9; // w0
  __int64 result; // x0
  __int64 v11; // x8
  __int64 v12; // x22
  unsigned int *v13; // x21
  unsigned int v14; // w0
  unsigned int v15; // w0

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 152LL))(a2, *(a1 + 1));
  (*(*a2 + 128LL))(a2, a1[4]);
  v4 = *(a1 + 3);
  HigherInt = LogicLong::getHigherInt(v4);
  (*(*a2 + 128LL))(a2, HigherInt);
  LowerInt = LogicLong::getLowerInt(v4);
  (*(*a2 + 128LL))(a2, LowerInt);
  v7 = *(a1 + 4);
  v8 = LogicLong::getHigherInt(v7);
  (*(*a2 + 128LL))(a2, v8);
  v9 = LogicLong::getLowerInt(v7);
  (*(*a2 + 128LL))(a2, v9);
  (*(*a2 + 64LL))(a2, *(a1 + 40));
  (*(*a2 + 64LL))(a2, *(a1 + 41));
  (*(*a2 + 64LL))(a2, *(a1 + 42));
  result = (*(*a2 + 128LL))(a2, *(*(a1 + 6) + 12LL));
  v11 = *(a1 + 6);
  if ( *(v11 + 12) >= 1 )
  {
    v12 = 0;
    do
    {
      v13 = *(*v11 + 8 * v12);
      v14 = LogicLong::getHigherInt(v13);
      (*(*a2 + 128LL))(a2, v14);
      v15 = LogicLong::getLowerInt(v13);
      result = (*(*a2 + 128LL))(a2, v15);
      v11 = *(a1 + 6);
      ++v12;
    }
    while ( v12 < *(v11 + 12) );
  }
  return result;
}

//----- (0000000000640ED4) ----------------------------------------------------
bool __fastcall AllianceTeamEntry::idsMatch(unsigned __int64 a1, unsigned __int64 a2)
{
  if ( a1 && a2 )
    return LogicLong::equals(a1, a2);
  else
    return (a1 | a2) == 0;
}

//----- (0000000000654E34) ----------------------------------------------------
__int64 __fastcall AllianceTeamEntry::writeId(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int HigherInt; // w0
  __int64 LowerInt; // x1

  HigherInt = LogicLong::getHigherInt(a3);
  (*(*a2 + 128LL))(a2, HigherInt);
  LowerInt = LogicLong::getLowerInt(a3);
  return (*(*a2 + 128LL))(a2, LowerInt);
}

//----- (00000000006DAECC) ----------------------------------------------------
int *__fastcall AllianceTeamEntry::refreshSortScore(int *result)
{
  int v1; // w9
  int v2; // w14
  int v3; // w8
  int v4; // w10
  int v5; // w11
  int v6; // w8
  int v7; // w10
  int v8; // w8
  int v9; // w11
  int v10; // w8
  int v11; // w10
  int v12; // w8
  int v13; // w11
  int v14; // w8
  int v15; // w10
  int v16; // w8
  int v17; // w11
  int v18; // w8
  int v19; // w10
  int v20; // w8
  int v21; // w11
  int v22; // w8
  int v23; // w10
  int v24; // w8
  int v25; // w11
  int v26; // w8
  int v27; // w10
  int v28; // w8
  int v29; // w11
  int v30; // w12
  int v31; // w8
  int v32; // w11
  int v33; // w8
  int v34; // w12
  int v35; // w8
  int v36; // w11
  int v37; // w8
  int v38; // w9

  v1 = *result;
  v2 = result[4];
  v3 = result[1] - *(*(result + 6) + 12LL);
  if ( v3 )
    v4 = 0;
  else
    v4 = 1000000;
  if ( *(result + 56) )
    v5 = 0;
  else
    v5 = 100000;
  v6 = v4 + 100 * v3;
  if ( v2 == 3 )
    v7 = 10000;
  else
    v7 = 0;
  v8 = v6 + v5;
  if ( v2 == 11 )
    v9 = 10000;
  else
    v9 = 0;
  v10 = v8 + v7;
  if ( v2 == 13 )
    v11 = 10000;
  else
    v11 = 0;
  v12 = v10 + v9;
  if ( v2 == 9 )
    v13 = 10000;
  else
    v13 = 0;
  v14 = v12 + v11;
  if ( v2 == 10 )
    v15 = 10000;
  else
    v15 = 0;
  v16 = v14 + v13;
  if ( v2 == 2 )
    v17 = 20000;
  else
    v17 = 0;
  v18 = v16 + v15;
  if ( v2 == 5 )
    v19 = 30000;
  else
    v19 = 0;
  v20 = v18 + v17;
  if ( v2 == 7 )
    v21 = 40000;
  else
    v21 = 0;
  v22 = v20 + v19;
  if ( v2 == 1 )
    v23 = 50000;
  else
    v23 = 0;
  v24 = v22 + v21;
  if ( v2 == 14 )
    v25 = 50000;
  else
    v25 = 0;
  v26 = v24 + v23;
  if ( v2 == 15 )
    v27 = 140000;
  else
    v27 = 0;
  v28 = v26 + v25;
  if ( v2 == 4 )
    v29 = 60000;
  else
    v29 = 0;
  if ( v2 == -1 )
    v30 = 70000;
  else
    v30 = 0;
  v31 = v28 + v29;
  if ( v2 )
    v32 = 0;
  else
    v32 = 80000;
  v33 = v31 + v30;
  if ( v2 == 12 )
    v34 = 10000;
  else
    v34 = 0;
  v35 = v33 + v32 + v34;
  if ( v1 )
    v36 = 0;
  else
    v36 = 1000;
  v37 = v35 + v27;
  if ( v1 == 1 )
    v38 = 2000;
  else
    v38 = 0;
  result[15] = v37 + v36 + v38;
  return result;
}

//----- (000000000073EED4) ----------------------------------------------------
// Alternative name is '_ZN17AllianceTeamEntryC1EiiP9LogicLongiS1_S1_bbbP14LogicArrayListIS1_E'
__int64 __fastcall AllianceTeamEntry::AllianceTeamEntry(
        __int64 result,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11)
{
  *(result + 60) = 0;
  *(result + 56) = 0;
  *result = a2;
  *(result + 4) = a3;
  *(result + 8) = a4;
  *(result + 16) = a5;
  *(result + 24) = a6;
  *(result + 32) = a7;
  *(result + 40) = a8 & 1;
  *(result + 41) = a9 & 1;
  *(result + 42) = a10 & 1;
  *(result + 48) = a11;
  return result;
}

//----- (0000000000747A68) ----------------------------------------------------
void __fastcall AllianceTeamEntry::decode(__int64 a1, __int64 a2)
{
  int v4; // w21
  int v5; // w22
  _DWORD *v6; // x23
  int v7; // w21
  int v8; // w22
  _DWORD *v9; // x23
  _QWORD *v10; // x0
  int v11; // w0
  int v12; // w21
  int v13; // w25
  __int64 *v14; // x8
  __int64 v15; // x27
  int v16; // w23
  int v17; // w24
  _DWORD *v18; // x22
  int v19; // w24
  int v20; // w28
  __int64 v21; // x0
  unsigned __int64 v22; // x0
  __int64 *v23; // x8
  __int64 v24; // x9
  unsigned __int64 v25; // x23
  __int64 v26; // x11
  int v27; // w9
  _QWORD *v28; // x10
  __int64 v29; // x9
  bool v30; // cc
  __int64 v31; // x10
  _OWORD *v32; // x14
  __int64 *v33; // x13
  __int128 *v34; // x8
  __int64 v35; // x15
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 v38; // t1

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 272LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  v4 = (*(*a2 + 248LL))(a2);
  v5 = (*(*a2 + 248LL))(a2);
  v6 = ___Znwm(8u);
  LogicLong::LogicLong(v6, v4, v5);
  *(a1 + 24) = v6;
  v7 = (*(*a2 + 248LL))(a2);
  v8 = (*(*a2 + 248LL))(a2);
  v9 = ___Znwm(8u);
  LogicLong::LogicLong(v9, v7, v8);
  *(a1 + 32) = v9;
  *(a1 + 40) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 41) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 42) = (*(*a2 + 208LL))(a2) & 1;
  v10 = ___Znwm(0x10u);
  *v10 = 0;
  v10[1] = 0;
  *(a1 + 48) = v10;
  v11 = (*(*a2 + 248LL))(a2);
  if ( v11 >= 1 )
  {
    v12 = v11;
    v13 = 0;
    while ( 1 )
    {
      v15 = *(a1 + 48);
      v16 = (*(*a2 + 248LL))(a2);
      v17 = (*(*a2 + 248LL))(a2);
      v18 = ___Znwm(8u);
      LogicLong::LogicLong(v18, v16, v17);
      v19 = *(v15 + 12);
      if ( v19 != *(v15 + 8) )
        goto LABEL_4;
      v20 = 2 * v19 ? 2 * v19 : 5;
      if ( v19 >= v20 )
        goto LABEL_4;
      v21 = v20 >> 61 ? -1LL : 8LL * v20;
      v22 = ___Znam(v21);
      v23 = *v15;
      v24 = (v19 - 1);
      v25 = v22;
      if ( v19 >= 1 )
        break;
LABEL_23:
      if ( v23 )
      {
        ___ZdaPv(v23);
        v19 = *(v15 + 12);
      }
      *v15 = v25;
      *(v15 + 8) = v20;
LABEL_4:
      v14 = *v15;
      ++v13;
      *(v15 + 12) = v19 + 1;
      v14[v19] = v18;
      if ( v13 == v12 )
        return;
    }
    v26 = v24 + 1;
    if ( (v24 + 1) >= 4 )
    {
      v29 = v24;
      if ( v22 >= &v23[v29 + 1] || (v30 = v22 + v29 * 8 + 8 > v23, v27 = v19, v28 = v22, !v30) )
      {
        v31 = v26 & 0x1FFFFFFFCLL;
        v32 = (v22 + 16);
        v27 = v19 - (v26 & 0xFFFFFFFC);
        v33 = &v23[v31];
        v28 = (v22 + v31 * 8);
        v34 = (v23 + 2);
        v35 = v26 & 0x1FFFFFFFCLL;
        do
        {
          v36 = *(v34 - 1);
          v37 = *v34;
          v35 -= 4;
          v34 += 2;
          *(v32 - 1) = v36;
          *v32 = v37;
          v32 += 2;
        }
        while ( v35 );
        v23 = v33;
        if ( v26 == (v26 & 0x1FFFFFFFCLL) )
          goto LABEL_22;
      }
    }
    else
    {
      v27 = v19;
      v28 = v22;
    }
    do
    {
      v38 = *v23++;
      --v27;
      *v28++ = v38;
    }
    while ( v27 > 0 );
LABEL_22:
    v23 = *v15;
    goto LABEL_23;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000089BFD4) ----------------------------------------------------
__int64 __fastcall AllianceTeamEntry::calculateSortScore(int *a1)
{
  int v1; // w9
  int v2; // w14
  int v3; // w8
  int v4; // w10
  int v5; // w11
  int v6; // w8
  int v7; // w10
  int v8; // w8
  int v9; // w11
  int v10; // w8
  int v11; // w10
  int v12; // w8
  int v13; // w11
  int v14; // w8
  int v15; // w10
  int v16; // w8
  int v17; // w11
  int v18; // w8
  int v19; // w10
  int v20; // w8
  int v21; // w11
  int v22; // w8
  int v23; // w10
  int v24; // w8
  int v25; // w11
  int v26; // w8
  int v27; // w10
  int v28; // w8
  int v29; // w11
  int v30; // w12
  int v31; // w8
  int v32; // w11
  int v33; // w8
  int v34; // w12
  int v35; // w8
  int v36; // w11
  int v37; // w8
  int v38; // w9

  v1 = *a1;
  v2 = a1[4];
  v3 = a1[1] - *(*(a1 + 6) + 12LL);
  if ( v3 )
    v4 = 0;
  else
    v4 = 1000000;
  if ( *(a1 + 56) )
    v5 = 0;
  else
    v5 = 100000;
  v6 = v4 + 100 * v3;
  if ( v2 == 3 )
    v7 = 10000;
  else
    v7 = 0;
  v8 = v6 + v5;
  if ( v2 == 11 )
    v9 = 10000;
  else
    v9 = 0;
  v10 = v8 + v7;
  if ( v2 == 13 )
    v11 = 10000;
  else
    v11 = 0;
  v12 = v10 + v9;
  if ( v2 == 9 )
    v13 = 10000;
  else
    v13 = 0;
  v14 = v12 + v11;
  if ( v2 == 10 )
    v15 = 10000;
  else
    v15 = 0;
  v16 = v14 + v13;
  if ( v2 == 2 )
    v17 = 20000;
  else
    v17 = 0;
  v18 = v16 + v15;
  if ( v2 == 5 )
    v19 = 30000;
  else
    v19 = 0;
  v20 = v18 + v17;
  if ( v2 == 7 )
    v21 = 40000;
  else
    v21 = 0;
  v22 = v20 + v19;
  if ( v2 == 1 )
    v23 = 50000;
  else
    v23 = 0;
  v24 = v22 + v21;
  if ( v2 == 14 )
    v25 = 50000;
  else
    v25 = 0;
  v26 = v24 + v23;
  if ( v2 == 15 )
    v27 = 140000;
  else
    v27 = 0;
  v28 = v26 + v25;
  if ( v2 == 4 )
    v29 = 60000;
  else
    v29 = 0;
  if ( v2 == -1 )
    v30 = 70000;
  else
    v30 = 0;
  v31 = v28 + v29;
  if ( v2 )
    v32 = 0;
  else
    v32 = 80000;
  v33 = v31 + v30;
  if ( v2 == 12 )
    v34 = 10000;
  else
    v34 = 0;
  v35 = v33 + v32;
  if ( v1 )
    v36 = 0;
  else
    v36 = 1000;
  v37 = v35 + v34;
  if ( v1 == 1 )
    v38 = 2000;
  else
    v38 = 0;
  return (v37 + v36 + v38 + v27);
}

//----- (00000000008A970C) ----------------------------------------------------
void __fastcall AllianceTeamEntry::destruct(__int64 a1)
{
  void **v1; // x20
  int i; // w9
  void **v4; // x12
  int v5; // w8
  void *v6; // x0
  unsigned __int64 v7; // x10
  void **v8; // x9
  _OWORD *v9; // x12
  __int64 v10; // x13
  __int128 v11; // q1
  _QWORD *v12; // x9
  void *v13; // x0
  void *v14; // x0
  void *v15; // x0

  v1 = *(a1 + 48);
  for ( i = *(v1 + 3); i; i = *(v1 + 3) )
  {
    v4 = *v1;
    v5 = i - 1;
    v6 = **v1;
    *(v1 + 3) = i - 1;
    if ( i - 1 >= 1 )
    {
      v7 = (i - 2) + 1LL;
      if ( v7 >= 4 )
      {
        v5 -= (i - 1) & 0xFFFFFFFC;
        v8 = &v4[v7 & 0x1FFFFFFFCLL];
        v9 = v4 + 2;
        v10 = v7 & 0x1FFFFFFFCLL;
        do
        {
          v11 = *(v9 + 8);
          v10 -= 4;
          *(v9 - 1) = *(v9 - 8);
          *v9 = v11;
          v9 += 2;
        }
        while ( v10 );
        if ( v7 == (v7 & 0x1FFFFFFFCLL) )
          goto LABEL_12;
      }
      else
      {
        v8 = v4;
      }
      v12 = v8 + 1;
      do
      {
        --v5;
        *(v12 - 1) = *v12;
        ++v12;
      }
      while ( v5 > 0 );
    }
LABEL_12:
    if ( v6 )
      ___ZdlPv(v6);
    v1 = *(a1 + 48);
  }
  if ( v1 )
  {
    if ( *v1 )
      ___ZdaPv(*v1);
    ___ZdlPv(v1);
  }
  v13 = *(a1 + 8);
  *(a1 + 48) = 0;
  if ( v13 )
    ___ZdlPv(v13);
  v14 = *(a1 + 24);
  *(a1 + 8) = 0;
  if ( v14 )
    ___ZdlPv(v14);
  v15 = *(a1 + 32);
  *(a1 + 24) = 0;
  if ( v15 )
    ___ZdlPv(v15);
  *(a1 + 48) = 0;
  *(a1 + 60) = 0;
  *(a1 + 56) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  *(a1 + 39) = 0;
}

//----- (00000000009087B0) ----------------------------------------------------
_DWORD *__fastcall AllianceTeamEntry::readId(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  int v3; // w20
  _DWORD *v4; // x21

  v2 = a2;
  v3 = (*(*a2 + 248LL))(a2);
  LODWORD(v2) = (*(*v2 + 248LL))(v2);
  v4 = ___Znwm(8u);
  LogicLong::LogicLong(v4, v3, v2);
  return v4;
}
