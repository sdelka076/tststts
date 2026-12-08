//
// Group: LogicStringUtil
// Total functions: 35
//

//----- (0000000000191394) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getCharLength(__int64 result)
{
  unsigned __int8 *v1; // x19
  int ByteLength; // w0
  unsigned int v3; // w13
  unsigned __int8 *v4; // x8
  unsigned int v5; // w14
  int v6; // w15
  __int64 v7; // x17
  __int64 v8; // x16
  int v9; // w14

  if ( result )
  {
    v1 = (result + 8);
    if ( *(result + 4) > 7 )
      v1 = *v1;
    ByteLength = String::getByteLength(result);
    if ( ByteLength < 1 )
    {
      return 0;
    }
    else
    {
      v4 = &v1[ByteLength];
      LODWORD(result) = 0;
      do
      {
LABEL_7:
        v5 = 0;
        v6 = v1 - v4;
        while ( 1 )
        {
          if ( !v6 )
          {
LABEL_6:
            result = (result + 1);
            v3 = 65533;
            if ( v1 >= v4 )
              return result;
            goto LABEL_7;
          }
          v7 = *v1;
          v8 = wtf8_utf8d[v7];
          v3 = v5 ? v7 & 0x3F | (v3 << 6) : (0xFFu >> v8) & v7;
          v5 = wtf8_utf8d[(v8 | 0x100) + v5];
          ++v1;
          if ( !v5 )
            break;
          ++v6;
          if ( v5 == 12 )
            goto LABEL_6;
        }
        if ( HIWORD(v3) )
          v9 = 2;
        else
          v9 = 1;
        result = (v9 + result);
      }
      while ( v1 < v4 );
    }
  }
  return result;
}
// 191410: variable 'v3' is possibly undefined
// 11E083F: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000001957B8) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::hexCharCodeToInt(int a1)
{
  __int64 v1; // x29
  __int64 v2; // x30
  __int64 result; // x0
  _QWORD v5[4]; // [xsp+0h] [xbp-20h] BYREF

  result = (a1 - 48);
  if ( result >= 0xA )
  {
    if ( (a1 - 65) > 5 )
    {
      if ( (a1 - 97) > 5 )
      {
        v5[2] = v1;
        v5[3] = v2;
        String::format(v5, "hexCharToInt: Value out of hex range: %d");
        Debugger::error(v5);
        String::~String(v5);
        return 0;
      }
      else
      {
        return (a1 - 87);
      }
    }
    else
    {
      return (a1 - 55);
    }
  }
  return result;
}
// 1957F4: variable 'v1' is possibly undefined
// 1957F4: variable 'v2' is possibly undefined

//----- (00000000001BAFC0) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getByteLength(__int64 a1, __int64 a2)
{
  return String::getByteLength(a2);
}

//----- (00000000001CF984) ----------------------------------------------------
void __usercall LogicStringUtil::intToStringWithThousandSeparator(int a1@<W0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  int v5; // w22
  int v6; // w23
  int v7; // w2
  int v8; // w24
  int v9; // w21
  _BYTE v10[16]; // [xsp+0h] [xbp-90h] BYREF
  _DWORD v11[4]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-70h] BYREF
  int v13[4]; // [xsp+30h] [xbp-60h] BYREF
  int v14[4]; // [xsp+40h] [xbp-50h] BYREF
  char v15[16]; // [xsp+50h] [xbp-40h] BYREF

  String::valueOf(a1, v15);
  v5 = *v15;
  if ( *v15 - 1 < 3 )
  {
    String::String(a3, v15);
  }
  else
  {
    v6 = (*v15 - 1) / 3;
    String::String(v14, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13019);
    v7 = v5;
    v8 = v6;
    do
    {
      v9 = v7 - 3;
      String::substring(v15, v7 - 3, v7, v11);
      operator+(a2, v11, v12);
      operator+(v12, v14, v13);
      String::operator=(v14, v13);
      String::~String(v13);
      String::~String(v12);
      String::~String(v11);
      --v8;
      v7 = v9;
    }
    while ( v8 );
    String::substring(v15, 0, -3 * v6 + v5, v10);
    operator+(v10, v14, a3);
    String::~String(v10);
    String::~String(v14);
  }
  String::~String(v15);
}

//----- (000000000025649C) ----------------------------------------------------
void *__fastcall LogicStringUtil::byteArrayCopy(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  return __memcpy((a1 + a2), (a3 + a4), a5);
}

//----- (000000000026A0A8) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::textContains(unsigned __int8 *a1, unsigned __int8 *a2, int a3, int a4)
{
  int v4; // w8
  int v5; // w22
  size_t v8; // x21
  __int64 v9; // x23

  if ( !a4 )
    return 1;
  v4 = a3 - a4 + 1;
  if ( v4 >= 1 )
  {
    v5 = *a2;
    v8 = a4;
    v9 = v4;
    while ( *a1 != v5 || __memcmp(a1, a2, v8) )
    {
      --v9;
      ++a1;
      if ( !v9 )
        return 0;
    }
    return 1;
  }
  return 0;
}

