//
// Group: VanityItemProp
// Total functions: 2
//

//----- (0000000000691C18) ----------------------------------------------------
// Alternative name is '_ZN14VanityItemPropC1EP10ByteStream'
__int64 __fastcall VanityItemProp::VanityItemProp(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = result;
  return result;
}

//----- (00000000008BD8D0) ----------------------------------------------------
__int64 __fastcall VanityItemProp::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  return (*(*a2 + 128LL))(a2, a1[1]);
}
