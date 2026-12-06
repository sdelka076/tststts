//
// Group: BrawlTvManager
// Total functions: 13
//

//----- (0000000000217D70) ----------------------------------------------------
_BYTE *__fastcall BrawlTvManager::resetBrawlTvViewStatus(_BYTE *result)
{
  *result = 0;
  return result;
}

//----- (000000000023D488) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::zapOnce(__int64 result)
{
  *(result + 12) = 1;
  return result;
}

//----- (0000000000251EE0) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::switchOff(__int64 result)
{
  *(result + 1) = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000029FC58) ----------------------------------------------------
// Alternative name is '_ZN14BrawlTvManagerD1Ev'
double __fastcall BrawlTvManager::~BrawlTvManager(__int64 a1)
{
  double result; // d0

  *a1 = 0;
  *(a1 + 12) = 0;
  *(a1 + 4) = 0xFFFFFFFFLL;
  *(a1 + 16) = -1;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (00000000002C40BC) ----------------------------------------------------
void BrawlTvManager::destructInstance()
{
  if ( BrawlTvManager::sm_pInstance )
    ___ZdlPv(BrawlTvManager::sm_pInstance);
  BrawlTvManager::sm_pInstance = 0;
}
// 11F76C8: using guessed type __int64 BrawlTvManager::sm_pInstance;

//----- (00000000003AF004) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::switchOn(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  int v39; // w8
  __int64 v40; // x19
  __int64 v41; // x20
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7

  v39 = *(result + 1);
  *(result + 16) = a2;
  *(result + 13) = a2 == 1;
  *(result + 1) = 1;
  *result = 0;
  *(result + 8) = 0;
  if ( !v39 )
  {
    *(result + 8) = 0;
    v40 = MessageManager::sm_pInstance;
    v41 = ___Znwm(0x90u);
    ListBrawlTvChannelsMessage::ListBrawlTvChannelsMessage(v41, 1);
    return MessageManager::sendMessage(
             v40,
             v41,
             v42,
             v43,
             v44,
             v45,
             v46,
             v47,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39);
  }
  return result;
}
// 3AF074: variable 'v42' is possibly undefined
// 3AF074: variable 'v43' is possibly undefined
// 3AF074: variable 'v44' is possibly undefined
// 3AF074: variable 'v45' is possibly undefined
// 3AF074: variable 'v46' is possibly undefined
// 3AF074: variable 'v47' is possibly undefined
// 11FBEC0: using guessed type __int64 MessageManager::sm_pInstance;

//----- (000000000045A488) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::getBrawlTvTypeFromString(__int64 a1)
{
  if ( !String::startsWith(a1, "brawltv") )
    return 0xFFFFFFFFLL;
  if ( String::equals(a1, "brawltvautozap") )
    return 1;
  if ( String::equals(a1, "brawltvdefault") )
    return 0;
  if ( String::equals(a1, "brawltvstream") )
    return 3;
  return 2;
}

//----- (000000000056A37C) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::getCurrentChannelId(__int64 a1)
{
  return *(a1 + 4);
}

//----- (00000000005CD770) ----------------------------------------------------
// Alternative name is '_ZN14BrawlTvManagerC1Ev'
double __fastcall BrawlTvManager::BrawlTvManager(__int64 a1)
{
  double result; // d0

  *a1 = 0;
  *(a1 + 12) = 0;
  *(a1 + 4) = 0xFFFFFFFFLL;
  *(a1 + 16) = -1;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (00000000006CBD04) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::isBrawlTvOn(__int64 a1)
{
  return *(a1 + 1);
}

//----- (000000000075DC1C) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::addOrUpdateChannelInfo(__int64 result, __int64 a2, char a3)
{
  int v3; // w8
  int v4; // w10
  __int64 v5; // x8
  __int64 v6; // x10
  int v7; // w9

  v3 = *(result + 16);
  v4 = -1;
  if ( !v3 || v3 == 3 )
    goto LABEL_14;
  v5 = *(a2 + 12);
  if ( v5 < 1 )
  {
    v7 = -1;
    goto LABEL_11;
  }
  v6 = 0;
  v7 = -1;
  do
  {
    if ( **(*a2 + 8 * v6) == *(result + 4) )
      v7 = ((a3 & 1) + v6) % v5;
    ++v6;
  }
  while ( v6 < v5 );
  if ( v7 != -1 )
  {
LABEL_11:
    v4 = -1;
    if ( v7 < 0 )
      goto LABEL_14;
    goto LABEL_12;
  }
  v7 = 0;
  v4 = -1;
LABEL_12:
  if ( v7 < v5 )
    v4 = **(*a2 + 8LL * v7);
LABEL_14:
  *(result + 4) = v4;
  return result;
}
// 75DC84: conditional instruction was optimized away because w8.4>=1
// 75DC98: conditional instruction was optimized away because w9.4==0

//----- (00000000007ED3BC) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::enableAutoZap(__int64 result)
{
  *(result + 13) = 1;
  return result;
}

//----- (0000000000979AF0) ----------------------------------------------------
__int64 __fastcall BrawlTvManager::markTuneInOk(__int64 result)
{
  *(result + 8) = 0;
  return result;
}
