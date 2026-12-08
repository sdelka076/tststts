//
// Group: ClientInput
// Total functions: 5
//

//----- (00000000001BCBA4) ----------------------------------------------------
// Alternative name is '_ZN11ClientInputC1Ev'
__int64 __fastcall ClientInput::ClientInput(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 14) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  return result;
}

//----- (0000000000573518) ----------------------------------------------------
// Alternative name is '_ZN11ClientInputC1EPS_'
long double __fastcall ClientInput::ClientInput(__int64 a1, __int64 a2)
{
  long double result; // q0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 14) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  result = *a2;
  *a1 = *a2;
  *(a1 + 16) = *(a2 + 16);
  *(a1 + 20) = *(a2 + 20);
  *(a1 + 21) = *(a2 + 21);
  *(a1 + 24) = *(a2 + 24);
  *(a1 + 32) = *(a2 + 32);
  return result;
}

//----- (00000000005CF898) ----------------------------------------------------
__int64 __fastcall ClientInput::decode(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w8
  int PositiveIntMax16383; // w0

  *a1 = BitStream::readPositiveIntMax32767(a2);
  *(a1 + 4) = BitStream::readPositiveIntMax15(a2);
  *(a1 + 8) = BitStream::readIntMax32767(a2);
  *(a1 + 12) = BitStream::readIntMax32767(a2);
  *(a1 + 20) = BitStream::readBoolean(a2);
  result = BitStream::readBoolean(a2);
  v5 = *(a1 + 4);
  *(a1 + 32) = result & 1;
  if ( v5 == 11 )
  {
    result = BitStream::readPositiveVIntMax255(a2);
    *(a1 + 28) = result;
    if ( !*(a1 + 20) )
      return result;
    goto LABEL_7;
  }
  if ( v5 == 9 )
  {
    result = BitStream::readPositiveIntMax7(a2);
    *(a1 + 24) = result;
  }
  if ( *(a1 + 20) )
  {
LABEL_7:
    result = BitStream::readBoolean(a2);
    *(a1 + 21) = result & 1;
    if ( (result & 1) != 0 )
    {
      PositiveIntMax16383 = BitStream::readPositiveIntMax16383(a2);
      result = GlobalID::createGlobalID(1, PositiveIntMax16383);
      *(a1 + 16) = result;
    }
  }
  return result;
}

//----- (00000000006B7910) ----------------------------------------------------
__int64 __fastcall ClientInput::encode(unsigned int *a1, BitStream *a2)
{
  int v4; // w0
  int v5; // w0
  int v6; // w0
  __int64 result; // x0
  unsigned int v8; // w8
  int v9; // w1
  __int64 InstanceID; // x0
  __int64 v11; // x1

  v4 = LogicMath::clamp(*a1, 0, 0x7FFF);
  BitStream::writePositiveIntMax32767(a2, v4);
  BitStream::writePositiveIntMax15(a2, a1[1]);
  v5 = LogicMath::clamp(a1[2], 4294934529LL, 0x7FFF);
  BitStream::writeIntMax32767(a2, v5);
  v6 = LogicMath::clamp(a1[3], 4294934529LL, 0x7FFF);
  BitStream::writeIntMax32767(a2, v6);
  BitStream::writeBoolean(a2, *(a1 + 20));
  result = BitStream::writeBoolean(a2, *(a1 + 32));
  v8 = a1[1];
  if ( v8 == 11 )
  {
    result = BitStream::writePositiveVIntMax255(a2, a1[7]);
    if ( !*(a1 + 20) )
      return result;
    goto LABEL_7;
  }
  if ( v8 == 9 )
    result = BitStream::writePositiveIntMax7(a2, a1[6]);
  if ( *(a1 + 20) )
  {
LABEL_7:
    result = BitStream::writeBoolean(a2, *(a1 + 21));
    if ( *(a1 + 21) )
    {
      InstanceID = GlobalID::getInstanceID(a1[4], v9);
      v11 = LogicMath::clamp(InstanceID, 0, 0x3FFF);
      return BitStream::writePositiveIntMax16383(a2, v11);
    }
  }
  return result;
}
// 6B79F4: variable 'v9' is possibly undefined
// 23CA7C: using guessed type __int64 __fastcall BitStream::writeBoolean(_QWORD, _QWORD);
// 38B274: using guessed type _QWORD BitStream::writePositiveIntMax32767(BitStream *__hidden this, int);
// 55D7A8: using guessed type __int64 __fastcall LogicMath::clamp(_QWORD, _QWORD, _QWORD);
// 645450: using guessed type __int64 __fastcall BitStream::writePositiveVIntMax255(_QWORD, _QWORD);
// 75D9F4: using guessed type __int64 __fastcall BitStream::writePositiveIntMax7(_QWORD, _QWORD);
// 7B9100: using guessed type __int64 __fastcall BitStream::writePositiveIntMax16383(_QWORD, _QWORD);
// 898250: using guessed type _QWORD BitStream::writeIntMax32767(BitStream *__hidden this, int);
// 9188A0: using guessed type _QWORD GlobalID::getInstanceID(GlobalID *__hidden this, int);

//----- (00000000007206F4) ----------------------------------------------------
// Alternative name is '_ZN11ClientInputC1Ei'
__int64 __fastcall ClientInput::ClientInput(__int64 result, int a2)
{
  *result = 0;
  *(result + 8) = 0;
  *(result + 14) = 0;
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 4) = a2;
  return result;
}
