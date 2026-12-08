//
// Group: DynBuf_Free
// Total functions: 1
//

//----- (0000000000898CFC) ----------------------------------------------------
__int64 __fastcall _DynBuf_Free(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(a2 + 8))(a2, *a1);
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  return result;
}
