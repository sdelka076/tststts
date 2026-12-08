//
// Group: Ppmd7_Init
// Total functions: 1
//

//----- (00000000008FD394) ----------------------------------------------------
__int64 __fastcall _Ppmd7_Init(__int64 a1, int a2)
{
  __int64 result; // x0

  *(a1 + 36) = a2;
  result = _RestartModel(a1);
  *(a1 + 1196) = 1074200576;
  return result;
}
