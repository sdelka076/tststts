//
// Group: UrlBuilder
// Total functions: 6
//

//----- (000000000023BE98) ----------------------------------------------------
void __usercall UrlBuilder::getUrlAttribute(char *a1@<X0>, _DWORD *a2@<X1>, __int64 a3@<X8>)
{
  int v6; // w22
  int v7; // w21
  int v8; // w0
  int v9; // w2
  _QWORD v10[2]; // [xsp+0h] [xbp-40h] BYREF
  _DWORD v11[4]; // [xsp+10h] [xbp-30h] BYREF

  String::toLowerCase(a1, v11);
  operator+(a2, "=", v10);
  v6 = String::indexOf(v11, v10);
  String::~String(v10);
  if ( v6 == -1
    || ((v7 = v6 + *a2 + 1, v8 = String::indexOf(v11, "&", v7), v8 != -1) ? (v9 = v8) : (v9 = v11[0]), v9 <= v7) )
  {
    String::String(a3, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12455);
  }
  else
  {
    String::substring(a1, v7, v9, a3);
  }
  String::~String(v11);
}

//----- (0000000000318B5C) ----------------------------------------------------
void __usercall UrlBuilder::buildMailto(_DWORD *a1@<X0>, __int64 a2@<X1>, __int64 a3@<X2>, _QWORD *a4@<X8>)
{
  _QWORD v7[2]; // [xsp+0h] [xbp-80h] BYREF
  _QWORD v8[2]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v9[2]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v10[2]; // [xsp+30h] [xbp-50h] BYREF
  _QWORD v11[2]; // [xsp+40h] [xbp-40h] BYREF
  _QWORD v12[2]; // [xsp+50h] [xbp-30h] BYREF

  operator+(&MAILTO_PROTOCOL, a1, v9);
  operator+(v9, "?subject=", v10);
  UrlBuilder::urlEncode(a2, v8);
  operator+(v10, v8, v11);
  operator+(v11, "&body=", v12);
  UrlBuilder::urlEncode(a3, v7);
  operator+(v12, v7, a4);
  String::~String(v7);
  String::~String(v12);
  String::~String(v11);
  String::~String(v8);
  String::~String(v10);
  String::~String(v9);
}

//----- (0000000000443AB4) ----------------------------------------------------
__int64 __fastcall UrlBuilder::hexToInt(unsigned __int8 a1)
{
  if ( (a1 - 48) < 0xAu )
    return a1 - 48;
  if ( (a1 - 97) < 6u )
    return a1 - 87;
  if ( (a1 - 65) >= 6u )
    return 0;
  return a1 - 55;
}

//----- (00000000007FCCF4) ----------------------------------------------------
void __usercall UrlBuilder::urlEncode(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  unsigned __int8 *v4; // x21
  int ByteLength; // w0
  __int64 v6; // x22
  unsigned int v7; // w1
  _QWORD v8[2]; // [xsp+0h] [xbp-50h] BYREF
  int v9[4]; // [xsp+10h] [xbp-40h] BYREF

  StringBuilder::StringBuilder(v9);
  if ( *(a1 + 4) >= 8 )
    v4 = *(a1 + 8);
  else
    v4 = (a1 + 8);
  ByteLength = String::getByteLength(a1);
  if ( ByteLength >= 1 )
  {
    v6 = ByteLength;
    do
    {
      v7 = *v4;
      if ( v7 - 48 < 0xA
        || ((v7 & 0xDF) - 65) < 0x1Au
        || v7 - 45 <= 0x32 && ((1LL << (v7 - 45)) & 0x4000000000003LL) != 0 )
      {
        StringBuilder::appendCodePoint(v9, v7);
      }
      else
      {
        String::format(v8, "%%%02X");
        StringBuilder::append(v9, v8);
        String::~String(v8);
      }
      --v6;
      ++v4;
    }
    while ( v6 );
  }
  StringBuilder::toString(v9, a2);
  StringBuilder::~StringBuilder(v9);
}

