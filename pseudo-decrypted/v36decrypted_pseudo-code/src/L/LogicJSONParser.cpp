//
// Group: LogicJSONParser
// Total functions: 19
//

//----- (00000000001A7E5C) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::parseJSONObject(_DWORD *a1)
{
  __int64 v1; // x19
  __int64 v2; // x0
  _BOOL4 v4; // [xsp+Ch] [xbp-4h] BYREF

  v1 = a1;
  if ( a1 )
  {
    if ( !*a1 )
      return 0;
    v4 = String::charAt(a1, 0) == 65279;
    v2 = LogicJSONParser::parseValue(v1, &v4);
    v1 = v2;
    if ( v2 && (*(*v2 + 24LL))(v2) != 2 )
    {
      (*(*v1 + 16LL))(v1);
      (*(*v1 + 8LL))(v1);
      return 0;
    }
  }
  return v1;
}

//----- (00000000001D083C) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::parse(_DWORD *a1)
{
  _BOOL4 v3; // [xsp+Ch] [xbp-4h] BYREF

  v3 = 0;
  if ( *a1 )
    v3 = String::charAt(a1, 0) == 65279;
  return LogicJSONParser::parseValue(a1, &v3);
}

//----- (00000000002D19D0) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::createFormattedJSONString(__int64 a1, int a2)
{
  _QWORD *v3; // x19
  _BYTE v5[16]; // [xsp+0h] [xbp-30h] BYREF
  int v6[4]; // [xsp+10h] [xbp-20h] BYREF

  StringBuilder::StringBuilder(v6, a2);
  String::String(v5, &str_17_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12863);
  (*(*a1 + 40LL))(a1, v6, v5);
  String::~String(v5);
  v3 = ___Znwm(0x10u);
  StringBuilder::toString(v6, v3);
  StringBuilder::~StringBuilder(v6);
  return v3;
}

