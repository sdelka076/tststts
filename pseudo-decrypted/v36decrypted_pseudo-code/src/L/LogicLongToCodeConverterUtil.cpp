//
// Group: LogicLongToCodeConverterUtil
// Total functions: 6
//

//----- (00000000004558A0) ----------------------------------------------------
__int64 __fastcall LogicLongToCodeConverterUtil::convert(__int64 a1, char *a2)
{
  int v3; // w1
  __int64 v4; // x19
  _DWORD *v5; // x21
  int v6; // w22
  int v7; // w0
  _BYTE v9[16]; // [xsp+0h] [xbp-30h] BYREF

  if ( *a2 < 1 )
    return 0;
  v3 = 0;
  v4 = 0;
  v5 = (a1 + 16);
  while ( 1 )
  {
    v6 = v3 + 1;
    String::substring(a2, v3, v3 + 1, v9);
    v7 = String::indexOf(v5, v9);
    if ( v7 < 0 )
      break;
    v4 = v4 * *v5 + v7;
    String::~String(v9);
    v3 = v6;
    if ( v6 >= *a2 )
      return v4;
  }
  Debugger::warning();
  String::~String(v9);
  return -1;
}

//----- (0000000000647444) ----------------------------------------------------
// Alternative name is '_ZN28LogicLongToCodeConverterUtilC1ERK6StringS2_'
__int64 __fastcall LogicLongToCodeConverterUtil::LogicLongToCodeConverterUtil(_QWORD *a1, __int64 a2, __int64 a3)
{
  String::String(a1);
  String::String(a1 + 2);
  String::operator=(a1, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12996);
  String::operator=((a1 + 2), &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12996);
  String::operator=(a1, a2);
  return String::operator=((a1 + 2), a3);
}

//----- (00000000006DB754) ----------------------------------------------------
_QWORD *__fastcall LogicLongToCodeConverterUtil::toCode(__int64 a1, unsigned int *a2)
{
  _QWORD *v4; // x20
  __int64 LowerInt; // x21
  unsigned __int8 HigherInt; // w0
  _DWORD v8[4]; // [xsp+0h] [xbp-30h] BYREF

  if ( LogicLong::getHigherInt(a2) < 256 )
  {
    LowerInt = LogicLong::getLowerInt(a2);
    HigherInt = LogicLong::getHigherInt(a2);
    LogicLongToCodeConverterUtil::convert(a1, HigherInt | (LowerInt << 8), v8);
    v4 = ___Znwm(0x10u);
    operator+(a1, v8, v4);
    String::~String(v8);
  }
  else
  {
    Debugger::warning();
    return 0;
  }
  return v4;
}

//----- (0000000000864AB8) ----------------------------------------------------
__int64 __fastcall LogicLongToCodeConverterUtil::isValidCode(__int64 a1, char *a2)
{
  int v2; // w2
  unsigned int v3; // w19
  int v5; // w1
  _DWORD *v6; // x19
  int v7; // w20
  int v8; // w21
  _BYTE v10[16]; // [xsp+0h] [xbp-40h] BYREF
  char v11[16]; // [xsp+10h] [xbp-30h] BYREF

  v2 = *a2;
  v3 = 0;
  if ( *a2 && v2 <= 13 )
  {
    String::substring(a2, 1, v2, v11);
    v5 = 0;
    v6 = (a1 + 16);
    while ( v5 < *v11 )
    {
      v7 = v5 + 1;
      String::substring(v11, v5, v5 + 1, v10);
      v8 = String::indexOf(v6, v10);
      String::~String(v10);
      v5 = v7;
      if ( v8 < 0 )
      {
        v3 = 0;
        goto LABEL_8;
      }
    }
    v3 = 1;
LABEL_8:
    String::~String(v11);
  }
  return v3;
}

