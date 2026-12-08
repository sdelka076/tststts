//
// Group: HashTagCodeGenerator
// Total functions: 7
//

//----- (000000000026159C) ----------------------------------------------------
void __fastcall HashTagCodeGenerator::destruct(void **a1)
{
  void *v1; // x20

  v1 = *a1;
  if ( *a1 )
  {
    String::~String(v1 + 16);
    String::~String(v1);
    ___ZdlPv(v1);
  }
  *a1 = 0;
}

//----- (00000000005962C0) ----------------------------------------------------
_QWORD *__fastcall HashTagCodeGenerator::toCode(__int64 *a1, unsigned int *a2)
{
  return LogicLongToCodeConverterUtil::toCode(*a1, a2);
}

//----- (00000000005DAC08) ----------------------------------------------------
__int64 __fastcall HashTagCodeGenerator::isValidCode(__int64 *a1, char *a2)
{
  return LogicLongToCodeConverterUtil::isValidCode(*a1, a2);
}

//----- (00000000006E385C) ----------------------------------------------------
_DWORD *__fastcall HashTagCodeGenerator::toId(__int64 *a1, _DWORD *a2)
{
  _DWORD *v3; // x19
  _BYTE v5[16]; // [xsp+8h] [xbp-58h] BYREF
  _BYTE v6[16]; // [xsp+18h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+28h] [xbp-38h] BYREF
  char v8[16]; // [xsp+38h] [xbp-28h] BYREF
  __int64 v9; // [xsp+48h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !*a2 )
    return 0;
  String::toUpperCase(a2, v7);
  String::String(v6, "O");
  String::String(v5, "0");
  String::replace(v7, v6, v5, v8);
  String::~String(v5);
  String::~String(v6);
  String::~String(v7);
  v3 = LogicLongToCodeConverterUtil::toId(*a1, v8);
  if ( LogicLong::getHigherInt(v3) == -1 || LogicLong::getLowerInt(v3) == -1 )
  {
    if ( v3 )
    {
      ___ZdlPv(v3);
      v3 = 0;
    }
  }
  String::~String(v8);
  return v3;
}

//----- (00000000006F4F74) ----------------------------------------------------
bool __fastcall HashTagCodeGenerator::isIdValid(unsigned int *a1)
{
  return LogicLong::getHigherInt(a1) != -1 && LogicLong::getLowerInt(a1) != -1;
}

//----- (00000000008E7EC8) ----------------------------------------------------
// Alternative name is '_ZN20HashTagCodeGeneratorC1Ev'
__int64 __fastcall HashTagCodeGenerator::HashTagCodeGenerator(_QWORD *a1)
{
  _QWORD *v2; // x20
  __int64 result; // x0

  *a1 = 0;
  v2 = ___Znwm(0x20u);
  result = LogicLongToCodeConverterUtil::LogicLongToCodeConverterUtil(
             v2,
             &HashTagCodeGenerator::HASH_TAG,
             &HashTagCodeGenerator::CONVERSION_CHARS);
  *a1 = v2;
  return result;
}

//----- (000000000090BBB4) ----------------------------------------------------
void __usercall HashTagCodeGenerator::convertSingleIdToCode(unsigned int *a1@<X0>, __int64 a2@<X8>)
{
  _QWORD *v4; // x19
  _QWORD *v5; // x0
  void *v6; // x21

  v4 = ___Znwm(0x20u);
  LogicLongToCodeConverterUtil::LogicLongToCodeConverterUtil(
    v4,
    &HashTagCodeGenerator::HASH_TAG,
    &HashTagCodeGenerator::CONVERSION_CHARS);
  v5 = LogicLongToCodeConverterUtil::toCode(v4, a1);
  if ( v5 )
  {
    v6 = v5;
    String::String(a2, v5);
    String::~String(v6);
    ___ZdlPv(v6);
  }
  else
  {
    String::String(a2, &str_5_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12230);
  }
  String::~String((v4 + 2));
  String::~String(v4);
  ___ZdlPv(v4);
}
