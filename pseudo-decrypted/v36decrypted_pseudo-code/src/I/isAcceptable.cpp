//
// Group: isAcceptable
// Total functions: 1
//

//----- (00000000006BDA98) ----------------------------------------------------
bool __fastcall isAcceptable(_DWORD *a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  *a1 = *(a4 + 3);
  return *a4 >= 0x14u
      && !*(a4 + 4)
      && !*(a4 + 5)
      && *(a4 + 6) == 2
      && *(a4 + 8) == 82
      && *(a4 + 9) == 101
      && *(a4 + 10) == 115
      && *(a4 + 11) == 66
      && *(a4 + 12)
      && *(a4 + 12) < 4u;
}
