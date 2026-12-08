//
// Group: UnbotifyManager
// Total functions: 1
//

//----- (0000000000643A14) ----------------------------------------------------
long double __fastcall UnbotifyManager::setAccountId(unsigned int a1, unsigned int a2)
{
  int v3; // [xsp+88h] [xbp-108h]
  int v4; // [xsp+90h] [xbp-100h] BYREF
  unsigned __int8 v5; // [xsp+97h] [xbp-F9h]
  int v6; // [xsp+98h] [xbp-F8h]
  unsigned __int8 v7; // [xsp+9Ch] [xbp-F4h]
  unsigned __int8 v8; // [xsp+9Dh] [xbp-F3h]
  unsigned __int8 v9; // [xsp+9Eh] [xbp-F2h]
  unsigned __int8 v10; // [xsp+9Fh] [xbp-F1h]
  int v11; // [xsp+A0h] [xbp-F0h]
  unsigned __int8 v12; // [xsp+A4h] [xbp-ECh]
  unsigned __int8 v13; // [xsp+A5h] [xbp-EBh]
  unsigned __int8 v14; // [xsp+A6h] [xbp-EAh]
  unsigned __int8 v15; // [xsp+A7h] [xbp-E9h]
  int v16; // [xsp+A8h] [xbp-E8h]
  __int64 v17; // [xsp+B0h] [xbp-E0h] BYREF
  int v18; // [xsp+B8h] [xbp-D8h]
  int v19[4]; // [xsp+C0h] [xbp-D0h] BYREF
  __int128 v20; // [xsp+D0h] [xbp-C0h] BYREF
  __int64 v21; // [xsp+E0h] [xbp-B0h]
  __int128 v22; // [xsp+F0h] [xbp-A0h] BYREF
  __int128 v23; // [xsp+100h] [xbp-90h]
  unsigned __int8 v24[64]; // [xsp+110h] [xbp-80h] BYREF
  _DWORD v25[2]; // [xsp+158h] [xbp-38h] BYREF

  v25[0] = bswap32(a1);
  v25[1] = bswap32(a2);
  v22 = _const__ZN15UnbotifyManager12setAccountIdEii_key_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12445;
  v23 = xmmword_DC27FF;
  v20 = _const__ZN15UnbotifyManager12setAccountIdEii_nonce_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12446;
  v21 = qword_105DFE9;
  PepperEncrypter::PepperEncrypter(v24, &v22, &v20);
  v21 = 0;
  v20 = 0u;
  v22 = 0u;
  v23 = 0u;
  PepperEncrypter::encrypt(v24, v25, &v4, 8);
  String::format(
    v19,
    "%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
    v5,
    v6,
    BYTE1(v6),
    BYTE2(v6),
    HIBYTE(v6),
    v7,
    v8,
    v9,
    v10,
    v11,
    BYTE1(v11),
    BYTE2(v11),
    HIBYTE(v11),
    v12,
    v13,
    v14,
    v15,
    v3,
    v4,
    v6,
    v11,
    v16,
    v17,
    v18);
  String::operator=(&UnbotifyManager::m_encryptedAccountId, v19);
  String::~String(v19);
  String::getFormatted("Encrypted Acccount ID set to %s", &v17);
  String::~String(&v17);
  return PepperEncrypter::~PepperEncrypter(v24);
}
// 643B70: variable 'v3' is possibly undefined
// DC27EF: using guessed type __int128 _const__ZN15UnbotifyManager12setAccountIdEii_key_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12445;
// DC27FF: using guessed type __int128;
// 105DFD9: using guessed type __int128 _const__ZN15UnbotifyManager12setAccountIdEii_nonce_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12446;
// 105DFE9: using guessed type __int64 qword_105DFE9;
// 11EE900: using guessed type int UnbotifyManager::m_encryptedAccountId;
