//
// Group: ChecksumEncoder
// Total functions: 26
//

//----- (0000000000252C5C) ----------------------------------------------------
__int64 ChecksumEncoder::isCheckSumOnlyMode()
{
  return 1;
}

//----- (0000000000263DD8) ----------------------------------------------------
void __fastcall ChecksumEncoder::writeInt24(__int64 a1, int a2)
{
  unsigned __int64 v4; // t2

  if ( (a2 + 0x800000) >> 24 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12803);
  HIDWORD(v4) = *(a1 + 12);
  LODWORD(v4) = HIDWORD(v4);
  *(a1 + 12) = (a2 & 0xFFFFFF) + (v4 >> 31) + 21;
}

//----- (00000000002CF4F4) ----------------------------------------------------
void __fastcall ChecksumEncoder::writeInt16(__int64 a1, int a2)
{
  unsigned __int16 v2; // w19
  unsigned __int64 v4; // t2

  v2 = a2;
  if ( a2 != a2 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12803);
  HIDWORD(v4) = *(a1 + 12);
  LODWORD(v4) = HIDWORD(v4);
  *(a1 + 12) = (v4 >> 31) + v2 + 19;
}

//----- (00000000002D7948) ----------------------------------------------------
bool __fastcall ChecksumEncoder::equals(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8

  if ( !a2 )
    return 0;
  v2 = 12;
  if ( *(a1 + 8) )
    v3 = 12;
  else
    v3 = 16;
  if ( !*(a2 + 8) )
    v2 = 16;
  return *(a1 + v3) == *(a2 + v2);
}

//----- (00000000003F4E60) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeLong(__int64 a1, unsigned int *a2)
{
  return LogicLong::encode(a2, a1);
}

//----- (0000000000438EDC) ----------------------------------------------------
void __fastcall ChecksumEncoder::writeInt8(__int64 a1, int a2)
{
  unsigned __int8 v2; // w19
  unsigned __int64 v4; // t2

  v2 = a2;
  if ( a2 != a2 )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12803);
  HIDWORD(v4) = *(a1 + 12);
  LODWORD(v4) = HIDWORD(v4);
  *(a1 + 12) = (v4 >> 31) + v2 + 11;
}

//----- (0000000000440A54) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::enableCheckSum(__int64 result, char a2)
{
  char v2; // w8
  int v3; // w9

  v2 = a2 & 1;
  if ( !*(result + 8) || (a2 & 1) != 0 )
  {
    if ( !*(result + 8) && (a2 & 1) != 0 )
      *(result + 12) = *(result + 16);
    *(result + 8) = v2;
  }
  else
  {
    v3 = *(result + 12);
    *(result + 8) = v2;
    *(result + 16) = v3;
  }
  return result;
}

//----- (0000000000534690) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeBoolean(__int64 a1, char a2)
{
  int v2; // w9
  unsigned __int64 v3; // t2

  if ( (a2 & 1) != 0 )
    v2 = 13;
  else
    v2 = 7;
  HIDWORD(v3) = *(a1 + 12);
  LODWORD(v3) = HIDWORD(v3);
  *(a1 + 12) = (v3 >> 31) + v2;
  return a2 & 1;
}

//----- (000000000055CE50) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::isCheckSumEnabled(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000005C50E0) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeVInt(__int64 result, int a2)
{
  unsigned __int64 v2; // t2

  HIDWORD(v2) = *(result + 12);
  LODWORD(v2) = HIDWORD(v2);
  *(result + 12) = a2 + (v2 >> 31) + 33;
  return result;
}

//----- (00000000005E64F4) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeFilteredString(__int64 a1)
{
  return (*(*a1 + 56LL))(a1);
}

//----- (00000000006626B8) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeByte(__int64 result, unsigned __int8 a2)
{
  unsigned __int64 v2; // t2

  HIDWORD(v2) = *(result + 12);
  LODWORD(v2) = HIDWORD(v2);
  *(result + 12) = (v2 >> 31) + a2 + 11;
  return result;
}

//----- (000000000069A564) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeStringReference(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // t2
  __int64 result; // x0

  HIDWORD(v3) = *(a1 + 12);
  LODWORD(v3) = HIDWORD(v3);
  result = LogicStringUtil::getCharLength(a2);
  *(a1 + 12) = result + (v3 >> 31) + 38;
  return result;
}

//----- (00000000006A7E64) ----------------------------------------------------
__int64 ChecksumEncoder::isByteStream()
{
  return 0;
}

