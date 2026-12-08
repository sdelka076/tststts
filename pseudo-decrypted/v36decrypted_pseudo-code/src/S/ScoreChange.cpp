//
// Group: ScoreChange
// Total functions: 3
//

//----- (000000000061A648) ----------------------------------------------------
// Alternative name is '_ZN11ScoreChangeC1EP10ByteStream'
__int64 __fastcall ScoreChange::ScoreChange(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  result = ByteStreamHelper::readDataReference(a2);
  *(a1 + 8) = result;
  return result;
}

//----- (00000000007646A8) ----------------------------------------------------
__int64 __fastcall ScoreChange::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (00000000008DD8F4) ----------------------------------------------------
__int64 __fastcall ScoreChange::encode(unsigned int *a1, _QWORD *a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  return ByteStreamHelper::writeDataReference(a2, *(a1 + 1));
}