//----- (00000000002A1298) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::rawConvertToInt(__int64 a1, int a2, int a3)
{
  unsigned int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // t1
  size_t v7; // x2
  __int64 v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  char v13[12]; // [xsp+4h] [xbp-1Ch] BYREF

  v3 = a3 - a2;
  if ( a3 - a2 < 1 )
  {
    v8 = 0;
    goto LABEL_12;
  }
  v6 = *(a1 + 8);
  v4 = a1 + 8;
  v5 = v6;
  v7 = (~a2 + a3) + 1LL;
  v8 = v3;
  if ( *(v4 - 4) < 8 )
    v5 = v4;
  __memcpy(v13, (v5 + a2), v7);
  if ( v3 == 1 )
  {
    v9 = 0;
LABEL_10:
    v11 = v3 - v9;
    do
      --v11;
    while ( v11 );
    goto LABEL_12;
  }
  v9 = v3 & 0xFFFFFFFE;
  v10 = v9;
  do
    v10 -= 2;
  while ( v10 );
  if ( v9 != v3 )
    goto LABEL_10;
LABEL_12:
  v13[v8] = 0;
  return __atoi(v13);
}

//----- (00000000003187A8) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::strHexToInt(__int64 a1)
{
  int v1; // w21
  int v3; // w20
  int v4; // w0
  __int128 v5; // q0
  const char *v6; // x8
  const char *v7; // x19
  const char *v8; // t1
  size_t v9; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-190h] BYREF
  __int128 v12; // [xsp+10h] [xbp-180h] BYREF
  __int128 v13; // [xsp+20h] [xbp-170h] BYREF
  std::locale v14; // [xsp+30h] [xbp-160h] BYREF
  __int128 v15; // [xsp+38h] [xbp-158h]
  __int128 v16; // [xsp+48h] [xbp-148h]
  __int128 v17; // [xsp+58h] [xbp-138h]
  __int128 v18; // [xsp+68h] [xbp-128h]
  void *v19[2]; // [xsp+78h] [xbp-118h]
  int v20; // [xsp+88h] [xbp-108h]
  _QWORD v21[18]; // [xsp+90h] [xbp-100h] BYREF
  int v22; // [xsp+120h] [xbp-70h]
  unsigned int v23[3]; // [xsp+134h] [xbp-5Ch] BYREF

  v1 = *a1;
  if ( !*a1 )
    return 0;
  v23[0] = 0;
  v3 = 2;
  if ( !String::startsWith(a1, "0x") )
  {
    if ( String::startsWith(a1, "0X") )
      v3 = 2;
    else
      v3 = 0;
  }
  if ( v3 < v1 )
  {
    while ( 1 )
    {
      v4 = String::charAt(a1, v3);
      if ( (v4 - 48) >= 0xA && (v4 & 0xFFFFFFDF) - 65 >= 6 )
        break;
      if ( v1 == ++v3 )
        goto LABEL_12;
    }
    operator+("strHexToInt: Invalid hex String: ", a1, v11);
    Debugger::error(v11);
    String::~String(v11);
  }
  else
  {
LABEL_12:
    v21[0] = off_D7AFC0;
    v12 = off_D7AF98;
    ___ZNSt6__ndk18ios_base4initEPv(v21, &v13 + 8);
    *&v5 = off_D7A3C8;
    *(&v5 + 1) = off_D7B620;
    v22 = -1;
    *&v12 = off_D7A3A0;
    v21[17] = 0;
    v21[0] = off_D7A3F0;
    v13 = v5;
    ___ZNSt6__ndk16localeC1Ev(&v14);
    v17 = 0u;
    v16 = 0u;
    v15 = 0u;
    v18 = 0u;
    *v19 = 0u;
    *(&v13 + 1) = off_D76878;
    v20 = 24;
    *(&v13 + *(v13 - 24) + 8) = *(&v13 + *(v13 - 24) + 8) & 0xFFFFFFB5 | 8;
    v8 = *(a1 + 8);
    v7 = (a1 + 8);
    v6 = v8;
    if ( *(v7 - 1) >= 8 )
      v7 = v6;
    v9 = __strlen(v7);
    std::__put_character_sequence<char,std::char_traits<char>>(&v13, v7, v9);
    std::__input_arithmetic<unsigned int,char,std::char_traits<char>>(&v12, v23);
    *&v13 = off_D7A3C8;
    *(&v13 + 1) = off_D76878;
    *&v12 = off_D7A3A0;
    v21[0] = off_D7A3F0;
    if ( (v18 & 1) != 0 )
      ___ZdlPv(v19[0]);
    *(&v13 + 1) = off_D7B620;
    ___ZNSt6__ndk16localeD1Ev(&v14);
    ___ZNSt6__ndk18ios_baseD2Ev(v21);
  }
  return v23[0];
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7A3A0: using guessed type __int64 (__fastcall *off_D7A3A0[2])();
// D7A3C8: using guessed type __int64 (__fastcall *off_D7A3C8[2])();
// D7A3F0: using guessed type __int64 (__fastcall *off_D7A3F0[2])();
// D7AF98: using guessed type __int64 (__fastcall *[2])();
// D7AFC0: using guessed type __int64 (__fastcall *[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (00000000003896D4) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getBytes(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0

  *a2 = String::getByteLength(a1);
  result = a1 + 8;
  if ( *(a1 + 4) > 7 )
    return *result;
  return result;
}

