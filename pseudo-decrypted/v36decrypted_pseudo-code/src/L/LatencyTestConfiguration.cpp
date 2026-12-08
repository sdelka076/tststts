//
// Group: LatencyTestConfiguration
// Total functions: 8
//

//----- (0000000000191070) ----------------------------------------------------
__int64 __fastcall LatencyTestConfiguration::decode(__int64 a1, __int64 a2)
{
  unsigned int v4; // w0
  unsigned int v5; // w0
  __int64 result; // x0
  int v7; // w8

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 248LL))(a2);
  *(a1 + 20) = (*(*a2 + 248LL))(a2);
  *(a1 + 24) = (*(*a2 + 248LL))(a2);
  *(a1 + 28) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 29) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 48) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 32) = (*(*a2 + 248LL))(a2);
  *(a1 + 40) = (*(*a2 + 176LL))(a2, 900000);
  v4 = (*(*a2 + 296LL))(a2);
  *(a1 + 72) = v4;
  *(a1 + 64) = (*(*a2 + 304LL))(a2, v4, 900000);
  v5 = (*(*a2 + 296LL))(a2);
  *(a1 + 88) = v5;
  result = (*(*a2 + 304LL))(a2, v5, 900000);
  v7 = *(a1 + 48);
  *(a1 + 80) = result;
  if ( v7 )
  {
    *(a1 + 52) = (*(*a2 + 248LL))(a2);
    result = (*(*a2 + 176LL))(a2, 900000);
    *(a1 + 56) = result;
  }
  return result;
}

//----- (00000000003FFDC4) ----------------------------------------------------
__int64 __fastcall LatencyTestConfiguration::encode(unsigned int *a1, __int64 a2)
{
  __int64 result; // x0

  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 128LL))(a2, a1[4]);
  (*(*a2 + 128LL))(a2, a1[5]);
  (*(*a2 + 128LL))(a2, a1[6]);
  (*(*a2 + 64LL))(a2, *(a1 + 28));
  (*(*a2 + 64LL))(a2, *(a1 + 29));
  (*(*a2 + 64LL))(a2, *(a1 + 48));
  (*(*a2 + 128LL))(a2, a1[8]);
  (*(*a2 + 56LL))(a2, *(a1 + 5));
  (*(*a2 + 104LL))(a2, *(a1 + 8), a1[18]);
  result = (*(*a2 + 104LL))(a2, *(a1 + 10), a1[22]);
  if ( *(a1 + 48) )
  {
    (*(*a2 + 128LL))(a2, a1[13]);
    return (*(*a2 + 56LL))(a2, *(a1 + 7));
  }
  return result;
}

//----- (0000000000444B88) ----------------------------------------------------
// Alternative name is '_ZN24LatencyTestConfigurationC1Ev'
__int64 __fastcall LatencyTestConfiguration::LatencyTestConfiguration(__int64 result)
{
  *(result + 48) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 80) = 0;
  *(result + 88) = 0;
  *(result + 8) = 0;
  *(result + 16) = 0;
  *result = 0;
  *(result + 22) = 0;
  *(result + 52) = 0;
  *(result + 68) = 0;
  *(result + 60) = 0;
  return result;
}

