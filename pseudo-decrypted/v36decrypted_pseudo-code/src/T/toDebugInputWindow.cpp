//
// Group: toDebugInputWindow
// Total functions: 3
//

//----- (0000000000592258) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'DebugInputWindow::onTextInput(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  (*(**(a1 + 16) + 360LL))(*(a1 + 16), *(a1 + 48), a2);
  v3 = *(a1 + 32);
  *(a1 - 96) = 0;
  *(a1 + 48) = 0;
  return (*(*v3 + 56LL))(v3, 0);
}

//----- (00000000007FCA3C) ----------------------------------------------------
void *`non-virtual thunk to'DebugInputWindow::getAnalyticsName()
{
  return &useless;
}

//----- (000000000094BBCC) ----------------------------------------------------
__int64 __fastcall `non-virtual thunk to'DebugInputWindow::buttonClicked(__int64 result, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x0

  v2 = result;
  if ( *(result + 16) == a2 )
  {
    v4 = *(result + 40);
    *(v2 - 88) = 0;
    *(v2 + 56) = 0;
    result = (*(*v4 + 56LL))(v4, 0);
  }
  if ( *(v2 + 48) == a2 )
    return (*(**(v2 + 40) + 56LL))(*(v2 + 40), 1);
  return result;
}