//----- (00000000008AAF34) ----------------------------------------------------
void __fastcall UrlBuilder::getUrlComponents(char *a1, int *a2, int *a3, __int64 a4, int *a5)
{
  int v10; // w0
  int v11; // w24
  int v12; // w24
  int v13; // w25
  int v14; // w23
  _BYTE *v15; // x26
  int *v16; // x1
  int *v17; // x0
  _BYTE *v18; // x23
  int *v19; // x1
  int *v20; // x0
  int v21[4]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v22[16]; // [xsp+10h] [xbp-A0h] BYREF
  _BYTE v23[16]; // [xsp+20h] [xbp-90h] BYREF
  int v24[4]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v25[16]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v26[16]; // [xsp+50h] [xbp-60h] BYREF
  int v27[4]; // [xsp+60h] [xbp-50h] BYREF

  v10 = String::indexOf(a1, "://");
  if ( v10 == -1 )
  {
    String::operator=(a2, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12455);
    v12 = 0;
  }
  else
  {
    v11 = v10;
    String::substring(a1, 0, v10, v27);
    String::operator=(a2, v27);
    String::~String(v27);
    v12 = v11 + 3;
  }
  v13 = String::indexOf(a1, "/", v12);
  v14 = String::indexOf(a1, "?", v12);
  String::operator=(a4, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12455);
  if ( v13 == -1 )
  {
    if ( v14 != -1 )
    {
      v15 = v25;
      String::substring(a1, v12, v14, v25);
      v16 = v25;
      v17 = a3;
      goto LABEL_10;
    }
    v18 = v26;
    String::substring(a1, v12, v26);
    v19 = v26;
    v20 = a3;
  }
  else
  {
    String::substring(a1, v12, v13, v24);
    String::operator=(a3, v24);
    String::~String(v24);
    if ( v14 != -1 )
    {
      if ( v13 >= v14 )
      {
LABEL_11:
        String::substring(a1, v14 + 1, v21);
        String::operator=(a5, v21);
        String::~String(v21);
        return;
      }
      v15 = v22;
      String::substring(a1, v13 + 1, v14, v22);
      v16 = v22;
      v17 = a4;
LABEL_10:
      String::operator=(v17, v16);
      String::~String(v15);
      goto LABEL_11;
    }
    v18 = v23;
    String::substring(a1, v13 + 1, v23);
    v19 = v23;
    v20 = a4;
  }
  String::operator=(v20, v19);
  String::~String(v18);
  String::operator=(a5, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12455);
}

//----- (000000000090D5F8) ----------------------------------------------------
void __usercall UrlBuilder::urlDecode(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  __int64 v4; // x21
  int ByteLength; // w0
  int v6; // w20
  int i; // w23
  unsigned int v8; // w1
  int v9; // w9
  char v10; // w8
  unsigned int v11; // w8
  char v12; // w9
  int v13; // w9
  char v14; // w10
  unsigned int v15; // w10
  char v16; // w9
  _QWORD v17[2]; // [xsp+0h] [xbp-40h] BYREF

  StringBuilder::StringBuilder(v17);
  if ( *(a1 + 4) >= 8 )
    v4 = *(a1 + 8);
  else
    v4 = a1 + 8;
  ByteLength = String::getByteLength(a1);
  if ( ByteLength >= 1 )
  {
    v6 = ByteLength;
    for ( i = 0; i < v6; ++i )
    {
      v8 = *(v4 + i);
      if ( v8 == 37 )
      {
        if ( i + 2 < v6 )
        {
          v9 = *(i + v4 + 1);
          v10 = v9 - 48;
          if ( (v9 - 48) >= 0xA )
          {
            if ( (v9 - 97) > 5 )
            {
              v11 = v9 - 65;
              v12 = v9 - 55;
              if ( v11 >= 6 )
                v10 = 0;
              else
                v10 = v12;
            }
            else
            {
              v10 = v9 - 87;
            }
          }
          v13 = *(v4 + i + 2LL);
          v14 = v13 - 48;
          if ( (v13 - 48) >= 0xA )
          {
            if ( (v13 - 97) > 5 )
            {
              v15 = v13 - 65;
              v16 = v13 - 55;
              if ( v15 >= 6 )
                v14 = 0;
              else
                v14 = v16;
            }
            else
            {
              v14 = v13 - 87;
            }
          }
          StringBuilder::append(v17, v14 + 16 * v10);
          i += 2;
        }
      }
      else
      {
        StringBuilder::appendCodePoint(v17, v8);
      }
    }
  }
  StringBuilder::toString(v17, a2);
  StringBuilder::~StringBuilder(v17);
}
