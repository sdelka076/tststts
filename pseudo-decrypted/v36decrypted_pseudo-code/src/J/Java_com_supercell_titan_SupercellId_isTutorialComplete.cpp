//
// Group: Java_com_supercell_titan_SupercellId_isTutorialComplete
// Total functions: 1
//

//----- (000000000090FB54) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_SupercellId_isTutorialComplete(__int64 a1, _jobject *a2)
{
  return SupercellIdCallback::isTutorialComplete(a2) & 1;
}