//----- (000000000086E87C) ----------------------------------------------------
_DWORD *__fastcall LogicLongToCodeConverterUtil::toId(__int64 a1, char *a2)
{
  _DWORD *v2; // x19
  int v4; // w1
  unsigned __int64 v5; // x21
  _DWORD *v6; // x19
  int v7; // w20
  int v8; // w0
  _DWORD *v9; // x0
  int v10; // w1
  int v11; // w2
  char v13[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v14[16]; // [xsp+10h] [xbp-30h] BYREF

  if ( *a2 < 14 )
  {
    String::substring(a2, 1, *a2, v13);
    if ( *v13 < 1 )
    {
      v5 = 0;
LABEL_10:
      v9 = ___Znwm(8u);
      v2 = v9;
      v10 = v5;
      v11 = (v5 >> 8) & 0x7FFFFFFF;
    }
    else
    {
      v4 = 0;
      v5 = 0;
      v6 = (a1 + 16);
      do
      {
        v7 = v4 + 1;
        String::substring(v13, v4, v4 + 1, v14);
        v8 = String::indexOf(v6, v14);
        if ( v8 < 0 )
        {
          Debugger::warning();
          String::~String(v14);
          goto LABEL_12;
        }
        v5 = v5 * *v6 + v8;
        String::~String(v14);
        v4 = v7;
      }
      while ( v7 < *v13 );
      if ( v5 != -1 )
        goto LABEL_10;
LABEL_12:
      v9 = ___Znwm(8u);
      v2 = v9;
      v10 = -1;
      v11 = -1;
    }
    LogicLong::LogicLong(v9, v10, v11);
    String::~String(v13);
  }
  else
  {
    Debugger::warning();
    v2 = ___Znwm(8u);
    LogicLong::LogicLong(v2, -1, -1);
  }
  return v2;
}

//----- (00000000008F2698) ----------------------------------------------------
char *__usercall LogicLongToCodeConverterUtil::convert@<X0>(__int64 a1@<X0>, __int64 a2@<X1>, __int64 a3@<X8>)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x22
  __int64 v13; // x23
  __int64 v14; // x22
  __int64 v15; // x23
  __int64 v16; // x22
  int v17; // w2
  __int64 v18; // x8
  int v19; // w1
  _BYTE v21[12]; // [xsp+4h] [xbp-3Ch] BYREF

  if ( a2 < 0 )
  {
    Debugger::warning();
    return String::String(a3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12996);
  }
  v4 = a1 + 16;
  v5 = *(a1 + 16);
  v6 = a2 / v5;
  v21[11] = String::charAt(a1 + 16, a2 % v5);
  if ( !v6 )
  {
    v19 = 11;
LABEL_28:
    v17 = 12 - v19;
    v18 = a3;
    return LogicStringUtil::createStringObject(v21, v19, v17, v18);
  }
  v7 = v6 / v5;
  v21[10] = String::charAt(v4, v6 % v5);
  if ( !(v6 / v5) )
  {
    v19 = 10;
    goto LABEL_28;
  }
  v8 = v7 / v5;
  v21[9] = String::charAt(v4, v7 % v5);
  if ( !(v7 / v5) )
  {
    v19 = 9;
    goto LABEL_28;
  }
  v9 = v8 / v5;
  v21[8] = String::charAt(v4, v8 % v5);
  if ( !(v8 / v5) )
  {
    v19 = 8;
    goto LABEL_28;
  }
  v10 = v9 / v5;
  v21[7] = String::charAt(v4, v9 % v5);
  if ( !(v9 / v5) )
  {
    v19 = 7;
    goto LABEL_28;
  }
  v11 = v10 / v5;
  v21[6] = String::charAt(v4, v10 % v5);
  if ( !(v10 / v5) )
  {
    v19 = 6;
    goto LABEL_28;
  }
  v12 = v11 / v5;
  v21[5] = String::charAt(v4, v11 % v5);
  if ( !(v11 / v5) )
  {
    v19 = 5;
    goto LABEL_28;
  }
  v13 = v12 / v5;
  v21[4] = String::charAt(v4, v12 % v5);
  if ( !(v12 / v5) )
  {
    v19 = 4;
    goto LABEL_28;
  }
  v14 = v13 / v5;
  v21[3] = String::charAt(v4, v13 % v5);
  if ( !(v13 / v5) )
  {
    v19 = 3;
    goto LABEL_28;
  }
  v15 = v14 / v5;
  v21[2] = String::charAt(v4, v14 % v5);
  if ( !(v14 / v5) )
  {
    v19 = 2;
    goto LABEL_28;
  }
  v16 = v15 / v5;
  v21[1] = String::charAt(v4, v15 % v5);
  if ( !(v15 / v5) )
  {
    v19 = 1;
    goto LABEL_28;
  }
  v21[0] = String::charAt(v4, v16 % v5);
  if ( !(v16 / v5) )
  {
    v19 = 0;
    goto LABEL_28;
  }
  v17 = 12;
  v18 = a3;
  v19 = 0;
  return LogicStringUtil::createStringObject(v21, v19, v17, v18);
}
