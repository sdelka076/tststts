//
// Group: SFXSequenceInfo
// Total functions: 1
//

//----- (000000000045AF7C) ----------------------------------------------------
bool __fastcall SFXSequenceInfo::update(float *a1, float a2)
{
  float v2; // s0

  v2 = *a1 - a2;
  *a1 = v2;
  return v2 < 0.0;
}
