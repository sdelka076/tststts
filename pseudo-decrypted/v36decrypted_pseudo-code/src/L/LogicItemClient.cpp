//
// Group: LogicItemClient
// Total functions: 4
//

//----- (000000000023A330) ----------------------------------------------------
__int64 __fastcall LogicItemClient::decode(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // w8
  __int64 result; // x0
  unsigned int v7; // w8
  int v8; // w8

  LogicGameObjectClient::decode(a1, a2, a3);
  if ( *(LogicGameObjectClient::getData(a1) + 84) == 5
    || (v5 = *(LogicGameObjectClient::getData(a1) + 84), v5 <= 0xD) && ((1 << v5) & 0x2980) != 0
    || *(LogicGameObjectClient::getData(a1) + 84) == 24 )
  {
    *(a1 + 80) = BitStream::readPositiveIntMax16383(a2);
    *(a1 + 84) = BitStream::readPositiveIntMax16383(a2);
    result = LogicGameObjectClient::getData(a1);
    if ( *(result + 84) == 24 )
    {
      result = BitStream::readPositiveIntMax16383(a2);
      *(a1 + 88) = result;
    }
  }
  else
  {
    v7 = *(LogicGameObjectClient::getData(a1) + 84);
    if ( v7 <= 0x21 && ((1LL << v7) & 0x202005040LL) != 0 )
    {
      *(a1 + 72) = 50 * BitStream::readPositiveIntMax63(a2);
      result = BitStream::readPositiveIntMax63(a2);
      *(a1 + 76) = 50 * result;
    }
    else if ( (*(LogicGameObjectClient::getData(a1) + 84) & 0xFFFFFFF8) == 0x10
           || *(LogicGameObjectClient::getData(a1) + 84) == 30 )
    {
      result = BitStream::readBoolean(a2);
      if ( (result & 1) != 0 )
      {
        *(a1 + 92) = BitStream::readPositiveIntMax3(a2);
        result = BitStream::readPositiveIntMax63(a2);
        *(a1 + 96) = result;
      }
      else
      {
        *(a1 + 92) = 0;
        *(a1 + 96) = 0;
      }
    }
    else if ( *(LogicGameObjectClient::getData(a1) + 84) == 35 )
    {
      result = BitStream::readBoolean(a2);
      if ( (result & 1) != 0 )
        v8 = 3;
      else
        v8 = 0;
      *(a1 + 92) = v8;
    }
    else if ( *(LogicGameObjectClient::getData(a1) + 84) == 27 )
    {
      result = BitStream::readPositiveIntMax7(a2);
      *(a1 + 100) = result;
    }
    else if ( *(LogicGameObjectClient::getData(a1) + 84) == 29 )
    {
      *(a1 + 108) = BitStream::readPositiveIntMax3(a2);
      result = BitStream::readBoolean(a2);
      *(a1 + 104) = result & 1;
    }
    else if ( *(LogicGameObjectClient::getData(a1) + 84) == 32 )
    {
      *(a1 + 112) = BitStream::readBoolean(a2);
      result = BitStream::readPositiveIntMax63(a2);
      *(a1 + 76) = 50 * result;
    }
    else
    {
      result = LogicGameObjectClient::getData(a1);
      if ( *(result + 84) == 34 )
      {
        result = BitStream::readIntMax127(a2);
        *(a1 + 116) = result;
      }
    }
  }
  return result;
}

//----- (00000000002CA2F8) ----------------------------------------------------
__int64 LogicItemClient::getType()
{
  return 3;
}

//----- (0000000000472F40) ----------------------------------------------------
double __fastcall LogicItemClient::destruct(__int64 a1)
{
  double result; // d0

  LogicGameObjectClient::destruct(a1);
  *(a1 + 100) = -1;
  *(a1 + 104) = 1;
  *(a1 + 92) = 0;
  *(a1 + 84) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = 0;
  *(a1 + 72) = 750;
  *(a1 + 76) = 0x100000000LL;
  *(a1 + 116) = 0;
  *&result = 0x100000000LL;
  return result;
}

//----- (0000000000723850) ----------------------------------------------------
// Alternative name is '_ZN15LogicItemClientC1EPK13LogicItemData'
double __fastcall LogicItemClient::LogicItemClient(__int64 a1, __int64 a2)
{
  double result; // d0

  LogicGameObjectClient::LogicGameObjectClient(a1, a2);
  *a1 = off_D3AB88;
  *(a1 + 100) = -1;
  *(a1 + 104) = 1;
  *(a1 + 92) = 0;
  *(a1 + 84) = 0;
  *(a1 + 108) = 0;
  *(a1 + 112) = 0;
  *(a1 + 72) = 750;
  *(a1 + 76) = 0x100000000LL;
  *(a1 + 116) = 0;
  *&result = 0x100000000LL;
  return result;
}
// D3AB88: using guessed type void (__fastcall *off_D3AB88[2])(LogicGameObjectClient *__hidden this);
