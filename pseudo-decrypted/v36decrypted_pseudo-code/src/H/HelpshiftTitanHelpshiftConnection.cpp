//
// Group: HelpshiftTitanHelpshiftConnection
// Total functions: 4
//

//----- (00000000003E85B0) ----------------------------------------------------
void __fastcall HelpshiftTitan::HelpshiftConnection::~HelpshiftConnection(void *a1)
{
  __break(1u);
  ___ZdlPv(a1);
}

//----- (0000000000621140) ----------------------------------------------------
_QWORD *__fastcall HelpshiftTitan::HelpshiftConnection::HelpshiftConnection(_QWORD *result)
{
  *result = off_D25460;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  HelpshiftTitan::HelpshiftConnection::s_pSingleton = result;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D25460: using guessed type void (__fastcall *off_D25460[2])(HelpshiftTitan::HelpshiftConnection *__hidden this);
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (000000000062E394) ----------------------------------------------------
__int64 HelpshiftTitan::HelpshiftConnection::getSingleton()
{
  __int64 result; // x0
  _BYTE v1[8]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v2[16]; // [xsp+10h] [xbp-40h] BYREF
  _BYTE v3[16]; // [xsp+20h] [xbp-30h] BYREF

  result = HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  if ( !HelpshiftTitan::HelpshiftConnection::s_pSingleton )
  {
    Debugger::warning();
    v1[0] = 0;
    String::String(v2, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    String::String(v3, &str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14049);
    HelpshiftTitan::initHelpshiftOrFallback(v1);
    String::~String(v3);
    String::~String(v2);
    return HelpshiftTitan::HelpshiftConnection::s_pSingleton;
  }
  return result;
}
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;

//----- (0000000000689DF8) ----------------------------------------------------
// Alternative name is '_ZN14HelpshiftTitan19HelpshiftConnectionD1Ev'
_QWORD *__fastcall HelpshiftTitan::HelpshiftConnection::~HelpshiftConnection(_QWORD *result)
{
  *result = off_D25460;
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  HelpshiftTitan::HelpshiftConnection::s_pSingleton = 0;
  return result;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
// D25460: using guessed type void (__fastcall *off_D25460[2])(HelpshiftTitan::HelpshiftConnection *__hidden this);
// 11F6C40: using guessed type __int64 HelpshiftTitan::HelpshiftConnection::s_pSingleton;
