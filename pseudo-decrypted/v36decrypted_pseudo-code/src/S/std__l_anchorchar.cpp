//
// Group: std__l_anchorchar
// Total functions: 2
//

//----- (00000000009B07C8) ----------------------------------------------------
__int64 __fastcall std::__l_anchor<char>::__exec(__int64 result, __int64 a2)
{
  if ( *(a2 + 92) && *(a2 + 16) == *(a2 + 8) && (*(a2 + 88) & 1) == 0 )
  {
    *a2 = -994;
    *(a2 + 80) = *(result + 8);
  }
  else
  {
    *a2 = -993;
    *(a2 + 80) = 0;
  }
  return result;
}

//----- (0000000000A6A9C4) ----------------------------------------------------
void __fastcall std::__l_anchor<char>::~__l_anchor(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
