//
// Group: Java_com_supercell_titan_SupercellId_isPersonalisedOffersEnabled
// Total functions: 1
//

//----- (000000000090739C) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_SupercellId_isPersonalisedOffersEnabled(__int64 a1, _jobject *a2)
{
  return SupercellIdCallback::isPersonalisedOffersEnabled(a2) & 1;
}
