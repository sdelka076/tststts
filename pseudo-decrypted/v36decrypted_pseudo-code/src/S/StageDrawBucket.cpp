//
// Group: StageDrawBucket
// Total functions: 6
//

//----- (00000000002D5990) ----------------------------------------------------
// Alternative name is '_ZN15StageDrawBucketD1Ev'
long double __fastcall StageDrawBucket::~StageDrawBucket(__int64 a1)
{
  long double result; // q0

  *(a1 + 56) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 264) = 0u;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 14) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  *(a1 + 48) = 0;
  *&result = 0u;
  return result;
}

//----- (00000000005434A0) ----------------------------------------------------
__int64 __fastcall StageDrawBucket::fixLastRect(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x1

  v5 = result;
  v6 = 56;
  v7 = *(result + 56);
  if ( v7 )
    goto LABEL_4;
  while ( 1 )
  {
    v6 += 8;
    if ( v6 == 440 )
      break;
    v7 = *(v5 + v6);
    if ( v7 )
    {
LABEL_4:
      result = Stage::getRectIndex(a2, v7);
      *(v5 + v6) = a3 + 24LL * result;
    }
  }
  return result;
}

//----- (000000000059E518) ----------------------------------------------------
_OWORD *__fastcall StageDrawBucket::reset(__int64 a1)
{
  _OWORD *result; // x0

  *(a1 + 56) = 0u;
  result = (a1 + 56);
  result[22] = 0u;
  result[23] = 0u;
  result[20] = 0u;
  result[21] = 0u;
  result[18] = 0u;
  result[19] = 0u;
  result[16] = 0u;
  result[17] = 0u;
  result[14] = 0u;
  result[15] = 0u;
  result[12] = 0u;
  result[13] = 0u;
  result[10] = 0u;
  result[11] = 0u;
  result[8] = 0u;
  result[9] = 0u;
  result[6] = 0u;
  result[7] = 0u;
  result[4] = 0u;
  result[5] = 0u;
  result[2] = 0u;
  result[3] = 0u;
  result[1] = 0u;
  return result;
}

//----- (00000000005D8A54) ----------------------------------------------------
__int64 __fastcall StageDrawBucket::getBlendMode(__int64 a1)
{
  return *(a1 + 48) & 0x380;
}

//----- (000000000075D7D8) ----------------------------------------------------
__int64 __fastcall StageDrawBucket::initForUse(__int64 result, __int64 a2, int a3, int a4, int a5)
{
  *(result + 40) = a2;
  *(result + 48) = a3;
  *(result + 20) = 0;
  *result = a4;
  *(result + 4) = a4;
  *(result + 8) = 0;
  *(result + 12) = a5;
  return result;
}

//----- (0000000000890C94) ----------------------------------------------------
// Alternative name is '_ZN15StageDrawBucketC1Ev'
long double __fastcall StageDrawBucket::StageDrawBucket(__int64 a1)
{
  long double result; // q0

  *(a1 + 56) = 0u;
  *(a1 + 248) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 216) = 0u;
  *(a1 + 200) = 0u;
  *(a1 + 184) = 0u;
  *(a1 + 168) = 0u;
  *(a1 + 152) = 0u;
  *(a1 + 136) = 0u;
  *(a1 + 120) = 0u;
  *(a1 + 104) = 0u;
  *(a1 + 88) = 0u;
  *(a1 + 72) = 0u;
  *(a1 + 408) = 0u;
  *(a1 + 424) = 0u;
  *(a1 + 376) = 0u;
  *(a1 + 392) = 0u;
  *(a1 + 344) = 0u;
  *(a1 + 360) = 0u;
  *(a1 + 312) = 0u;
  *(a1 + 328) = 0u;
  *(a1 + 280) = 0u;
  *(a1 + 296) = 0u;
  *(a1 + 264) = 0u;
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 14) = 0;
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  *(a1 + 24) = 0;
  *(a1 + 48) = 0;
  *&result = 0u;
  return result;
}
