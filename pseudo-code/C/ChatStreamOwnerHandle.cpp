//
// Group: ChatStreamOwnerHandle
// Total functions: 2
//

//----- (000000000065501C) ----------------------------------------------------
_BYTE *__fastcall ChatStreamOwnerHandle::setRootNodeVisible(_BYTE **a1, char a2)
{
  _BYTE *result; // x0

  result = *a1;
  if ( result )
  {
    result = (*(*result + 16LL))(result);
    if ( result )
      result[8] = a2 & 1;
  }
  return result;
}

//----- (00000000006FAB24) ----------------------------------------------------
_BYTE *__fastcall ChatStreamOwnerHandle::isRootNodeVisible(_BYTE **a1)
{
  _BYTE *result; // x0

  result = *a1;
  if ( result )
  {
    result = (*(*result + 16LL))(result);
    if ( result )
      return (result[8] != 0);
  }
  return result;
}
