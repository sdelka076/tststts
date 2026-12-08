//
// Group: GameConfig
// Total functions: 11
//

//----- (00000000006C4F1C) ----------------------------------------------------
__int64 __fastcall GameConfig::hasCmdParam(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v3; // x21

  v2 = *(a1 + 80);
  v3 = *(a1 + 88);
  if ( v2 == v3 )
    return 0;
  while ( !String::equals(v2, a2) )
  {
    v2 += 16;
    if ( v3 == v2 )
      return 0;
  }
  return 1;
}

//----- (000000000098CF64) ----------------------------------------------------
float GameConfig::getStickMarginLeft()
{
  return Screen::getDisplayFactor() * 20.0;
}

//----- (0000000000994CFC) ----------------------------------------------------
void __fastcall GameConfig::GameConfig(__int64 a1)
{
  __int64 v1; // x20
  __int64 i; // x20
  __int64 v4; // x21

  v1 = a1 + 16;
  *a1 = off_D79898;
  String::String((a1 + 16));
  String::String((a1 + 32));
  String::String((a1 + 48));
  String::String((a1 + 64));
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  *(a1 + 96) = 0;
  *(a1 + 8) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  v4 = *(a1 + 80);
  for ( i = *(a1 + 88); v4 != i; String::~String(i) )
    i -= 16;
  *(a1 + 88) = v4;
}
// D79898: using guessed type void (__fastcall *off_D79898[2])(GameConfig *__hidden this);

//----- (000000000099D8A8) ----------------------------------------------------
float GameConfig::getStickVariableRangeRight()
{
  return 1.0;
}

//----- (00000000009CABA8) ----------------------------------------------------
float GameConfig::getFps()
{
  return 60.0;
}

//----- (00000000009DDA08) ----------------------------------------------------
float GameConfig::getStickMarginRight()
{
  return Screen::getDisplayFactor() * 20.0;
}

//----- (00000000009EAD10) ----------------------------------------------------
float GameConfig::getStickSizeFactor()
{
  return 1.0;
}

//----- (00000000009FC784) ----------------------------------------------------
void __fastcall GameConfig::~GameConfig(__int64 a1)
{
  __int64 v1; // x19
  __int64 v3; // x24
  __int64 v4; // x25
  void *v5; // x26
  void *v6; // x0

  v1 = a1 + 48;
  *a1 = off_D79898;
  *(a1 + 8) = 0;
  String::operator=(a1 + 48, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  String::operator=(a1 + 16, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  String::operator=(a1 + 32, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  String::operator=(a1 + 64, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14317);
  v3 = *(a1 + 80);
  v4 = *(a1 + 88);
  v5 = v3;
  if ( v4 != v3 )
  {
    do
    {
      v4 -= 16;
      String::~String(v4);
    }
    while ( v3 != v4 );
    v5 = *(a1 + 80);
  }
  *(a1 + 88) = v3;
  if ( v5 )
  {
    if ( v3 == v5 )
    {
      v6 = v5;
    }
    else
    {
      do
      {
        v3 -= 16;
        String::~String(v3);
      }
      while ( v5 != v3 );
      v6 = *(a1 + 80);
    }
    *(a1 + 88) = v5;
    ___ZdlPv(v6);
  }
  String::~String(a1 + 64);
  String::~String(v1);
  String::~String(a1 + 32);
  String::~String(a1 + 16);
}
// D79898: using guessed type void (__fastcall *off_D79898[2])(GameConfig *__hidden this);

//----- (0000000000A258E0) ----------------------------------------------------
float GameConfig::getStickVariableRangeLeft()
{
  return 1.0;
}

//----- (0000000000A4025C) ----------------------------------------------------
__int64 GameConfig::isMSAASupported()
{
  return 0;
}

//----- (0000000000A424F8) ----------------------------------------------------
__int64 __fastcall GameConfig::isMSAAEnabled(_BYTE *a1)
{
  if ( a1[8] )
    return (*(*a1 + 80LL))(a1);
  else
    return 0;
}
