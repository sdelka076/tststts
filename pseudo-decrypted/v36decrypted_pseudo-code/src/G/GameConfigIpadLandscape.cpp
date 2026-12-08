//
// Group: GameConfigIpadLandscape
// Total functions: 5
//

//----- (000000000099211C) ----------------------------------------------------
void __fastcall GameConfigIpadLandscape::~GameConfigIpadLandscape(void *a1)
{
  GameConfig::~GameConfig(a1);
  ___ZdlPv(a1);
}

//----- (000000000099B358) ----------------------------------------------------
float GameConfigIpadLandscape::getCameraZoomMultiplier()
{
  return 0.9;
}

//----- (00000000009CFD08) ----------------------------------------------------
float GameConfigIpadLandscape::getCameraFov()
{
  return 23.0;
}

//----- (0000000000A251A0) ----------------------------------------------------
__int64 GameConfigIpadLandscape::isMSAASupported()
{
  return 1;
}

//----- (0000000000A428A8) ----------------------------------------------------
float GameConfigIpadLandscape::getStickVariableRangeLeft()
{
  return 0.2;
}
