//
// Group: a1
// Total functions: 3
//

//----- (0000000000363740) ----------------------------------------------------
__int64 (__fastcall **__fastcall _SecToRead_CreateVTable(__int64 (__fastcall **result)(__int64 a1)))(__int64 a1)
{
  *result = _SecToRead_Read;
  return result;
}

//----- (00000000006BCAF0) ----------------------------------------------------
__int64 (__fastcall ***__fastcall OnlineFriendItem::buttonPressed(__int64 a1))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // x0

  GameButton::buttonPressed(a1);
  result = *(a1 + 416);
  if ( result )
    return (**result)(result, a1);
  return result;
}

//----- (000000000071B588) ----------------------------------------------------
__int64 (__fastcall ***__fastcall GameStateManager::touchPressed(__int64 a1))(_QWORD)
{
  __int64 (__fastcall ***result)(_QWORD); // x0

  result = *(a1 + 32);
  if ( result )
    return (**result)(result);
  return result;
}
