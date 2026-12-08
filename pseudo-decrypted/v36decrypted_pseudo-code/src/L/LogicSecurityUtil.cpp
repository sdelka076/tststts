//
// Group: LogicSecurityUtil
// Total functions: 2
//

//----- (00000000005FDD28) ----------------------------------------------------
_DWORD *__fastcall LogicSecurityUtil::randomizeNonce(int a1, _BYTE *a2, int a3)
{
  __int64 v4; // x20
  int v7; // [xsp+8h] [xbp-18h] BYREF

  LODWORD(v4) = a3;
  LogicRandom::LogicRandom(&v7);
  LogicRandom::setIteratedRandomSeed(&v7, a1);
  if ( v4 >= 1 )
  {
    v4 = v4;
    do
    {
      --v4;
      *a2++ ^= LogicRandom::rand(&v7, 256);
    }
    while ( v4 );
  }
  return LogicRandom::destruct(&v7);
}

//----- (0000000000708984) ----------------------------------------------------
void *__fastcall LogicSecurityUtil::randomizeNonce2(int a1, _BYTE *a2, int a3)
{
  __int64 v4; // x21
  int v5; // w22
  char v6; // w0
  char v7; // w20
  int v9[626]; // [xsp+8h] [xbp-9F8h] BYREF

  LODWORD(v4) = a3;
  LogicMersenneTwisterRandom::LogicMersenneTwisterRandom(v9, a1);
  v5 = 100;
  do
  {
    v6 = LogicMersenneTwisterRandom::rand(v9, 256);
    --v5;
  }
  while ( v5 );
  v7 = v6;
  if ( v4 >= 1 )
  {
    v4 = v4;
    do
    {
      --v4;
      *a2++ ^= LogicMersenneTwisterRandom::rand(v9, 256) & v7;
    }
    while ( v4 );
  }
  return LogicMersenneTwisterRandom::destruct(v9);
}