//----- (000000000042A178) ----------------------------------------------------
void __usercall LogicStringUtil::longToStringWithThousandSeparator(__int64 a1@<X0>, __int64 a2@<X1>, _QWORD *a3@<X8>)
{
  int v5; // w22
  int v6; // w23
  int v7; // w2
  int v8; // w24
  int v9; // w21
  _BYTE v10[16]; // [xsp+0h] [xbp-90h] BYREF
  _DWORD v11[4]; // [xsp+10h] [xbp-80h] BYREF
  _QWORD v12[2]; // [xsp+20h] [xbp-70h] BYREF
  int v13[4]; // [xsp+30h] [xbp-60h] BYREF
  int v14[4]; // [xsp+40h] [xbp-50h] BYREF
  char v15[16]; // [xsp+50h] [xbp-40h] BYREF

  String::valueOf(a1, v15);
  v5 = *v15;
  if ( *v15 - 1 < 3 )
  {
    String::String(a3, v15);
  }
  else
  {
    v6 = (*v15 - 1) / 3;
    String::String(v14);
    v7 = v5;
    v8 = v6;
    do
    {
      v9 = v7 - 3;
      String::substring(v15, v7 - 3, v7, v11);
      operator+(a2, v11, v12);
      operator+(v12, v14, v13);
      String::operator=(v14, v13);
      String::~String(v13);
      String::~String(v12);
      String::~String(v11);
      --v8;
      v7 = v9;
    }
    while ( v8 );
    String::substring(v15, 0, -3 * v6 + v5, v10);
    operator+(v10, v14, a3);
    String::~String(v10);
    String::~String(v14);
  }
  String::~String(v15);
}

//----- (000000000043A87C) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::convertToInt(char *a1, int a2, int a3)
{
  int v3; // w23
  _BYTE *v7; // x0
  char v9; // w0
  __int64 v10; // x22
  int v11; // w0
  _BYTE v12[16]; // [xsp+0h] [xbp-B0h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-A0h] BYREF
  _BYTE v14[16]; // [xsp+20h] [xbp-90h] BYREF
  _QWORD v15[2]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v16[16]; // [xsp+40h] [xbp-70h] BYREF
  _QWORD v17[2]; // [xsp+50h] [xbp-60h] BYREF
  char v18[12]; // [xsp+64h] [xbp-4Ch] BYREF

  v3 = a3 - a2;
  if ( a3 - a2 < 1 )
  {
    Debugger::warning();
    return 0;
  }
  else
  {
    if ( v3 >= 12 )
    {
      String::substring(a1, a2, a3, v16);
      operator+("LogicStringUtil::convertToInt too long value: ", v16, v17);
      Debugger::warning();
      String::~String(v17);
      v7 = v16;
LABEL_4:
      String::~String(v7);
      return 0;
    }
    v9 = String::charAt(a1, a2);
    if ( v9 == 45 )
    {
      v18[0] = v9;
      if ( v3 > 1 )
      {
        v10 = 1;
LABEL_12:
        while ( 1 )
        {
          v11 = String::charAt(a1, a2 + v10);
          if ( ((v11 << 24) - 788529153) >= 0xAFFFFFF )
            break;
          v18[v10++] = v11;
          if ( v3 == v10 )
          {
            v10 = v3;
            goto LABEL_15;
          }
        }
        String::substring(a1, a2, a3, v12);
        operator+("LogicStringUtil::convertToInt invalid value: ", v12, v13);
        Debugger::warning();
        String::~String(v13);
        v7 = v12;
      }
      else
      {
        String::substring(a1, a2, a3, v14);
        operator+("LogicStringUtil::convertToInt invalid value: ", v14, v15);
        Debugger::warning();
        String::~String(v15);
        v7 = v14;
      }
      goto LABEL_4;
    }
    v10 = 0;
    if ( v3 > 0 )
      goto LABEL_12;
LABEL_15:
    v18[v10] = 0;
    return __atoi(v18);
  }
}

