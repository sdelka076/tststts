//
// Group: GlobalID
// Total functions: 3
//

//----- (000000000019CE5C) ----------------------------------------------------
__int64 __fastcall GlobalID::createGlobalID(int a1, int a2)
{
  return (a2 % 1000000 + 1000000 * a1);
}

//----- (00000000006A6B84) ----------------------------------------------------
__int64 __fastcall GlobalID::getClassID(int a1)
{
  return (a1 / 1000000);
}

//----- (00000000009188A0) ----------------------------------------------------
__int64 __fastcall GlobalID::getInstanceID(int a1)
{
  return (a1 % 1000000);
}
