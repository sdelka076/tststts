//
// Group: MatchFinder_MoveBlock
// Total functions: 1
//

//----- (0000000000366D84) ----------------------------------------------------
void *__fastcall _MatchFinder_MoveBlock(__int64 a1)
{
  void *result; // x0

  result = __memmove(*(a1 + 64), (*a1 - *(a1 + 88)), (*(a1 + 16) + *(a1 + 88) - *(a1 + 8)));
  *a1 = *(a1 + 64) + *(a1 + 88);
  return result;
}