//----- (00000000005112D4) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getCharLength(__int64 a1)
{
  unsigned __int8 *v1; // x19
  int ByteLength; // w0
  unsigned int v3; // w13
  unsigned __int8 *v4; // x8
  __int64 result; // x0
  unsigned int v6; // w14
  int v7; // w15
  __int64 v8; // x17
  __int64 v9; // x16
  int v10; // w14

  if ( *(a1 + 4) >= 8 )
    v1 = *(a1 + 8);
  else
    v1 = (a1 + 8);
  ByteLength = String::getByteLength(a1);
  if ( ByteLength < 1 )
    return 0;
  v4 = &v1[ByteLength];
  LODWORD(result) = 0;
  do
  {
LABEL_7:
    v6 = 0;
    v7 = v1 - v4;
    while ( 1 )
    {
      if ( !v7 )
      {
LABEL_6:
        result = (result + 1);
        v3 = 65533;
        if ( v1 >= v4 )
          return result;
        goto LABEL_7;
      }
      v8 = *v1;
      v9 = wtf8_utf8d[v8];
      v3 = v6 ? v8 & 0x3F | (v3 << 6) : (0xFFu >> v9) & v8;
      v6 = wtf8_utf8d[(v9 | 0x100) + v6];
      ++v1;
      if ( !v6 )
        break;
      ++v7;
      if ( v6 == 12 )
        goto LABEL_6;
    }
    if ( HIWORD(v3) )
      v10 = 2;
    else
      v10 = 1;
    result = (v10 + result);
  }
  while ( v1 < v4 );
  return result;
}
// 51134C: variable 'v3' is possibly undefined
// 11E083F: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (000000000058BE30) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getContainsAmount(__int64 a1, unsigned __int8 *a2, unsigned int a3, int a4)
{
  unsigned int v4; // w19
  int v5; // w24
  int v7; // w26
  int v10; // w25
  int v11; // w8
  unsigned __int8 *v12; // x0

  v4 = a3;
  if ( a4 )
  {
    v5 = a3 - a4 + 1;
    if ( v5 < 1 )
    {
      return 0;
    }
    else
    {
      v7 = *a2;
      v10 = 0;
      v4 = 0;
      do
      {
        v12 = (a1 + v10);
        if ( *v12 == v7 )
        {
          if ( !__memcmp(v12, a2, a4) )
          {
            ++v4;
            v11 = a4;
          }
          else
          {
            v11 = 1;
          }
        }
        else
        {
          v11 = 1;
        }
        v10 += v11;
      }
      while ( v10 < v5 );
    }
  }
  return v4;
}

//----- (00000000005E8328) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getGraphemeLength(__int64 a1)
{
  char *v1; // x0
  char *v2; // x8
  char *v3; // t1
  char *v4; // x1
  __int64 Default; // x0
  unsigned __int64 v6; // x0
  unsigned __int64 v7; // x19
  int v8; // w21
  unsigned int v9; // w20
  unsigned __int8 *v11; // [xsp+0h] [xbp-70h] BYREF
  int v12; // [xsp+8h] [xbp-68h]
  _BYTE v13[64]; // [xsp+10h] [xbp-60h] BYREF
  int v14; // [xsp+5Ch] [xbp-14h] BYREF

  v14 = 0;
  v3 = *(a1 + 8);
  v1 = (a1 + 8);
  v2 = v3;
  if ( *(v1 - 1) >= 8 )
    v4 = v2;
  else
    v4 = v1;
  icu_58::StringPiece::StringPiece(&v11, v4);
  icu_58::UnicodeString::fromUTF8(v11, v12, v13);
  Default = icu_58::Locale::getDefault();
  v6 = icu_58::BreakIterator::createCharacterInstance(Default, &v14);
  v7 = v6;
  if ( v14 <= 0 )
  {
    (*(*v6 + 56LL))(v6, v13);
    v8 = -1;
    do
      ++v8;
    while ( (*(*v7 + 104LL))(v7) != -1 );
  }
  else
  {
    v8 = 0;
    v9 = 0;
    if ( !v6 )
      goto LABEL_10;
  }
  (*(*v7 + 8LL))(v7);
  v9 = v8;
LABEL_10:
  icu_58::UnicodeString::~UnicodeString(v13);
  return v9;
}

//----- (0000000000608188) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::rawCharAt(__int64 a1, int a2)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // t1

  v4 = *(a1 + 8);
  v2 = a1 + 8;
  v3 = v4;
  if ( *(v2 - 4) < 8 )
    v3 = v2;
  return *(v3 + a2);
}

//----- (00000000006161AC) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::split(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // x21
  unsigned __int8 *v6; // x22
  int ByteLength; // w23
  int v8; // w0
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x20
  __int64 v12; // x21
  _QWORD v14[2]; // [xsp+0h] [xbp-40h] BYREF

  if ( *(a1 + 4) >= 8 )
    v3 = *(a1 + 8);
  else
    v3 = a1 + 8;
  if ( *(a2 + 4) >= 8 )
    v6 = *(a2 + 8);
  else
    v6 = (a2 + 8);
  ByteLength = String::getByteLength(a1);
  v8 = String::getByteLength(a2);
  v9 = LogicStringUtil::split(v3, v6, ByteLength, v8);
  v10 = v9;
  if ( (a3 & 1) != 0 && *(v9 + 12) >= 1 )
  {
    v11 = 0;
    v12 = 0;
    do
    {
      String::trim((*v10 + v11), v14);
      String::operator=(*v10 + v11, v14);
      String::~String(v14);
      ++v12;
      v11 += 16;
    }
    while ( v12 < *(v10 + 12) );
  }
  return v10;
}

//----- (000000000061C4BC) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::convertToInt(char *a1)
{
  return LogicStringUtil::convertToInt(a1, 0, *a1);
}

