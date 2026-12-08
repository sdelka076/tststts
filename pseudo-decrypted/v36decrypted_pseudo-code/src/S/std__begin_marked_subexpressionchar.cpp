//
// Group: std__begin_marked_subexpressionchar
// Total functions: 2
//

//----- (0000000000A24804) ----------------------------------------------------
void __fastcall std::__begin_marked_subexpression<char>::~__begin_marked_subexpression(_QWORD *a1)
{
  __int64 v2; // x0

  v2 = a1[1];
  *a1 = &off_D760A8;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A7089C) ----------------------------------------------------
__int64 __fastcall std::__begin_marked_subexpression<char>::__exec(__int64 result, __int64 a2)
{
  *a2 = -994;
  *(*(a2 + 32) + 24LL * (*(result + 16) - 1)) = *(a2 + 16);
  *(a2 + 80) = *(result + 8);
  return result;
}
