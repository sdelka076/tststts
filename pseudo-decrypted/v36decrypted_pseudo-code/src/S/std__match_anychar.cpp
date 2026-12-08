//
// Group: std__match_anychar
// Total functions: 2
//

//----- (0000000000997B18) ----------------------------------------------------
__int64 __fastcall std::__match_any<char>::__exec(__int64 result, __int64 a2)
{
  _BYTE *v2; // x8

  v2 = *(a2 + 16);
  if ( v2 == *(a2 + 24) || !*v2 )
  {
    *a2 = -993;
    *(a2 + 80) = 0;
  }
  else
  {
    *a2 = -995;
    *(a2 + 16) = v2 + 1;
    *(a2 + 80) = *(result + 8);
  }
  return result;
}

//----- (00000000009F97A8) ----------------------------------------------------
void __fastcall std::__match_any<char>::~__match_any(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
