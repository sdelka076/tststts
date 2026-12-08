//
// Group: Java_com_supercell_titan_SupercellId_isWindowOpen
// Total functions: 1
//

//----- (0000000000616F94) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_SupercellId_isWindowOpen(__int64 a1, _jobject *a2)
{
  return SupercellIdCallback::isWindowOpen(a2) & 1;
}
