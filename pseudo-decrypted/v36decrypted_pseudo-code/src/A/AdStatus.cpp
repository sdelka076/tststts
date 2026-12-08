//
// Group: AdStatus
// Total functions: 3
//

//----- (0000000000566588) ----------------------------------------------------
__int64 __fastcall AdStatus::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = (*(*a2 + 248LL))(a2);
  a1[1] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[2] = result;
  return result;
}

//----- (000000000086E818) ----------------------------------------------------
__int64 __fastcall AdStatus::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (00000000008D21FC) ----------------------------------------------------
__int64 __fastcall AdStatus::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  return (*(*a2 + 128LL))(a2, a1[2]);
}