//----- (0000000000396D78) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::parseBoolean(__int64 a1, int *a2)
{
  int v2; // w21
  int *v3; // x19
  __int64 v4; // x20
  int CharAscii; // w0
  int v6; // w8
  int v7; // w0
  __int64 v8; // x0
  __int64 v9; // x19
  char v10; // w1
  const char *v12; // [xsp+0h] [xbp-40h] BYREF
  _QWORD v13[2]; // [xsp+10h] [xbp-30h] BYREF

  v2 = *a2;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, a2);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    a2 = v3;
  }
  if ( *v3 <= v2 )
    v6 = v2;
  else
    v6 = *v3 - 1;
  *v3 = v6;
  v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
  if ( v7 == 102 )
  {
    if ( LogicStringUtil::rawNextCharAscii(v4, v3) == 97
      && LogicStringUtil::rawNextCharAscii(v4, v3) == 108
      && LogicStringUtil::rawNextCharAscii(v4, v3) == 115
      && LogicStringUtil::rawNextCharAscii(v4, v3) == 101 )
    {
      v8 = ___Znwm(0x10u);
      v9 = v8;
      v10 = 0;
      goto LABEL_19;
    }
  }
  else if ( v7 == 116
         && LogicStringUtil::rawNextCharAscii(v4, v3) == 114
         && LogicStringUtil::rawNextCharAscii(v4, v3) == 117
         && LogicStringUtil::rawNextCharAscii(v4, v3) == 101 )
  {
    v8 = ___Znwm(0x10u);
    v9 = v8;
    v10 = 1;
LABEL_19:
    LogicJSONBoolean::LogicJSONBoolean(v8, v10);
    return v9;
  }
  String::String(&v12, "Not a boolean");
  if ( !LogicJSONParser::s_silenceWarnings )
  {
    String::format(v13, "JSON Parse error: %s", v12);
    Debugger::warning();
    String::~String(v13);
  }
  String::~String(&v12);
  return 0;
}
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (000000000042C37C) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::parseEscapedString(__int64 a1, unsigned int a2, int *a3)
{
  double v6; // d0
  unsigned int CharAscii; // w1
  unsigned int Char; // w0
  int v9; // w0
  int v10; // w22
  int v11; // w0
  int v12; // w23
  int v13; // w0
  int v14; // w24
  int v15; // w0
  int v16; // w8
  const char **v17; // x0
  _QWORD *v18; // x19
  const char *v20; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v21[4]; // [xsp+10h] [xbp-70h] BYREF
  int v22[4]; // [xsp+20h] [xbp-60h] BYREF
  _QWORD v23[2]; // [xsp+30h] [xbp-50h] BYREF
  _QWORD v24[2]; // [xsp+40h] [xbp-40h] BYREF

  v6 = StringBuilder::StringBuilder(v22);
  LogicStringUtil::append(v22, a1, a2, *a3, v6);
  while ( 1 )
  {
    Char = LogicStringUtil::rawNextChar(a1, a3);
    if ( Char == 92 )
    {
      CharAscii = LogicStringUtil::rawNextCharAscii(a1, a3);
      switch ( CharAscii )
      {
        case '"':
        case '/':
        case '\\':
          goto LABEL_3;
        case 'b':
          CharAscii = 8;
          goto LABEL_3;
        case 'f':
          CharAscii = 12;
          goto LABEL_3;
        case 'n':
          CharAscii = 10;
          goto LABEL_3;
        case 'r':
          CharAscii = 13;
          goto LABEL_3;
        case 't':
          CharAscii = 9;
          goto LABEL_3;
        case 'u':
          v9 = LogicStringUtil::rawNextCharAscii(a1, a3);
          v10 = v9 - 48;
          if ( (v9 - 48) >= 0xA )
          {
            if ( (v9 - 97) > 5 )
            {
              if ( (v9 - 65) >= 6 )
                v10 = 0;
              else
                v10 = v9 - 55;
            }
            else
            {
              v10 = v9 - 87;
            }
          }
          v11 = LogicStringUtil::rawNextCharAscii(a1, a3);
          v12 = v11 - 48;
          if ( (v11 - 48) >= 0xA )
          {
            if ( (v11 - 97) > 5 )
            {
              if ( (v11 - 65) >= 6 )
                v12 = 0;
              else
                v12 = v11 - 55;
            }
            else
            {
              v12 = v11 - 87;
            }
          }
          v13 = LogicStringUtil::rawNextCharAscii(a1, a3);
          v14 = v13 - 48;
          if ( (v13 - 48) >= 0xA )
          {
            if ( (v13 - 97) > 5 )
            {
              if ( (v13 - 65) >= 6 )
                v14 = 0;
              else
                v14 = v13 - 55;
            }
            else
            {
              v14 = v13 - 87;
            }
          }
          v15 = LogicStringUtil::rawNextCharAscii(a1, a3);
          v16 = v15 - 48;
          if ( (v15 - 48) >= 0xA )
          {
            if ( (v15 - 97) > 5 )
            {
              if ( (v15 - 65) >= 6 )
                v16 = 0;
              else
                v16 = v15 - 55;
            }
            else
            {
              v16 = v15 - 87;
            }
          }
          CharAscii = (v12 << 8) + (v10 << 12) + 16 * v14 + v16;
          goto LABEL_3;
        default:
          String::String(v21, "Illegal string escape");
          if ( !LogicJSONParser::s_silenceWarnings )
          {
            String::format(v24, "JSON Parse error: %s", v20);
            Debugger::warning();
            String::~String(v24);
          }
          v17 = v21;
          goto LABEL_44;
      }
    }
    CharAscii = Char;
    if ( Char == -1 )
      break;
    if ( Char == 34 )
    {
      v18 = ___Znwm(0x10u);
      StringBuilder::toString(v22, v18);
      goto LABEL_45;
    }
LABEL_3:
    StringBuilder::appendCodePoint(v22, CharAscii);
  }
  String::String(&v20, "Not a string");
  if ( !LogicJSONParser::s_silenceWarnings )
  {
    String::format(v23, "JSON Parse error: %s", v20);
    Debugger::warning();
    String::~String(v23);
  }
  v17 = &v20;
LABEL_44:
  String::~String(v17);
  v18 = 0;
LABEL_45:
  StringBuilder::~StringBuilder(v22);
  return v18;
}
// 5048D0: using guessed type __int64 __fastcall LogicStringUtil::append(_QWORD, _QWORD, _QWORD, _QWORD, double);
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (0000000000441E6C) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::skipWhitespace(__int64 a1, int *a2)
{
  int v2; // w21
  int *v3; // x19
  __int64 v4; // x20
  __int64 result; // x0
  int v6; // w8

  v2 = *a2;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    result = LogicStringUtil::rawNextCharAscii(a1, a2);
    if ( result > 32 || result == -1 )
      break;
    a1 = v4;
    a2 = v3;
  }
  if ( *v3 <= v2 )
    v6 = v2;
  else
    v6 = *v3 - 1;
  *v3 = v6;
  return result;
}

