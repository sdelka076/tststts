//
// Group: stdvectornti_font_t
// Total functions: 1
//

//----- (000000000099DFB0) ----------------------------------------------------
void __fastcall std::vector<nti_font_t *>::~vector(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
  {
    *(a1 + 8) = v2;
    ___ZdlPv(v2);
  }
}
