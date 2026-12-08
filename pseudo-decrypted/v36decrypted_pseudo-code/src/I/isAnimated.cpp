//
// Group: isAnimated
// Total functions: 1
//

//----- (000000000041C7CC) ----------------------------------------------------
bool __fastcall isAnimated(__int64 a1)
{
  return *(a1 + 48) > 1 || *(a1 + 16) && (isAnimated() & 1) != 0;
}
