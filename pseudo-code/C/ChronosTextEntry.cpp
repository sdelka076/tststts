//
// Group: ChronosTextEntry
// Total functions: 5
//

//----- (00000000002D5E04) ----------------------------------------------------
__int64 __fastcall ChronosTextEntry::destruct(_DWORD *a1)
{
  *a1 = -1;
  return String::operator=((a1 + 2), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12066);
}

//----- (000000000055E7A4) ----------------------------------------------------
void __fastcall ChronosTextEntry::decode(_DWORD *a1, __int64 a2)
{
  _QWORD v4[3]; // [xsp+8h] [xbp-38h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = (*(*a2 + 216LL))(a2);
  (*(*a2 + 168LL))(v4, a2, 900000);
  String::operator=(a1 + 2, v4);
  String::~String(v4);
}

//----- (0000000000593720) ----------------------------------------------------
// Alternative name is '_ZN16ChronosTextEntryC1EiRK6String'
__int64 __fastcall ChronosTextEntry::ChronosTextEntry(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x22
  __int64 v7; // x0

  v3 = a1 + 8;
  String::String((a1 + 8));
  *a1 = -1;
  v7 = String::operator=(v3, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12066);
  *a1 = a2;
  return String::operator=(v7, a3);
}

//----- (00000000007B6D10) ----------------------------------------------------
__int64 __fastcall ChronosTextEntry::encode(unsigned int *a1, __int64 a2)
{
  unsigned int *v3; // x20

  v3 = a1 + 2;
  (*(*a2 + 72LL))(a2, *a1);
  return (*(*a2 + 32LL))(a2, v3);
}

//----- (000000000087A518) ----------------------------------------------------
// Alternative name is '_ZN16ChronosTextEntryC1EP10ByteStream'
void __fastcall ChronosTextEntry::ChronosTextEntry(_DWORD *a1, __int64 a2)
{
  int *v2; // x21
  _QWORD v5[3]; // [xsp+8h] [xbp-38h] BYREF

  v2 = a1 + 2;
  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a1 + 1);
  *a1 = -1;
  String::operator=(v2, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12066);
  *a1 = (*(*a2 + 216LL))(a2);
  (*(*a2 + 168LL))(v5, a2, 900000);
  String::operator=(v2, v5);
  String::~String(v5);
}
