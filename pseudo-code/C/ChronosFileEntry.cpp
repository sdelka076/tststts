//
// Group: ChronosFileEntry
// Total functions: 5
//

//----- (00000000002BD848) ----------------------------------------------------
// Alternative name is '_ZN16ChronosFileEntryC1EP10ByteStream'
void __fastcall ChronosFileEntry::ChronosFileEntry(int *a1, __int64 a2)
{
  int v4[4]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-48h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(a1);
  String::String(a1 + 2);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12065);
  String::operator=((a1 + 4), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12065);
  (*(*a2 + 168LL))(v5, a2, 900000);
  String::operator=(a1, v5);
  String::~String(v5);
  (*(*a2 + 168LL))(v4, a2, 900000);
  String::operator=(a1 + 4, v4);
  String::~String(v4);
}

//----- (0000000000447D58) ----------------------------------------------------
__int64 __fastcall ChronosFileEntry::destruct(__int64 a1)
{
  __int64 v1; // x0

  v1 = String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12065);
  return String::operator=(v1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12065);
}

//----- (00000000005EA00C) ----------------------------------------------------
void __fastcall ChronosFileEntry::decode(int *a1, __int64 a2)
{
  int v4[4]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v5[3]; // [xsp+18h] [xbp-38h] BYREF

  v5[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  (*(*a2 + 168LL))(v5, a2, 900000);
  String::operator=(a1, v5);
  String::~String(v5);
  (*(*a2 + 168LL))(v4, a2, 900000);
  String::operator=(a1 + 4, v4);
  String::~String(v4);
}

//----- (0000000000639E40) ----------------------------------------------------
__int64 __fastcall ChronosFileEntry::encode(__int64 a1, __int64 a2)
{
  (*(*a2 + 32LL))(a2, a1);
  return (*(*a2 + 32LL))(a2, a1 + 16);
}

//----- (00000000007F10DC) ----------------------------------------------------
// Alternative name is '_ZN16ChronosFileEntryC1ERK6StringS2_'
__int64 __fastcall ChronosFileEntry::ChronosFileEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  String::String(a1);
  String::String(a1 + 2);
  String::operator=(a1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12065);
  String::operator=((a1 + 2), &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12065);
  String::operator=(a1, a2);
  return String::operator=((a1 + 2), a3);
}