//----- (0000000000595724) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::createJSONString(__int64 a1, int a2)
{
  _QWORD *v3; // x19
  _QWORD v5[2]; // [xsp+0h] [xbp-20h] BYREF

  StringBuilder::StringBuilder(v5, a2);
  (*(*a1 + 32LL))(a1, v5);
  v3 = ___Znwm(0x10u);
  StringBuilder::toString(v5, v3);
  StringBuilder::~StringBuilder(v5);
  return v3;
}

//----- (000000000059FA54) ----------------------------------------------------
_DWORD *__fastcall LogicJSONParser::parseJSONNode(_DWORD *result)
{
  __int64 v1; // x19
  _BOOL4 v2; // [xsp+Ch] [xbp-4h] BYREF

  if ( result )
  {
    v1 = result;
    if ( *result )
    {
      v2 = String::charAt(result, 0) == 65279;
      return LogicJSONParser::parseValue(v1, &v2);
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//----- (00000000006081A0) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::parseString(__int64 a1, int *a2)
{
  _QWORD *result; // x0
  __int64 v3; // x19
  _QWORD *v4; // x20

  result = LogicJSONParser::parseStringValue(a1, a2);
  if ( result )
  {
    v3 = result;
    v4 = ___Znwm(0x10u);
    LogicJSONString::LogicJSONString(v4, v3);
    return v4;
  }
  return result;
}

//----- (0000000000608D28) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::peekChar(__int64 a1, int *a2)
{
  int v2; // w20
  __int64 result; // x0

  v2 = *a2;
  result = LogicStringUtil::rawNextCharAscii(a1, a2);
  *a2 = v2;
  return result;
}

//----- (0000000000614418) ----------------------------------------------------
int *__fastcall LogicJSONParser::writeString(int *a1, int *a2)
{
  int v4; // w23
  int v5; // w21
  unsigned int v6; // w1

  if ( !a1 )
    return StringBuilder::append(a2, "null");
  StringBuilder::append(a2, 34);
  v4 = *a1;
  if ( *a1 >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = String::charAt(a1, v5);
      switch ( v6 )
      {
        case 8u:
          StringBuilder::append(a2, "\\b");
          break;
        case 9u:
          StringBuilder::append(a2, "\\t");
          break;
        case 0xAu:
          StringBuilder::append(a2, "\\n");
          break;
        case 0xBu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x18u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x21u:
        case 0x23u:
        case 0x24u:
        case 0x25u:
        case 0x26u:
        case 0x27u:
        case 0x28u:
        case 0x29u:
        case 0x2Au:
        case 0x2Bu:
        case 0x2Cu:
        case 0x2Du:
        case 0x2Eu:
          goto LABEL_4;
        case 0xCu:
          StringBuilder::append(a2, "\\f");
          break;
        case 0xDu:
          StringBuilder::append(a2, "\\r");
          break;
        case 0x22u:
          StringBuilder::append(a2, "\\\"");
          break;
        case 0x2Fu:
          StringBuilder::append(a2, "\\/");
          break;
        default:
          if ( v6 == 92 )
            StringBuilder::append(a2, "\\\\");
          else
LABEL_4:
            StringBuilder::appendCodePoint(a2, v6);
          break;
      }
      ++v5;
    }
    while ( v4 != v5 );
  }
  return StringBuilder::append(a2, 34);
}

//----- (00000000006538E8) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::parseNull(__int64 a1, int *a2)
{
  int v2; // w21
  int *v3; // x19
  __int64 v4; // x20
  int CharAscii; // w0
  int v6; // w8
  _QWORD *v7; // x19
  const char *v9; // [xsp+0h] [xbp-40h] BYREF
  _QWORD v10[2]; // [xsp+10h] [xbp-30h] BYREF

  v2 = *a2;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, a2);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    a2 = v3;
  }
  if ( *v3 <= v2 )
    v6 = v2;
  else
    v6 = *v3 - 1;
  *v3 = v6;
  if ( LogicStringUtil::rawNextCharAscii(v4, v3) == 110
    && LogicStringUtil::rawNextCharAscii(v4, v3) == 117
    && LogicStringUtil::rawNextCharAscii(v4, v3) == 108
    && LogicStringUtil::rawNextCharAscii(v4, v3) == 108 )
  {
    v7 = ___Znwm(8u);
    LogicJSONNull::LogicJSONNull(v7);
    return v7;
  }
  else
  {
    String::String(&v9, "Not a null");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v10, "JSON Parse error: %s", v9);
      Debugger::warning();
      String::~String(v10);
    }
    String::~String(&v9);
    return 0;
  }
}
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (00000000006EF9D0) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::parseArray(__int64 a1, int *p_m_length)
{
  int v2; // w21
  String *v3; // x19
  LogicJSONParser *v4; // x20
  int CharAscii; // w0
  int v6; // w8
  int m_length; // w21
  int v8; // w0
  int v9; // w0
  _QWORD *v10; // x19
  int v12; // w22
  _QWORD *v13; // x21
  int *v14; // x2
  int v15; // w8
  int v16; // w0
  __int64 v17; // x0
  int v18; // w22
  int v19; // w0
  const char *v20; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v21[4]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v22[2]; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v23[2]; // [xsp+30h] [xbp-30h] BYREF

  v2 = *p_m_length;
  v3 = p_m_length;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, p_m_length);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    p_m_length = &v3->m_length;
  }
  if ( v3->m_length <= v2 )
    v6 = v2;
  else
    v6 = v3->m_length - 1;
  v3->m_length = v6;
  if ( LogicStringUtil::rawNextCharAscii(v4, &v3->m_length) == 91 )
  {
    m_length = v3->m_length;
    do
      v8 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
    while ( v8 <= 32 && v8 != -1 );
    if ( v3->m_length > m_length )
      m_length = v3->m_length - 1;
    v3->m_length = m_length;
    v9 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
    v3->m_length = m_length;
    if ( v9 == 93 )
    {
      LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
      v10 = ___Znwm(0x18u);
      LogicJSONArray::LogicJSONArray(v10, 0);
      return v10;
    }
    v12 = v9;
    v13 = ___Znwm(0x18u);
    LogicJSONArray::LogicJSONArray(v13);
    if ( v12 != -1 )
    {
      while ( 1 )
      {
        v17 = LogicJSONParser::parseValue(v4, v3, v14);
        if ( !v17 )
          break;
        LogicJSONArray::add(v13, v17);
        v18 = v3->m_length;
        do
          v19 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
        while ( v19 <= 32 && v19 != -1 );
        if ( v3->m_length <= v18 )
          v15 = v18;
        else
          v15 = v3->m_length - 1;
        v3->m_length = v15;
        v16 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
        if ( v16 != 44 )
        {
          if ( v16 == 93 )
            return v13;
          break;
        }
      }
    }
    String::String(&v20, "Not an array");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v23, "JSON Parse error: %s", v20);
      Debugger::warning();
      String::~String(v23);
    }
    String::~String(&v20);
    (*(*v13 + 16LL))(v13);
    (*(*v13 + 8LL))(v13);
  }
  else
  {
    String::String(v21, "Not an array");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v22, "JSON Parse error: %s", v20);
      Debugger::warning();
      String::~String(v22);
    }
    String::~String(v21);
  }
  return 0;
}
// 6EFB5C: variable 'v14' is possibly undefined
// 8909A4: using guessed type _QWORD LogicJSONParser::parseValue(LogicJSONParser *__hidden this, const String *, int *);
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (00000000007C35EC) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::parseNumber(__int64 a1, int *a2)
{
  int v2; // w21
  int *v3; // x20
  __int64 v4; // x19
  int CharAscii; // w0
  int v6; // w22
  int v7; // w0
  int v8; // w8
  __int64 v9; // x21
  char v10; // w23
  int v11; // w8
  __int64 v12; // x8
  __int64 v13; // x19
  __int64 v14; // t1
  float v15; // s8
  __int64 v16; // x19

  v2 = *a2;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, a2);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    a2 = v3;
  }
  if ( *v3 <= v2 )
    v6 = v2;
  else
    v6 = *v3 - 1;
  *v3 = v6;
  v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
  if ( v7 == 45 )
  {
    v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
    v8 = -1;
    if ( v7 != -1 )
      goto LABEL_10;
LABEL_20:
    v9 = 0;
LABEL_36:
    v16 = ___Znwm(0x18u);
    LogicJSONNumber::LogicJSONNumber(v16, v9);
    return v16;
  }
  v8 = 1;
  if ( v7 == -1 )
    goto LABEL_20;
