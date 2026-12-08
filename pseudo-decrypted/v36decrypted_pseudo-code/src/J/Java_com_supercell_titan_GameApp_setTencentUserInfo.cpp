//
// Group: Java_com_supercell_titan_GameApp_setTencentUserInfo
// Total functions: 1
//

//----- (0000000000521B18) ----------------------------------------------------
void __fastcall _Java_com_supercell_titan_GameApp_setTencentUserInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x0
  __int64 v4; // x20
  int v5; // w0
  int v6; // w26
  int v7; // w24
  __int64 *v8; // x21
  __int64 *v9; // x28
  __int64 *v10; // x19
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 JSONObject; // x0
  __int64 v14; // x25
  __int64 v15; // x23
  __int64 *v16; // x27
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v19; // x25
  unsigned __int64 v20; // [xsp+0h] [xbp-E0h]
  char v21; // [xsp+Ch] [xbp-D4h]
  int v22; // [xsp+1Ch] [xbp-C4h]
  _QWORD v23[2]; // [xsp+20h] [xbp-C0h] BYREF
  __int64 v24; // [xsp+30h] [xbp-B0h] BYREF
  __int64 v25; // [xsp+40h] [xbp-A0h] BYREF
  _QWORD v26[2]; // [xsp+50h] [xbp-90h] BYREF
  __int64 v27; // [xsp+60h] [xbp-80h] BYREF
  _QWORD v28[2]; // [xsp+70h] [xbp-70h] BYREF
  _DWORD v29[4]; // [xsp+80h] [xbp-60h] BYREF

  if ( g_androidAppStore != 34 )
    return;
  String::String(v29, a1, a3);
  v3 = LogicJSONParser::parse(v29);
  if ( !v3 )
    goto LABEL_31;
  v4 = v3;
  if ( (*(*v3 + 24LL))(v3) != 1 )
    goto LABEL_30;
  v5 = LogicJSONArray::size(v4);
  if ( v5 < 1 )
    goto LABEL_30;
  v6 = v5;
  v20 = v5;
  v7 = 0;
  v8 = &v27;
  v9 = &v24;
  v10 = &v25;
  v21 = 0;
  v22 = 0;
  while ( 1 )
  {
    JSONObject = LogicJSONArray::getJSONObject(v4, v7);
    if ( JSONObject )
      break;
LABEL_8:
    if ( ++v7 == v6 )
      goto LABEL_27;
  }
  v14 = JSONObject;
  if ( v6 != 1 )
  {
LABEL_16:
    v15 = v4;
    if ( !v22 )
    {
      v16 = v8;
      v18 = g_tencentFriends;
      v17 = qword_11F0730;
      if ( qword_11F0730 != g_tencentFriends )
      {
        do
        {
          String::~String(v17 - 16);
          String::~String(v17 - 32);
          String::~String(v17 - 48);
          v17 -= 48;
        }
        while ( v18 != v17 );
        qword_11F0730 = v18;
      }
      std::vector<TencentUser>::reserve(&g_tencentFriends, v20);
      v8 = v16;
      v21 = 1;
    }
    String::String(v23);
    v11 = v9;
    String::String(v9);
    v12 = v10;
    String::String(v10);
    parseTencentUserInfo(v23, v14);
    if ( !String::equals(v23, g_tencentOpenId) )
    {
      v19 = qword_11F0730;
      if ( qword_11F0730 == qword_11F0738 )
      {
        std::vector<TencentUser>::__push_back_slow_path<TencentUser const&>(&g_tencentFriends, v23);
        v11 = v9;
        v12 = v10;
      }
      else
      {
        String::String(qword_11F0730, v23);
        v11 = v9;
        String::String(v19 + 16, v9);
        v12 = v10;
        String::String(v19 + 32, v10);
        qword_11F0730 = v19 + 48;
      }
    }
    String::~String(v12);
    String::~String(v11);
    String::~String(v23);
    v9 = v11;
    v10 = v12;
    v4 = v15;
    ++v22;
    goto LABEL_8;
  }
  String::String(v26);
  String::String(v8);
  String::String(v28);
  parseTencentUserInfo(v26, v14);
  if ( g_tencentPlatform == 2 && !LODWORD(v26[0]) )
    String::operator=(v26, g_tencentOpenId);
  if ( !String::equals(v26, g_tencentOpenId) )
  {
    String::~String(v28);
    String::~String(v8);
    String::~String(v26);
    goto LABEL_16;
  }
  String::operator=(g_tencentOwnInfo, v26);
  String::operator=(qword_11F6398, v8);
  String::operator=(qword_11F63A8, v28);
  if ( g_pTencentListener )
    (*(*g_pTencentListener + 24LL))(g_pTencentListener, g_tencentOwnInfo);
  String::~String(v28);
  String::~String(v8);
  String::~String(v26);
LABEL_27:
  if ( (v21 & 1) != 0 )
  {
    if ( g_pTencentListener )
      (*(*g_pTencentListener + 16LL))(g_pTencentListener, -1431655765 * ((qword_11F0730 - g_tencentFriends) >> 4));
  }
LABEL_30:
  (*(*v4 + 16LL))(v4);
  (*(*v4 + 8LL))(v4);
LABEL_31:
  String::~String(v29);
}
// DEA54C: using guessed type int g_androidAppStore;
// 11F0728: using guessed type __int64 g_tencentFriends;
// 11F0730: using guessed type __int64 qword_11F0730;
// 11F0738: using guessed type __int64 qword_11F0738;
// 11F2D50: using guessed type __int64 g_pTencentListener;
// 11F6388: using guessed type _QWORD g_tencentOwnInfo[2];
// 11F6398: using guessed type _QWORD qword_11F6398[2];
// 11F63A8: using guessed type _QWORD qword_11F63A8[2];
// 11F6428: using guessed type int g_tencentOpenId[4];
// 11FD600: using guessed type int g_tencentPlatform;
