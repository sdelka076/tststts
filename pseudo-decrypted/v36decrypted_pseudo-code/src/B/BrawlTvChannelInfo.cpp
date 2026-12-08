//
// Group: BrawlTvChannelInfo
// Total functions: 5
//

//----- (00000000002D5008) ----------------------------------------------------
void __fastcall BrawlTvChannelInfo::destruct(__int64 a1)
{
  void *v1; // x20
  _QWORD *v2; // x21
  void *v4; // x20

  v2 = (a1 + 8);
  v1 = *(a1 + 8);
  if ( v1 )
  {
    String::~String(*(a1 + 8));
    ___ZdlPv(v1);
  }
  v4 = *(a1 + 16);
  *(a1 + 8) = 0;
  if ( v4 )
  {
    String::~String(v4);
    ___ZdlPv(v4);
  }
  *a1 = -1;
  *v2 = 0;
  v2[1] = 0;
}

//----- (00000000005E98E8) ----------------------------------------------------
// Alternative name is '_ZN18BrawlTvChannelInfoC1Ev'
__int64 __fastcall BrawlTvChannelInfo::BrawlTvChannelInfo(__int64 result)
{
  *result = -1;
  *(result + 8) = 0;
  *(result + 16) = 0;
  return result;
}

//----- (0000000000871E14) ----------------------------------------------------
__int64 __fastcall BrawlTvChannelInfo::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 56LL))(a2, *(a1 + 1));
  return (*(*a2 + 56LL))(a2, *(a1 + 2));
}

//----- (00000000009286D8) ----------------------------------------------------
__int64 __fastcall BrawlTvChannelInfo::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = result;
  return result;
}

//----- (000000000093D7AC) ----------------------------------------------------
// Alternative name is '_ZN18BrawlTvChannelInfoC1EP10ByteStream'
__int64 __fastcall BrawlTvChannelInfo::BrawlTvChannelInfo(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = -1;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 176LL))(a2, 900000);
  result = (*(*a2 + 176LL))(a2, 900000);
  *(a1 + 16) = result;
  return result;
}