//----- (0000000000571F98) ----------------------------------------------------
// Alternative name is '_ZN24LatencyTestConfigurationC1EiibbiiiiiP6StringiPciS2_iS1_i'
__int64 __fastcall LatencyTestConfiguration::LatencyTestConfiguration(
        __int64 result,
        int a2,
        int a3,
        char a4,
        char a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11,
        int a12,
        _BYTE *a13,
        int a14,
        _BYTE *a15,
        int a16,
        __int64 a17,
        int a18)
{
  __int64 v18; // x19
  __int64 i; // x9
  __int64 j; // x9

  v18 = result;
  *(result + 48) = 0;
  *(result + 80) = 0;
  *(result + 88) = 0;
  *(result + 60) = 0;
  *(result + 52) = 0;
  *(result + 20) = a10;
  *(result + 24) = a3;
  *result = a2;
  *(result + 4) = a6;
  *(result + 8) = a7;
  *(result + 12) = a8;
  *(result + 28) = a4 & 1;
  *(result + 29) = a5 & 1;
  *(result + 16) = a9;
  *(result + 32) = a12;
  *(result + 40) = a11;
  *(result + 68) = 0;
  *(result + 72) = a14;
  if ( a13 )
  {
    result = ___Znam(a14 + 1);
    *(v18 + 64) = result;
    *(result + a14) = 0;
    if ( a14 >= 1 )
    {
      *result = *a13;
      if ( a14 != 1 )
      {
        for ( i = 1; i != a14; ++i )
          *(*(v18 + 64) + i) = a13[i];
      }
    }
  }
  *(v18 + 88) = a16;
  if ( a15 )
  {
    result = ___Znam(a16 + 1);
    *(v18 + 80) = result;
    *(result + a16) = 0;
    if ( a16 >= 1 )
    {
      *result = *a15;
      if ( a16 != 1 )
      {
        for ( j = 1; j != a16; ++j )
          *(*(v18 + 80) + j) = a15[j];
      }
    }
  }
  if ( a17 )
  {
    if ( (a18 & 0x80000000) == 0 )
    {
      *(v18 + 52) = a18;
      *(v18 + 48) = 1;
      *(v18 + 56) = a17;
    }
  }
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000058A388) ----------------------------------------------------
void __fastcall LatencyTestConfiguration::destruct(__int64 a1)
{
  void *v1; // x20
  void *v3; // x20
  void *v4; // x0
  void *v5; // x0

  v1 = *(a1 + 40);
  if ( v1 )
  {
    String::~String(*(a1 + 40));
    ___ZdlPv(v1);
  }
  v3 = *(a1 + 56);
  *(a1 + 40) = 0;
  if ( v3 )
  {
    String::~String(v3);
    ___ZdlPv(v3);
  }
  v4 = *(a1 + 64);
  *(a1 + 56) = 0;
  if ( v4 )
    ___ZdaPv(v4);
  v5 = *(a1 + 80);
  *(a1 + 64) = 0;
  if ( v5 )
    ___ZdaPv(v5);
  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 22) = 0;
  *(a1 + 52) = 0;
  *(a1 + 68) = 0;
  *(a1 + 60) = 0;
}

//----- (00000000005E0794) ----------------------------------------------------
// Alternative name is '_ZN24LatencyTestConfigurationC1EPS_'
_BYTE *__fastcall LatencyTestConfiguration::LatencyTestConfiguration(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _BYTE *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  _BYTE *result; // x0
  __int64 v9; // x8

  *(a1 + 48) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = 0;
  *(a1 + 22) = 0;
  *(a1 + 52) = 0;
  *(a1 + 68) = 0;
  *(a1 + 60) = 0;
  *a1 = *a2;
  *(a1 + 16) = *(a2 + 16);
  *(a1 + 20) = *(a2 + 20);
  *(a1 + 24) = *(a2 + 24);
  *(a1 + 28) = *(a2 + 28);
  *(a1 + 29) = *(a2 + 29);
  *(a1 + 32) = *(a2 + 32);
  *(a1 + 40) = *(a2 + 40);
  v4 = *(a2 + 72);
  *(a1 + 72) = v4;
  v5 = ___Znam(v4 + 1);
  *(a1 + 64) = v5;
  v5[v4] = 0;
  if ( v4 >= 1 )
  {
    *v5 = **(a2 + 64);
    if ( *(a1 + 72) > 1 )
    {
      v6 = 1;
      do
      {
        *(*(a1 + 64) + v6) = *(*(a2 + 64) + v6);
        ++v6;
      }
      while ( v6 < *(a1 + 72) );
    }
  }
  v7 = *(a2 + 88);
  *(a1 + 88) = v7;
  result = ___Znam(v7 + 1);
  *(a1 + 80) = result;
  result[v7] = 0;
  if ( v7 >= 1 )
  {
    *result = **(a2 + 80);
    if ( *(a1 + 88) >= 2 )
    {
      v9 = 1;
      do
      {
        *(*(a1 + 80) + v9) = *(*(a2 + 80) + v9);
        ++v9;
      }
      while ( v9 < *(a1 + 88) );
    }
  }
  *(a1 + 48) = *(a2 + 48);
  *(a1 + 56) = *(a2 + 56);
  *(a1 + 52) = *(a2 + 52);
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000074AB48) ----------------------------------------------------
__int64 __fastcall LatencyTestConfiguration::getNonce(__int64 a1)
{
  if ( *(a1 + 88) < 1 )
    return 0;
  else
    return *(a1 + 80);
}

//----- (0000000000979ADC) ----------------------------------------------------
__int64 __fastcall LatencyTestConfiguration::getSessionId(__int64 a1)
{
  return *(a1 + 64);
}
