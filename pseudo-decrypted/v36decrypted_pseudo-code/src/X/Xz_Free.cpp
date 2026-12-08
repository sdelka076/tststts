//
// Group: Xz_Free
// Total functions: 1
//

//----- (00000000006CABC4) ----------------------------------------------------
__int64 __fastcall _Xz_Free(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(a2 + 8))(a2, a1[3]);
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  return result;
}
