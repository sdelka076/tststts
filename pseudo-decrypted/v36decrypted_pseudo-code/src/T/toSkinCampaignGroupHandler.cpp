//
// Group: toSkinCampaignGroupHandler
// Total functions: 2
//

//----- (000000000049A590) ----------------------------------------------------
void __fastcall `non-virtual thunk to'SkinCampaignGroupHandler::buttonClicked(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // x21
  __int64 v3; // x19
  __int64 v5; // x0
  _QWORD *v6; // x0
  __int64 v7; // x8
  unsigned __int64 v8; // x10
  __int64 v9; // x9
  __int64 *v10; // x8
  __int64 v11; // x8
  __int64 v12; // x13
  _OWORD *v13; // x12
  __int128 *v14; // x10
  __int64 v15; // x13
  __int128 v16; // q0
  __int128 v17; // q1
  __int64 v18; // t1
  void *v19; // [xsp+0h] [xbp-30h] BYREF
  int v20; // [xsp+8h] [xbp-28h]
  int v21; // [xsp+Ch] [xbp-24h]

  if ( *(a1 + 8) == a2 )
  {
    v2 = *(a1 + 44);
    v3 = *(a1 + 16);
    if ( v2 >> 61 )
      v5 = -1;
    else
      v5 = 8 * v2;
    v20 = v2;
    v21 = v2;
    v6 = ___Znam(v5);
    v7 = (v2 - 1);
    v19 = v6;
    if ( v2 < 1 )
      goto LABEL_15;
    v8 = *(a1 + 32);
    v9 = v7 + 1;
    if ( (v7 + 1) >= 4 )
    {
      v11 = 8 * v7 + 8;
      if ( v6 >= v8 + v11 || v6 + v11 <= v8 )
      {
        v12 = 8 * (v9 & 0x1FFFFFFFCLL);
        v13 = v6 + 2;
        LODWORD(v2) = v2 - (v9 & 0xFFFFFFFC);
        v10 = (v8 + v12);
        v6 = (v6 + v12);
        v14 = (v8 + 16);
        v15 = v9 & 0x1FFFFFFFCLL;
        do
        {
          v16 = *(v14 - 1);
          v17 = *v14;
          v15 -= 4;
          v14 += 2;
          *(v13 - 1) = v16;
          *v13 = v17;
          v13 += 2;
        }
        while ( v15 );
        if ( v9 == (v9 & 0x1FFFFFFFCLL) )
          goto LABEL_15;
      }
      else
      {
        v10 = *(a1 + 32);
      }
    }
    else
    {
      v10 = *(a1 + 32);
    }
    do
    {
      v18 = *v10++;
      LODWORD(v2) = v2 - 1;
      *v6++ = v18;
    }
    while ( v2 > 0 );
LABEL_15:
    Shop::createPurchaseOfferCategoryPopup(v3, &v19, 0);
    if ( v19 )
      ___ZdaPv(v19);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000005601AC) ----------------------------------------------------
void *`non-virtual thunk to'SkinCampaignGroupHandler::getAnalyticsName()
{
  unsigned __int8 v0; // w8

  v0 = atomic_load(&`guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName);
  if ( (v0 & 1) == 0
    && ____cxa_guard_acquire(&`guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName) )
  {
    String::String(&SkinCampaignGroupHandler::getAnalyticsName(void)const::analyticsName, "SkinCampaignGroupHandler");
    ____cxa_atexit(
      String::~String,
      &SkinCampaignGroupHandler::getAnalyticsName(void)const::analyticsName,
      &_dso_handle_const);
    ____cxa_guard_release(&`guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName);
  }
  return &SkinCampaignGroupHandler::getAnalyticsName(void)const::analyticsName;
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FFA08: using guessed type char `guard variable for'SkinCampaignGroupHandler::getAnalyticsName(void)::analyticsName;