LABEL_10:
  if ( v8 == -1 )
  {
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      while ( (v7 - 48) <= 9 )
      {
        v9 = 10 * v9 - (v7 - 48);
        v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
        if ( v7 == -1 )
          goto LABEL_32;
      }
      if ( (v7 - 46) > 0x37 || ((1LL << (v7 - 46)) & 0x80000000800001LL) == 0 )
        break;
      v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
      v10 = 1;
      if ( v7 == -1 )
        goto LABEL_33;
    }
  }
  else
  {
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      while ( (v7 - 48) <= 9 )
      {
        v9 = 10 * v9 + v7 - 48;
        v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
        if ( v7 == -1 )
          goto LABEL_32;
      }
      if ( (v7 - 46) > 0x37 || ((1LL << (v7 - 46)) & 0x80000000800001LL) == 0 )
        break;
      v7 = LogicStringUtil::rawNextCharAscii(v4, v3);
      v10 = 1;
      if ( v7 == -1 )
        goto LABEL_33;
    }
  }
  v11 = *v3 - 1;
  if ( *v3 < 1 )
    v11 = 0;
  *v3 = v11;
LABEL_32:
  if ( (v10 & 1) == 0 )
    goto LABEL_36;
LABEL_33:
  v14 = *(v4 + 8);
  v13 = v4 + 8;
  v12 = v14;
  if ( *(v13 - 4) < 8 )
    v12 = v13;
  v15 = __atof((v12 + v6));
  v16 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v16, v15);
  return v16;
}

