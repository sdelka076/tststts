//
// Group: LatencyData
// Total functions: 5
//

//----- (000000000019A3B4) ----------------------------------------------------
__n128 __fastcall LatencyData::destruct(__int64 a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  void *v4; // x20
  void *v5; // x20
  __n128 result; // q0

  v2 = (a1 + 32);
  v1 = *(a1 + 32);
  if ( v1 )
  {
    String::~String(*(a1 + 32));
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 40);
  *(a1 + 32) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  v5 = *(a1 + 48);
  *(a1 + 40) = 0;
  if ( v5 )
  {
    String::~String(v5);
    ___ZdlPv(v5);
  }
  result.n128_u64[0] = -1;
  result.n128_u64[1] = -1;
  *a1 = -1;
  *v2 = 0;
  v2[1] = 0;
  v2[2] = 0;
  *(a1 + 4) = -1;
  *(a1 + 12) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  return result;
}

//----- (000000000051E9EC) ----------------------------------------------------
__int64 __fastcall LatencyData::selectNextConnectionType(__int64 a1, int a2, char a3)
{
  if ( a2 == 2 )
    return 1;
  if ( a2 == 1 )
    return 2;
  if ( a2 )
    return 0;
  if ( (a3 & 1) != 0 )
    return 2;
  return 1;
}

//----- (0000000000726198) ----------------------------------------------------
__int64 __fastcall LatencyData::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  (*(*a2 + 64LL))(a2, *(a1 + 16));
  (*(*a2 + 144LL))(a2, *(a1 + 3));
  (*(*a2 + 56LL))(a2, *(a1 + 4));
  (*(*a2 + 56LL))(a2, *(a1 + 5));
  return (*(*a2 + 56LL))(a2, *(a1 + 6));
}

//----- (00000000007FF46C) ----------------------------------------------------
__int64 __fastcall LatencyData::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = (*(*a2 + 208LL))(a2) & 1;
  *(a1 + 24) = (*(*a2 + 264LL))(a2);
  *(a1 + 32) = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 40) = (*(*a2 + 176LL))(a2, 900000);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 48) = result;
  return result;
}

//----- (000000000098FE04) ----------------------------------------------------
char *__fastcall LatencyData::LatencyData(char *result, __int64 a2)
{
  __int64 *v2; // x22
  char *v3; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  char *v8; // x1
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x21
  char *v12; // x1
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  char *v16; // x1

  *result = -1;
  *(result + 4) = 0;
  v2 = (result + 32);
  *(result + 5) = 0;
  *(result + 6) = 0;
  *(result + 4) = -1;
  *(result + 3) = 0;
  result[16] = 0;
  *(result + 3) = 0;
  if ( a2 )
  {
    v3 = result;
    *result = *a2;
    v5 = ___Znwm(0x10u);
    v6 = *(a2 + 32);
    v7 = v5;
    v8 = (v6 + 8);
    if ( *(v6 + 4) > 7 )
      v8 = *v8;
    String::String(v5, v8);
    *v2 = v7;
    v9 = ___Znwm(0x10u);
    v10 = *(a2 + 40);
    v11 = v9;
    v12 = (v10 + 8);
    if ( *(v10 + 4) > 7 )
      v12 = *v12;
    String::String(v9, v12);
    *(v3 + 5) = v11;
    v13 = ___Znwm(0x10u);
    v14 = *(a2 + 48);
    v15 = v13;
    v16 = (v14 + 8);
    if ( *(v14 + 4) > 7 )
      v16 = *v16;
    result = String::String(v13, v16);
    *(v3 + 6) = v15;
    *(v3 + 4) = *(a2 + 4);
    *(v3 + 3) = *(a2 + 12);
    v3[16] = *(a2 + 16);
    *(v3 + 3) = *(a2 + 24);
  }
  return result;
}