//----- (0000000000628360) ----------------------------------------------------
void __usercall LogicStringUtil::longToString(__int64 a1@<X0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  __int64 v4; // x19
  _QWORD *v5; // x20
  int v6; // w0
  int v7; // w9

  if ( (a2 & 1) != 0 )
  {
    v3 = atomic_load(&`guard variable for'LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR);
    if ( (v3 & 1) == 0 )
    {
      v4 = a1;
      v5 = a3;
      v6 = ____cxa_guard_acquire(&`guard variable for'LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR);
      a3 = v5;
      v7 = v6;
      a1 = v4;
      if ( v7 )
      {
        String::String(
          &LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR,
          str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13023);
        ____cxa_atexit(
          String::~String,
          &LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR,
          &_dso_handle_const);
        ____cxa_guard_release(&`guard variable for'LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR);
        a3 = v5;
        a1 = v4;
      }
    }
    LogicStringUtil::longToStringWithThousandSeparator(
      a1,
      &LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR,
      a3);
  }
  else
  {
    String::valueOf(a1, a3);
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F0030: using guessed type char `guard variable for'LogicStringUtil::longToString(long long,bool)::DEFAULT_SEPARATOR;

//----- (000000000062B658) ----------------------------------------------------
unsigned __int64 __fastcall LogicStringUtil::getCharLength(unsigned __int64 result, int a2)
{
  unsigned int v2; // w14
  unsigned __int8 *v3; // x8
  unsigned __int64 v4; // x9
  unsigned int v5; // w15
  int v6; // w16
  __int64 v7; // x1
  __int64 v8; // x17
  int v9; // w15

  if ( a2 < 1 )
    return 0;
  v3 = result;
  v4 = result + a2;
  LODWORD(result) = 0;
  do
  {
LABEL_4:
    v5 = 0;
    v6 = v3 - v4;
    while ( 1 )
    {
      if ( !v6 )
      {
LABEL_3:
        result = (result + 1);
        v2 = 65533;
        if ( v3 >= v4 )
          return result;
        goto LABEL_4;
      }
      v7 = *v3;
      v8 = wtf8_utf8d[v7];
      v2 = v5 ? v7 & 0x3F | (v2 << 6) : (0xFFu >> v8) & v7;
      v5 = wtf8_utf8d[(v8 | 0x100) + v5];
      ++v3;
      if ( !v5 )
        break;
      ++v6;
      if ( v5 == 12 )
        goto LABEL_3;
    }
    if ( HIWORD(v2) )
      v9 = 2;
    else
      v9 = 1;
    result = (v9 + result);
  }
  while ( v3 < v4 );
  return result;
}
// 62B6AC: variable 'v2' is possibly undefined
// 11E083F: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (00000000006BA6D4) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::isValidIntStr(char *a1)
{
  return LogicStringUtil::isValidIntStr(a1, 0, *a1);
}

//----- (00000000006C5500) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::isValidLongStr(char *a1, int a2, int a3)
{
  const char *v3; // x19
  size_t v4; // x0
  char v5; // w0
  unsigned int v6; // w19
  void *v7; // x0
  _DWORD v9[2]; // [xsp+0h] [xbp-90h] BYREF
  const char *v10; // [xsp+8h] [xbp-88h] BYREF
  void *v11[2]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v12[25]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v13; // [xsp+40h] [xbp-50h]
  __int64 v14; // [xsp+48h] [xbp-48h]
  char v15; // [xsp+50h] [xbp-40h]
  __int64 v16; // [xsp+58h] [xbp-38h]
  __int64 v17; // [xsp+60h] [xbp-30h]
  char v18; // [xsp+68h] [xbp-28h]
  char v19; // [xsp+70h] [xbp-20h]
  __int64 v20; // [xsp+78h] [xbp-18h]

  String::substring(a1, a2, a3, v9);
  if ( v9[1] >= 8 )
    v3 = v10;
  else
    v3 = &v10;
  v4 = __strlen(v3);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  *v11 = 0u;
  memset(v12, 0, sizeof(v12));
  v5 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &VALID_LONG_STRING_REGEX,
         v3,
         &v3[v4],
         v11,
         4160);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( !v18 )
    {
      v6 = 1;
      v7 = v11[0];
      if ( !v11[0] )
        goto LABEL_9;
      goto LABEL_8;
    }
    v6 = 0;
    v11[1] = v11[0];
  }
  v7 = v11[0];
  if ( v11[0] )
  {
LABEL_8:
    v11[1] = v7;
    ___ZdlPv(v7);
  }
LABEL_9:
  String::~String(v9);
  return v6;
}
// 11F09C8: using guessed type std::locale VALID_LONG_STRING_REGEX;

//----- (0000000000702B70) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::rawNextChar(__int64 a1, int *a2)
{
  int v2; // w21
  __int64 v5; // x21
  unsigned __int8 *v6; // x22
  __int64 result; // x0
  unsigned int v8; // w8
  int v9; // w10
  __int64 v10; // x13
  __int64 v11; // x12

  if ( *a2 < 0 )
    return 32;
  v2 = *a2;
  if ( v2 >= String::getByteLength(a1) )
    return 0xFFFFFFFFLL;
  if ( *(a1 + 4) >= 8 )
    v5 = *(a1 + 8);
  else
    v5 = a1 + 8;
  v6 = (v5 + *a2);
  LODWORD(result) = String::getByteLength(a1);
  v8 = 0;
  v9 = *a2 - result;
  while ( v9 )
  {
    v10 = *v6;
    v11 = wtf8_utf8d[v10];
    result = v8 ? (v10 & 0x3F) | (result << 6) : (0xFFu >> v11) & v10;
    v8 = wtf8_utf8d[(v11 | 0x100) + v8];
    ++v6;
    if ( v8 == 12 )
      break;
    ++v9;
    if ( !v8 )
      goto LABEL_17;
  }
  result = 65533;
LABEL_17:
  *a2 = v6 - v5;
  return result;
}
// 11E083F: using guessed type unsigned __int8 wtf8_utf8d[364];

//----- (000000000072B0E4) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::split(__int64 a1, unsigned __int8 *a2, int a3, int a4)
{
  int v8; // w21
  int v9; // w24
  int v10; // w26
  int v11; // w25
  int v12; // w8
  unsigned __int8 *v13; // x0
  __int64 v14; // x19
  _QWORD *v15; // x0
  __int64 v16; // x20
  bool v17; // cf
  int v18; // w21
  char v19; // w25
  _QWORD *v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x0
  _QWORD *v23; // x24
  __int64 v24; // x21
  _QWORD *v25; // x25
  int v26; // w21
  int v27; // w28
  int v28; // w27
  int v29; // w25
  int v30; // w26
  __int64 v31; // x9
  unsigned __int8 *v32; // x0
  int v33; // w8
  int v34; // w8
  int v35; // w1
  int v36; // w8
  int v37; // w8
  int v38; // w1
  __int64 v39; // x9
  int v40; // w8
  __int64 v41; // x21
  __int64 v42; // x22
  __int64 v43; // x20
  int v44; // w9
  int v45; // w8
  int v46; // w23
  int *v47; // x20
  int v49; // [xsp+4h] [xbp-7Ch]
  int v50; // [xsp+Ch] [xbp-74h]
  _BYTE v51[16]; // [xsp+10h] [xbp-70h] BYREF
  _QWORD v52[2]; // [xsp+20h] [xbp-60h] BYREF

  String::String(v52);
  if ( a3 )
  {
    if ( a4 > 0 || (Debugger::error(&str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13019), v8 = a3, a4) )
    {
      v9 = a3 - a4 + 1;
      if ( v9 < 1 )
      {
        v8 = 0;
      }
      else
      {
        v10 = *a2;
        v11 = 0;
        v8 = 0;
        do
        {
          v13 = (a1 + v11);
          if ( *v13 == v10 )
          {
            if ( !__memcmp(v13, a2, a4) )
            {
              ++v8;
              v12 = a4;
            }
            else
            {
              v12 = 1;
            }
          }
          else
          {
            v12 = 1;
          }
          v11 += v12;
        }
        while ( v11 < v9 );
      }
    }
    v17 = __CFADD__(v8, 1);
    v18 = v8 + 1;
    v19 = v17;
    v20 = ___Znwm(0x10u);
    *v20 = 0;
    v20[1] = 0;
    *(v20 + 2) = v18;
    v14 = v20;
    if ( v18 >> 60 )
      v21 = -1;
    else
      v21 = (16LL * v18) | 8;
    v22 = ___Znam(v21);
    *v22 = v18;
    v23 = v22 + 1;
    if ( (v19 & 1) == 0 )
    {
      v24 = 16LL * v18;
      v25 = v22 + 1;
      do
      {
        String::String(v25);
        v24 -= 16;
        v25 += 2;
      }
      while ( v24 );
    }
    v26 = a3 - (a4 - 1);
    v49 = a3;
    *v14 = v23;
    if ( v26 < 1 )
    {
      v29 = 0;
      v28 = 0;
      v50 = 0;
    }
    else
    {
      v27 = *a2;
      v28 = 0;
      v29 = 0;
      v30 = 0;
      v50 = 0;
      do
      {
        v32 = (a1 + v30);
        if ( *v32 == v27 && !__memcmp(v32, a2, a4) )
        {
          v33 = *(v14 + 12);
          if ( v33 == *(v14 + 8) )
          {
            v34 = 2 * v33;
            if ( v34 )
              v35 = v34;
            else
              v35 = 5;
            LogicArrayList<String>::ensureCapacity(v14, v35);
            v33 = *(v14 + 12);
          }
          v31 = *v14;
          *(v14 + 12) = v33 + 1;
          String::operator=(v31 + 16LL * v33, v52);
          if ( v30 - v28 < 1 )
          {
            ++v50;
          }
          else
          {
            String::setContents(*v14 + 16LL * v29, (a1 + v28), v30 - v28);
            v50 = 0;
          }
          v28 = v30 + a4;
          ++v29;
          v30 += a4 - 1;
        }
        ++v30;
      }
      while ( v30 < v26 );
    }
    if ( v28 >= v49 )
    {
      v40 = v50;
      if ( v50 < 1 )
        goto LABEL_56;
    }
    else
    {
      v36 = *(v14 + 12);
      if ( v36 == *(v14 + 8) )
      {
        v37 = 2 * v36;
        if ( v37 )
          v38 = v37;
        else
          v38 = 5;
        LogicArrayList<String>::ensureCapacity(v14, v38);
        v36 = *(v14 + 12);
      }
      v39 = *v14;
      *(v14 + 12) = v36 + 1;
      String::operator=(v39 + 16LL * v36, v52);
      if ( v49 - v28 >= 1 )
      {
        String::setContents(*v14 + 16LL * v29, (a1 + v28), v49 - v28);
        goto LABEL_56;
      }
      v40 = v50 + 1;
      if ( v50 + 1 < 1 )
        goto LABEL_56;
    }
    v41 = *(v14 + 12);
    v42 = v41 - v40;
    do
    {
      v43 = v41--;
      String::String(v51, *v14 + 16 * v41);
      v44 = *(v14 + 12);
      v45 = v44 - 1;
      *(v14 + 12) = v44 - 1;
      if ( v44 > v43 )
      {
        v46 = v45 - v41;
        if ( v45 - v41 >= 1 )
        {
          v47 = (*v14 + 16 * v43);
          do
          {
            --v46;
            String::operator=(v47 - 4, v47);
            v47 += 4;
          }
          while ( v46 > 0 );
        }
      }
      String::~String(v51);
    }
    while ( v41 > v42 );
  }
  else
  {
    v14 = ___Znwm(0x10u);
    *(v14 + 8) = 1;
    v15 = ___Znam(24);
    *v15 = 1;
    v16 = (v15 + 1);
    String::String(v15 + 1);
    *v14 = v16;
    *(v14 + 12) = 1;
    String::operator=(v16, v52);
  }
LABEL_56:
  String::~String(v52);
  return v14;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000074CDEC) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::isValidLongStr(char *a1)
{
  return LogicStringUtil::isValidLongStr(a1, 0, *a1);
}

//----- (000000000075DB0C) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::safeString(__int64 a1, void *a2, char *a3)
{
  if ( a2 )
  {
    String::operator=(a1, a2);
    String::~String(a2);
    ___ZdlPv(a2);
  }
  else
  {
    String::operator=(a1, a3);
  }
  return a1;
}

//----- (00000000007C1680) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::createString(__int64 a1, int a2, int a3)
{
  __int64 v6; // x22

  v6 = ___Znwm(0x10u);
  String::String(v6, (a1 + a2), a3);
  return v6;
}

//----- (00000000007CEE98) ----------------------------------------------------
__int64 *__fastcall LogicStringUtil::boolToString(char a1)
{
  return String::valueOf(a1 & 1);
}

//----- (00000000008A7258) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::intToHexChar(int a1)
{
  int v2; // w8
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( a1 >= 0x10 )
  {
    String::format(v4, "intToHexChar: Value out of hex range: %d");
    Debugger::error(v4);
    String::~String(v4);
  }
  if ( a1 >= 10 )
    v2 = 55;
  else
    v2 = 48;
  return (v2 + a1);
}

//----- (00000000008C90EC) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::isValidIntStr(char *a1, int a2, int a3)
{
  const char *v3; // x19
  size_t v4; // x0
  char v5; // w0
  unsigned int v6; // w19
  void *v7; // x0
  _DWORD v9[2]; // [xsp+0h] [xbp-90h] BYREF
  const char *v10; // [xsp+8h] [xbp-88h] BYREF
  void *v11[2]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v12[25]; // [xsp+20h] [xbp-70h] BYREF
  __int64 v13; // [xsp+40h] [xbp-50h]
  __int64 v14; // [xsp+48h] [xbp-48h]
  char v15; // [xsp+50h] [xbp-40h]
  __int64 v16; // [xsp+58h] [xbp-38h]
  __int64 v17; // [xsp+60h] [xbp-30h]
  char v18; // [xsp+68h] [xbp-28h]
  char v19; // [xsp+70h] [xbp-20h]
  __int64 v20; // [xsp+78h] [xbp-18h]

  String::substring(a1, a2, a3, v9);
  if ( v9[1] >= 8 )
    v3 = v10;
  else
    v3 = &v10;
  v4 = __strlen(v3);
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  *v11 = 0u;
  memset(v12, 0, sizeof(v12));
  v5 = std::basic_regex<char,std::regex_traits<char>>::__search<std::allocator<std::sub_match<char const*>>>(
         &VALID_INT_STRING_REGEX,
         v3,
         &v3[v4],
         v11,
         4160);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( !v18 )
    {
      v6 = 1;
      v7 = v11[0];
      if ( !v11[0] )
        goto LABEL_9;
      goto LABEL_8;
    }
    v6 = 0;
    v11[1] = v11[0];
  }
  v7 = v11[0];
  if ( v11[0] )
  {
LABEL_8:
    v11[1] = v7;
    ___ZdlPv(v7);
  }
LABEL_9:
  String::~String(v9);
  return v6;
}
// 11FF980: using guessed type std::locale VALID_INT_STRING_REGEX;

//----- (00000000008EC8E8) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::convertToLong(char *a1)
{
  return LogicStringUtil::convertToLong(a1, 0, *a1);
}

//----- (00000000008F9C48) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::convertToLong(char *a1, int a2, int a3)
{
  int v3; // w23
  _BYTE *v7; // x0
  char v9; // w0
  __int64 v10; // x22
  int v11; // w0
  _BYTE v12[16]; // [xsp+8h] [xbp-B8h] BYREF
  _QWORD v13[2]; // [xsp+18h] [xbp-A8h] BYREF
  _BYTE v14[16]; // [xsp+28h] [xbp-98h] BYREF
  _QWORD v15[2]; // [xsp+38h] [xbp-88h] BYREF
  _BYTE v16[16]; // [xsp+48h] [xbp-78h] BYREF
  _QWORD v17[2]; // [xsp+58h] [xbp-68h] BYREF
  char v18[24]; // [xsp+68h] [xbp-58h] BYREF

  v3 = a3 - a2;
  if ( a3 - a2 < 1 )
  {
    Debugger::warning();
    return 0;
  }
  else
  {
    if ( v3 >= 21 )
    {
      String::substring(a1, a2, a3, v16);
      operator+("LogicStringUtil::convertToInt too long value: ", v16, v17);
      Debugger::warning();
      String::~String(v17);
      v7 = v16;
LABEL_4:
      String::~String(v7);
      return 0;
    }
    v9 = String::charAt(a1, a2);
    if ( v9 == 45 )
    {
      v18[0] = v9;
      if ( v3 > 1 )
      {
        v10 = 1;
LABEL_12:
        while ( 1 )
        {
          v11 = String::charAt(a1, a2 + v10);
          if ( ((v11 << 24) - 788529153) >= 0xAFFFFFF )
            break;
          v18[v10++] = v11;
          if ( v3 == v10 )
          {
            v10 = v3;
            goto LABEL_15;
          }
        }
        String::substring(a1, a2, a3, v12);
        operator+("LogicStringUtil::convertToInt invalid value: ", v12, v13);
        Debugger::warning();
        String::~String(v13);
        v7 = v12;
      }
      else
      {
        String::substring(a1, a2, a3, v14);
        operator+("LogicStringUtil::convertToInt invalid value: ", v14, v15);
        Debugger::warning();
        String::~String(v15);
        v7 = v14;
      }
      goto LABEL_4;
    }
    v10 = 0;
    if ( v3 > 0 )
      goto LABEL_12;
LABEL_15:
    v18[v10] = 0;
    return __atoll(v18);
  }
}

//----- (000000000090FFF8) ----------------------------------------------------
void __usercall LogicStringUtil::intToString(int a1@<W0>, char a2@<W1>, _QWORD *a3@<X8>)
{
  unsigned __int8 v3; // w9
  int v4; // w19
  _QWORD *v5; // x20
  int v6; // w0
  int v7; // w9

  if ( (a2 & 1) != 0 )
  {
    v3 = atomic_load(&`guard variable for'LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR);
    if ( (v3 & 1) == 0 )
    {
      v4 = a1;
      v5 = a3;
      v6 = ____cxa_guard_acquire(&`guard variable for'LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR);
      a3 = v5;
      v7 = v6;
      a1 = v4;
      if ( v7 )
      {
        String::String(
          &LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR,
          str_7_44838203_a45f_46c9_9ec2_b0f70bb8a77f_13023);
        ____cxa_atexit(String::~String, &LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR, &_dso_handle_const);
        ____cxa_guard_release(&`guard variable for'LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR);
        a3 = v5;
        a1 = v4;
      }
    }
    LogicStringUtil::intToStringWithThousandSeparator(
      a1,
      &LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR,
      a3);
  }
  else
  {
    String::valueOf(a1, a3);
  }
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11FC0C0: using guessed type char `guard variable for'LogicStringUtil::intToString(int,bool)::DEFAULT_SEPARATOR;

//----- (000000000095ED78) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::getBytes(__int64 a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = *(a1 + 4);
  result = a1 + 8;
  if ( v1 > 7 )
    return *result;
  return result;
}

//----- (00000000009771E4) ----------------------------------------------------
__int64 __fastcall LogicStringUtil::rawNextCharAscii(__int64 a1, int *a2)
{
  int v2; // w21
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // t1
  __int64 v8; // x10
  __int64 result; // x0

  if ( *a2 < 0 )
    return 32;
  v2 = *a2;
  if ( v2 >= String::getByteLength(a1) )
    return 0xFFFFFFFFLL;
  v7 = *(a1 + 8);
  v6 = a1 + 8;
  v5 = v7;
  v8 = *a2;
  if ( *(v6 - 4) < 8 )
    v5 = v6;
  result = *(v5 + v8);
  *a2 = v8 + 1;
  return result;
}

//----- (0000000000979AD0) ----------------------------------------------------
char *__usercall LogicStringUtil::createStringObject@<X0>(__int64 a1@<X0>, int a2@<W1>, int a3@<W2>, __int64 a4@<X8>)
{
  return String::String(a4, (a1 + a2), a3);
}
