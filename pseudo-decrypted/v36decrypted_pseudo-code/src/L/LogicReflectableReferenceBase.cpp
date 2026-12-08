//
// Group: LogicReflectableReferenceBase
// Total functions: 13
//

//----- (00000000001AE5E8) ----------------------------------------------------
// Alternative name is '_ZN29LogicReflectableReferenceBaseC1EP16LogicReflectable'
__int64 __fastcall LogicReflectableReferenceBase::LogicReflectableReferenceBase(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  result = 0xFFFFFFFFLL;
  a1[2] = -1;
  *a1 = a2;
  if ( a2 )
  {
    if ( !(*(*a2 + 56LL))(a2) )
      Debugger::error("Assigning pointer to LogicReflectableReference that doesn't have a reflectableId - has it been reg"
                      "istered in a ReflectableIdMap?");
    result = (*(**a1 + 56LL))(*a1);
  }
  a1[2] = result;
  return result;
}

//----- (00000000001AEF20) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::setInternal(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = a2;
  if ( a2 )
  {
    if ( !(*(*a2 + 56LL))(a2) )
      Debugger::error("Assigning pointer to LogicReflectableReference that doesn't have a reflectableId - has it been reg"
                      "istered in a ReflectableIdMap?");
    result = (*(**a1 + 56LL))(*a1);
  }
  else
  {
    result = 0xFFFFFFFFLL;
  }
  a1[2] = result;
  return result;
}

//----- (00000000001CEC34) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::getInternal(int *a1)
{
  __int64 result; // x0

  if ( a1[2] < 1 )
    return 0;
  result = *a1;
  if ( !result )
  {
    Debugger::error("Reference accessed before resolving pointer");
    return *a1;
  }
  return result;
}

//----- (000000000023AEAC) ----------------------------------------------------
bool __fastcall LogicReflectableReferenceBase::isValid(__int64 a1)
{
  return *a1 || *(a1 + 8) > 0;
}

//----- (00000000003179A4) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::getId(__int64 a1)
{
  return *(a1 + 8);
}

//----- (00000000003F5280) ----------------------------------------------------
// Alternative name is '_ZN29LogicReflectableReferenceBaseC1Ei'
__int64 __fastcall LogicReflectableReferenceBase::LogicReflectableReferenceBase(__int64 result, int a2)
{
  *(result + 8) = a2;
  *result = 0;
  return result;
}

//----- (0000000000476858) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::setId(__int64 result, int a2)
{
  *(result + 8) = a2;
  *result = 0;
  return result;
}

//----- (0000000000581E94) ----------------------------------------------------
bool __fastcall LogicReflectableReferenceBase::resolvePointer(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 v4; // x0
  _BOOL4 v5; // w8

  v2 = *(a1 + 8);
  if ( v2 < 1 )
  {
    v4 = 0;
    v5 = 1;
  }
  else
  {
    v4 = (*(*a2 + 32LL))(a2, v2);
    v5 = v4 != 0;
  }
  *a1 = v4;
  return v5;
}

//----- (000000000068BA74) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::removeReference(__int64 a1, __int64 a2)
{
  if ( *a1 != a2 )
    return 0;
  *a1 = 0;
  *(a1 + 8) = -1;
  return 1;
}

//----- (00000000006DE594) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::clear(__int64 result)
{
  *result = 0;
  *(result + 8) = -1;
  return result;
}

//----- (00000000007EDD5C) ----------------------------------------------------
// Alternative name is '_ZN29LogicReflectableReferenceBaseC1Ev'
__int64 __fastcall LogicReflectableReferenceBase::LogicReflectableReferenceBase(__int64 result)
{
  *result = 0;
  *(result + 8) = -1;
  return result;
}

//----- (000000000091D614) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::getClassId(__int64 a1)
{
  __int64 v1; // x8
  bool v2; // cc
  __int64 v3; // x8
  bool v4; // zf
  unsigned int v5; // w8

  v1 = *(a1 + 8);
  v2 = v1 <= 0;
  v3 = 351843721 * v1;
  v4 = v2 && *a1 == 0;
  v5 = (v3 >> 45) + (v3 >> 63);
  if ( v4 )
    return 0xFFFFFFFFLL;
  else
    return v5;
}

//----- (0000000000967240) ----------------------------------------------------
__int64 __fastcall LogicReflectableReferenceBase::resolvePointerClearIfNull(__int64 a1, __int64 a2)
{
  int v2; // w8
  __int64 result; // x0

  v2 = *(a1 + 8);
  if ( v2 <= 0 )
  {
    *a1 = 0;
    return 1;
  }
  else
  {
    result = (*(*a2 + 32LL))(a2, v2);
    *a1 = result;
    if ( result )
    {
      return 1;
    }
    else
    {
      *a1 = 0;
      *(a1 + 8) = -1;
    }
  }
  return result;
}
