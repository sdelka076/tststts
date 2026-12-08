//
// Group: Java_com_supercell_titan_SupercellId_isSelfHelpPortalAvailable
// Total functions: 1
//

//----- (0000000000620E3C) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_SupercellId_isSelfHelpPortalAvailable(__int64 a1, _jobject *a2)
{
  return SupercellIdCallback::isSelfHelpPortalAvailable(a2) & 1;
}
