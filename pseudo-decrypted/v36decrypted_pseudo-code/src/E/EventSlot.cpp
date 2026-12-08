//
// Group: EventSlot
// Total functions: 3
//

//----- (000000000032A810) ----------------------------------------------------
_DWORD *__fastcall EventSlot::destruct(_DWORD *result)
{
  *result = 0;
  return result;
}

//----- (0000000000587BB8) ----------------------------------------------------
__int64 __fastcall EventSlot::encode(unsigned int *a1, __int64 a2)
{
  return (*(*a2 + 128LL))(a2, *a1);
}

//----- (000000000063EB40) ----------------------------------------------------
__int64 __fastcall EventSlot::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = (*(*a2 + 248LL))(a2);
  *a1 = result;
  return result;
}
