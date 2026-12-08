//
// Group: decompose_unicode
// Total functions: 1
//

//----- (0000000000234C20) ----------------------------------------------------
bool __fastcall decompose_unicode(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // x0

  v4 = *(a1 + 24);
  *a3 = a2;
  *a4 = 0;
  return (*(v4 + 144))() != 0;
}
