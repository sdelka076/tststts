//
// Group: Buf_Free
// Total functions: 1
//

//----- (000000000064450C) ----------------------------------------------------
__int64 __fastcall _Buf_Free(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(a2 + 8))(a2, *a1);
  *a1 = 0;
  a1[1] = 0;
  return result;
}