//----- (00000000007F9E2C) ----------------------------------------------------
_QWORD *__fastcall LogicJSONParser::parseStringValue(__int64 a1, int *a2)
{
  int v2; // w21
  int *v3; // x19
  LogicStringUtil *v4; // x20
  int CharAscii; // w0
  int v6; // w8
  unsigned int v7; // w21
  int i; // w22
  int Char; // w0
  int v10; // w3
  const char **v11; // x0
  const char *v13; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v14[4]; // [xsp+10h] [xbp-50h] BYREF
  _QWORD v15[2]; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v16[2]; // [xsp+30h] [xbp-30h] BYREF

  v2 = *a2;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, a2);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    a2 = v3;
  }
  if ( *v3 <= v2 )
    v6 = v2;
  else
    v6 = *v3 - 1;
  *v3 = v6;
  if ( LogicStringUtil::rawNextCharAscii(v4, v3) == 34 )
  {
    v7 = *v3;
    for ( i = *v3; ; i = *v3 )
    {
      Char = LogicStringUtil::rawNextChar(v4, v3);
      if ( Char == -1 )
        break;
      if ( Char == 92 )
      {
        *v3 = i;
        return LogicJSONParser::parseEscapedString(v4, v7, v3);
      }
      if ( Char == 34 )
        return LogicStringUtil::substring(v4, v7, i, v10);
    }
    String::String(&v13, "Not a string");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v16, "JSON Parse error: %s", v13);
      Debugger::warning();
      String::~String(v16);
    }
    v11 = &v13;
  }
  else
  {
    String::String(v14, "Not a string");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v15, "JSON Parse error: %s", v13);
      Debugger::warning();
      String::~String(v15);
    }
    v11 = v14;
  }
  String::~String(v11);
  return 0;
}
// 7F9FD8: variable 'v10' is possibly undefined
// 25CE30: using guessed type _QWORD LogicStringUtil::substring(LogicStringUtil *__hidden this, const String *, int, int);
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (00000000008667E8) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::hex2int(int a1)
{
  unsigned int v1; // w8

  v1 = a1 - 48;
  if ( (a1 - 48) < 0xA )
    return v1;
  if ( (a1 - 97) <= 5 )
    return (a1 - 87);
  if ( (a1 - 65) >= 6 )
    return 0;
  else
    return (a1 - 55);
}

