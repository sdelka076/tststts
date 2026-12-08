//
// Group: std__end_marked_subexpressionchar
// Total functions: 2
//

//----- (00000000009E5964) ----------------------------------------------------
void __fastcall std::__end_marked_subexpression<char>::~__end_marked_subexpression(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A20630) ----------------------------------------------------
__int64 __fastcall std::__end_marked_subexpression<char>::__exec(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  *a2 = -994;
  v2 = *(a2 + 32) + 24LL * (*(result + 16) - 1);
  *(v2 + 8) = *(a2 + 16);
  *(v2 + 16) = 1;
  *(a2 + 80) = *(result + 8);
  return result;
}
