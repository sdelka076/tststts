//
// Group: AntiAddictionCheck
// Total functions: 3
//

//----- (00000000003F3CB4) ----------------------------------------------------
__int64 __fastcall AntiAddictionCheck::handle(__int64 result, char a2)
{
  int v2; // w8

  if ( !*(result + 20) )
  {
    if ( (a2 & 1) != 0 )
      v2 = 1;
    else
      v2 = 2;
    *(result + 20) = v2;
  }
  return result;
}

//----- (000000000089C12C) ----------------------------------------------------
// Alternative name is '_ZN18AntiAddictionCheckD1Ev'
void __fastcall AntiAddictionCheck::~AntiAddictionCheck(__int64 a1)
{
  __int64 v1; // x0

  v1 = String::operator=(a1, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  *(v1 + 16) = 0;
  String::~String(v1);
}

//----- (000000000093D1B8) ----------------------------------------------------
// Alternative name is '_ZN18AntiAddictionCheckC1ERK6Stringi'
__int64 __fastcall AntiAddictionCheck::AntiAddictionCheck(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // x0
  __int64 result; // x0

  String::String(a1);
  v6 = String::operator=(a1, &str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_251);
  a1[2] = 0;
  result = String::operator=(v6, a2);
  *(a1 + 4) = a3;
  return result;
}