//----- (00000000008909A4) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::parseValue(__int64 a1, int *a2)
{
  int v2; // w21
  int *v3; // x19
  __int64 v4; // x20
  int CharAscii; // w0
  int v6; // w8
  __int64 result; // x0
  _QWORD *v8; // x0
  __int64 v9; // x20
  _QWORD *v10; // x19
  const char *v11; // [xsp+0h] [xbp-40h] BYREF
  _QWORD v12[2]; // [xsp+10h] [xbp-30h] BYREF

  v2 = *a2;
  v3 = a2;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, a2);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    a2 = v3;
  }
  if ( *v3 > v2 )
    v2 = *v3 - 1;
  *v3 = v2;
  v6 = LogicStringUtil::rawNextCharAscii(v4, v3) - 34;
  *v3 = v2;
  switch ( v6 )
  {
    case 0:
      v8 = LogicJSONParser::parseStringValue(v4, v3);
      if ( !v8 )
        goto LABEL_15;
      v9 = v8;
      v10 = ___Znwm(0x10u);
      LogicJSONString::LogicJSONString(v10, v9);
      goto LABEL_16;
    case 11:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
      result = LogicJSONParser::parseNumber(v4, v3);
      break;
    case 57:
      result = LogicJSONParser::parseArray(v4, v3);
      break;
    case 68:
    case 82:
      result = LogicJSONParser::parseBoolean(v4, v3);
      break;
    case 76:
      result = LogicJSONParser::parseNull(v4, v3);
      break;
    case 89:
      result = LogicJSONParser::parseObject(v4, v3);
      break;
    default:
      String::format(&v11, "Not of any recognized value: %s");
      if ( !LogicJSONParser::s_silenceWarnings )
      {
        String::format(v12, "JSON Parse error: %s", v11);
        Debugger::warning();
        String::~String(v12);
      }
      String::~String(&v11);
LABEL_15:
      v10 = 0;
LABEL_16:
      result = v10;
      break;
  }
  return result;
}
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (000000000090FB70) ----------------------------------------------------
__int64 __fastcall LogicJSONParser::parseObject(__int64 a1, int *p_m_length)
{
  int v2; // w19
  String *v3; // x20
  LogicJSONParser *v4; // x21
  int CharAscii; // w0
  int v6; // w8
  int m_length; // w19
  int v8; // w0
  int v9; // w0
  __int64 v10; // x19
  int v11; // w22
  int v12; // w8
  int v13; // w0
  _QWORD *v14; // x0
  int v15; // w23
  void *v16; // x22
  int v17; // w0
  int v18; // w8
  int *v19; // x2
  __int64 v20; // x0
  __int64 v21; // x23
  int v22; // w22
  int v23; // w0
  const char *v25; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v26[4]; // [xsp+10h] [xbp-60h] BYREF
  _QWORD v27[2]; // [xsp+20h] [xbp-50h] BYREF
  _QWORD v28[2]; // [xsp+30h] [xbp-40h] BYREF

  v2 = *p_m_length;
  v3 = p_m_length;
  v4 = a1;
  while ( 1 )
  {
    CharAscii = LogicStringUtil::rawNextCharAscii(a1, p_m_length);
    if ( CharAscii > 32 || CharAscii == -1 )
      break;
    a1 = v4;
    p_m_length = &v3->m_length;
  }
  if ( v3->m_length <= v2 )
    v6 = v2;
  else
    v6 = v3->m_length - 1;
  v3->m_length = v6;
  if ( LogicStringUtil::rawNextCharAscii(v4, &v3->m_length) != 123 )
  {
    String::String(v26, "Not an object");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v27, "JSON Parse error: %s", v25);
      Debugger::warning();
      String::~String(v27);
    }
    String::~String(v26);
    return 0;
  }
  m_length = v3->m_length;
  do
    v8 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
  while ( v8 <= 32 && v8 != -1 );
  if ( v3->m_length > m_length )
    m_length = v3->m_length - 1;
  v3->m_length = m_length;
  v9 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
  v3->m_length = m_length;
  if ( v9 != 125 )
  {
    v11 = v9;
    v10 = ___Znwm(0x28u);
    LogicJSONObject::LogicJSONObject(v10);
    if ( v11 != -1 )
    {
      do
      {
        v14 = LogicJSONParser::parseStringValue(v4, &v3->m_length);
        v15 = v3->m_length;
        v16 = v14;
        do
          v17 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
        while ( v17 <= 32 && v17 != -1 );
        if ( v3->m_length <= v15 )
          v18 = v15;
        else
          v18 = v3->m_length - 1;
        v3->m_length = v18;
        if ( LogicStringUtil::rawNextCharAscii(v4, &v3->m_length) != 58 )
        {
          if ( v16 )
          {
            String::~String(v16);
            ___ZdlPv(v16);
          }
          goto LABEL_41;
        }
        v20 = LogicJSONParser::parseValue(v4, v3, v19);
        v21 = v20;
        if ( !v16 || !v20 )
        {
          if ( v16 )
          {
            String::~String(v16);
            ___ZdlPv(v16);
          }
          if ( v21 )
          {
            (*(*v21 + 16LL))(v21);
            (*(*v21 + 8LL))(v21);
          }
          goto LABEL_44;
        }
        LogicJSONObject::put(v10, v16, v20);
        String::~String(v16);
        ___ZdlPv(v16);
        v22 = v3->m_length;
        do
          v23 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
        while ( v23 <= 32 && v23 != -1 );
        if ( v3->m_length <= v22 )
          v12 = v22;
        else
          v12 = v3->m_length - 1;
        v3->m_length = v12;
        v13 = LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
      }
      while ( v13 == 44 );
      if ( v13 == 125 )
        return v10;
    }
LABEL_41:
    String::String(&v25, "Not an object");
    if ( !LogicJSONParser::s_silenceWarnings )
    {
      String::format(v28, "JSON Parse error: %s", v25);
      Debugger::warning();
      String::~String(v28);
    }
    String::~String(&v25);
LABEL_44:
    (*(*v10 + 16LL))(v10);
    (*(*v10 + 8LL))(v10);
    return 0;
  }
  LogicStringUtil::rawNextCharAscii(v4, &v3->m_length);
  v10 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v10, 0);
  return v10;
}
// 90FD54: variable 'v19' is possibly undefined
// 8909A4: using guessed type _QWORD LogicJSONParser::parseValue(LogicJSONParser *__hidden this, const String *, int *);
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;

//----- (000000000091766C) ----------------------------------------------------
void LogicJSONParser::parseError()
{
  _QWORD v0[2]; // [xsp+0h] [xbp-10h] BYREF

  if ( !LogicJSONParser::s_silenceWarnings )
  {
    String::format(v0, "JSON Parse error: %s");
    Debugger::warning();
    String::~String(v0);
  }
}
// 11EFF8C: using guessed type char LogicJSONParser::s_silenceWarnings;
