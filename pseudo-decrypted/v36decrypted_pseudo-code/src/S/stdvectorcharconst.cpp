//
// Group: stdvectorcharconst
// Total functions: 1
//

//----- (0000000000A527E8) ----------------------------------------------------
void __fastcall std::vector<char const*>::~vector(__int64 a1)
{
  void *v2; // x0

  v2 = *a1;
  if ( v2 )
  {
    *(a1 + 8) = v2;
    ___ZdlPv(v2);
  }
}