//----- (00000000006EA520) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::resetCheckSum(__int64 result)
{
  *(result + 12) = 0;
  return result;
}

//----- (00000000006ED97C) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeString(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  int v3; // w20
  unsigned __int64 v4; // t2
  int v5; // w8

  v2 = result;
  HIDWORD(v4) = *(result + 12);
  LODWORD(v4) = HIDWORD(v4);
  v3 = v4 >> 31;
  if ( a2 )
  {
    result = LogicStringUtil::getCharLength(a2);
    v5 = v3 + result + 28;
  }
  else
  {
    v5 = v3 + 27;
  }
  *(v2 + 12) = v5;
  return result;
}

//----- (0000000000739A8C) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeVLong(__int64 a1, unsigned __int64 a2)
{
  int v3; // w19
  int HigherInt; // w21
  __int64 result; // x0
  unsigned __int64 v6; // t2

  v3 = a2;
  HigherInt = LogicLong::getHigherInt(a2);
  result = LogicLong::getLowerInt(v3);
  HIDWORD(v6) = *(a1 + 12);
  LODWORD(v6) = HIDWORD(v6);
  HIDWORD(v6) = HigherInt + (v6 >> 31) + 65;
  LODWORD(v6) = HIDWORD(v6);
  *(a1 + 12) = result + (v6 >> 31) + 88;
  return result;
}

//----- (000000000074E87C) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeFilteredStringReference(__int64 a1)
{
  return (*(*a1 + 32LL))(a1);
}

//----- (00000000007BD1E0) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::destruct(__int64 result)
{
  *(result + 12) = 0;
  *(result + 16) = 0;
  *(result + 8) = 1;
  return result;
}

//----- (00000000007C317C) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeBytes(__int64 result, __int64 a2, int a3)
{
  int v3; // w9
  int v4; // w8
  unsigned __int64 v5; // t2

  v3 = a3 + 38;
  HIDWORD(v5) = *(result + 12);
  LODWORD(v5) = HIDWORD(v5);
  v4 = v5 >> 31;
  if ( !a2 )
    v3 = 37;
  *(result + 12) = v4 + v3;
  return result;
}

//----- (00000000008A558C) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeInt(__int64 result, int a2)
{
  unsigned __int64 v2; // t2

  HIDWORD(v2) = *(result + 12);
  LODWORD(v2) = HIDWORD(v2);
  *(result + 12) = a2 + (v2 >> 31) + 9;
  return result;
}

//----- (00000000008BC02C) ----------------------------------------------------
__int64 ChecksumEncoder::hashCode()
{
  Debugger::error("ChecksumEncoder hashCode not designed");
  return 42;
}

//----- (00000000009073D4) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::getCheckSum(__int64 a1)
{
  __int64 v1; // x8

  v1 = 16;
  if ( *(a1 + 8) )
    v1 = 12;
  return *(a1 + v1);
}

//----- (00000000009188E4) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeLongLong(__int64 a1, unsigned __int64 a2)
{
  int v3; // w19
  int HigherInt; // w21
  __int64 result; // x0
  unsigned __int64 v6; // t2

  v3 = a2;
  HigherInt = LogicLong::getHigherInt(a2);
  result = LogicLong::getLowerInt(v3);
  HIDWORD(v6) = *(a1 + 12);
  LODWORD(v6) = HIDWORD(v6);
  HIDWORD(v6) = HigherInt + (v6 >> 31) + 67;
  LODWORD(v6) = HIDWORD(v6);
  *(a1 + 12) = result + (v6 >> 31) + 91;
  return result;
}

//----- (000000000095E4F0) ----------------------------------------------------
__int64 __fastcall ChecksumEncoder::writeShort(__int64 result, unsigned __int16 a2)
{
  unsigned __int64 v2; // t2

  HIDWORD(v2) = *(result + 12);
  LODWORD(v2) = HIDWORD(v2);
  *(result + 12) = (v2 >> 31) + a2 + 19;
  return result;
}

//----- (000000000097304C) ----------------------------------------------------
// Alternative name is '_ZN15ChecksumEncoderC1Ev'
__int64 __fastcall ChecksumEncoder::ChecksumEncoder(__int64 result)
{
  *(result + 12) = 0;
  *(result + 16) = 0;
  *result = off_D32A68;
  *(result + 8) = 1;
  return result;
}
// D32A68: using guessed type void (__fastcall *off_D32A68[2])(ChecksumEncoder *__hidden this);
