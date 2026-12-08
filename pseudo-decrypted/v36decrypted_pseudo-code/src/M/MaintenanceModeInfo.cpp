//
// Group: MaintenanceModeInfo
// Total functions: 2
//

//----- (00000000001C34A0) ----------------------------------------------------
bool __fastcall MaintenanceModeInfo::isEsportsTabAllowed(_DWORD *a1)
{
  return (*a1 | 1) == 7;
}

//----- (000000000095C410) ----------------------------------------------------
bool __fastcall MaintenanceModeInfo::isVideoTabAllowed(_DWORD *a1)
{
  return (*a1 | 4) == 7;
}
