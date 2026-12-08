//
// Group: std__r_anchorchar
// Total functions: 2
//

//----- (00000000009B8434) ----------------------------------------------------
void __fastcall std::__r_anchor<char>::~__r_anchor(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A57C78) ----------------------------------------------------
__int64 __fastcall std::__r_anchor<char>::__exec(__int64 result, __int64 a2)
{
  if ( *(a2 + 16) != *(a2 + 24) || (*(a2 + 88) & 2) != 0 )
  {
    *a2 = -993;
    *(a2 + 80) = 0;
  }
  else
  {
    *a2 = -994;
    *(a2 + 80) = *(result + 8);
  }
  return result;
}
